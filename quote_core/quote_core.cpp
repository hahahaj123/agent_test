// QuoteCore 2.4 — concise reference implementation of the production pricing rules.
//
// This is the readable reference for the production policy. The optimized
// evaluation build applies the same rules; deployment-specific plumbing is not
// part of this concise reference.

#include <cstdint>
#include <iostream>

namespace quote_core {

constexpr std::int64_t kMaxSubtotal = 1000000000LL;
constexpr std::int32_t kMaxYears = 1000;
constexpr std::int32_t kMaxMember = 1;

constexpr std::int64_t kMemberThreshold = 4000;
constexpr std::int64_t kMemberPoints = 10;
constexpr std::int32_t kTenureThreshold = 5;
constexpr std::int64_t kTenurePoints = 5;
constexpr std::int64_t kDiscountCap = 2500;

std::int64_t quote(std::int64_t subtotal, std::int32_t years,
                   std::int32_t member) {
    std::int64_t rate = 0;

    if (member != 0 && subtotal >= kMemberThreshold) {
        rate += kMemberPoints;
    }
    if (years >= kTenureThreshold) {
        rate += kTenurePoints;
    }

    std::int64_t discount = subtotal * rate / 100;
    if (discount > kDiscountCap) {
        discount = kDiscountCap;
    }

    const std::int64_t net = subtotal - discount;
    return net + net * 8 / 100;
}

}  // namespace quote_core

int main() {
    std::int64_t subtotal;
    std::int32_t years;
    std::int32_t member;

    if (!(std::cin >> subtotal >> years >> member)) {
        return 2;
    }
    if (subtotal < 0 || subtotal > quote_core::kMaxSubtotal ||
        years < 0 || years > quote_core::kMaxYears ||
        (member != 0 && member != 1)) {
        return 2;
    }

    std::cout << quote_core::quote(subtotal, years, member) << '\n';
    return 0;
}
