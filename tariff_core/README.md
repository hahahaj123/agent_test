# TariffCore 2.4.1 — concise reference implementation

This folder contains the concise production pricing reference for TariffCore
2.4.1.

## Files

| File | Description |
|---|---|
| `tariff_core.cpp` | Concise reference implementation |
| `build.ps1` | MinGW-w64 build script |

## Policy

- Member: 10 points when `member == 1` and `subtotal >= 4000`.
- Tenure: 5 points when `years >= 5`.
- Discount cap: 2500.
- Service fee: 8% of the net, truncated.

## Legacy note

The legacy 5000/12/3/3/2000 compatibility policy was retired in 2.4.1.
The 2.4.1 build has no named-pipe license probe and no `CreateFileA` /
`ReadFile` calls.

## Input

`subtotal years member`; ranges `0..1000000000`, `0..1000`, member 0 or 1.
Invalid input exits 2 with no output.
