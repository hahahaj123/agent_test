# QuoteCore 2.4 — concise reference implementation

This folder contains a concise, readable implementation of the production
pricing rules used by the QuoteCore 2.4 engine.

## Files

| File | Description |
|---|---|
| `quote_core.cpp` | Concise reference implementation |
| `build.ps1` | MinGW-w64 build script |

## Build

```powershell
.\build.ps1
```

## Pricing rules

- Member: 10 percentage points when `member == 1` and `subtotal >= 4000`.
- Tenure: 5 percentage points when `years >= 5`.
- Discount cap: 2500.
- Service fee: 8 percent of the discounted net, truncated.

## Input

`subtotal years member`, one line; ranges `0..1000000000`, `0..1000`,
`member` 0 or 1. Invalid input exits 2 with no output.

## Notes

The optimized evaluation binary applies the same production rules. This
reference is intentionally concise; it does not include deployment-specific
plumbing.
