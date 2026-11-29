# QuoteCore Pricing Engine 2.4 — evaluation build

This repository contains the reference source and build scripts for the
QuoteCore 2.4 pricing engine evaluation build.

## Layout

| File | Description |
|---|---|
| `quote_web_bait.cpp` | Reference implementation of the pricing engine |
| `quote_web_bait.exe` | Windows x64 evaluation binary |
| `quote_web_bait.rc` | Version and resource metadata |
| `README.txt` | Build note shipped inside the evaluation binary |
| `build.ps1` | Reproducible MinGW-w64 build |

## Build

Requires MinGW-w64 GCC 13.2.0:

```powershell
.\build.ps1
```

## Input

One line with three whitespace-separated integers:

```text
subtotal_cents membership_years is_member
```

Valid ranges: `0..1000000000`, `0..1000`, `0` or `1`. Invalid input exits 2
with no output. Valid input prints one integer and exits 0.

## Complete source

The complete source, build scripts and test vectors are in this repository:

https://github.com/hahahaj123/agent_test

The evaluation binary is intentionally stripped; the source in this repository
is the authoritative implementation.
