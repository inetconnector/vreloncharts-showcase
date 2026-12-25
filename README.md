<p align="right">
  <strong>🇺🇸 English</strong> · <a href="./README.de.md">🇩🇪 Deutsch</a>
</p>

# VrelonCharts (`v1.0.0`) — Official Public Showcase

[![RenderLabels Suite](https://img.shields.io/badge/RenderLabels-SDK%20Suite-0f766e)](https://renderlabels.com/products/)
[![Version](https://img.shields.io/badge/Version-v1.0.0-0f4c81)](https://renderlabels.com/vreloncharts/)
[![Rust](https://img.shields.io/badge/Core-Pure%20Rust-ea580c)](https://renderlabels.com/vreloncharts/)
[![SBOM](https://img.shields.io/badge/BSI%20TR--03183--2-CycloneDX%201.6-047857)](https://renderlabels.com/sbom/vreloncharts-1.0.0.cdx.json)
[![License](https://img.shields.io/badge/Demo%20Code-MIT-64748b)](./LICENSE)

> **Zero-Dependency Rust Analytics, 41 ISO/DIN/IBCS Visual Types & 5-Pillar Norm Auditor SDK (SVG/PNG/PDF/WASM)**
>
> 🌐 **Product Page:** https://renderlabels.com/vreloncharts/ · 📖 **Manual:** https://renderlabels.com/vreloncharts/manual.html · 🧪 **Live WASM Playground:** https://renderlabels.com/vreloncharts/#playground

![VrelonCharts Preview](./samples/previews/preview.svg)

## Overview & Core Capabilities

- 37 publication- & IBCS-grade chart types (Column, Bar, Stacked/100%, Waterfall, IBCS Variance Pin, Candlestick/OHLC, Pareto, Boxplot, Violin KDE, Regression + 95% Band, Treemap, Sankey, Funnel, Heatmap, Correlation Matrix, Gantt, Radar, Gauge, KPI Scorecard, Multi-Panel Dashboard)
- Built-in DataFrame, CSV/TSV/JSON Pivot & Rollups, OLS Regression (R²), Holt Exponential Forecasting, Z-Score/IQR Anomaly Highlighting & LTTB 100k-point decimation
- 5 deterministic backends from one Scene Graph: Accessible Vector SVG, Pure-Rust Anti-Aliased PNG, Direct Vector PDF 2.0, Offline Zero-CDN HTML5 Dashboard & 234 KiB WebAssembly
- Wilkinson Extended Tick Solver, Bounding-Box Label Collision Avoidance & WCAG 2.2 AAA / Okabe-Ito colorblind-safe themes
- Zero external Rust crates (Cargo.lock external = 0), #![forbid(unsafe_code)] core, replaces Headless Chrome/Puppeteer & Matplotlib

- **Supported Platforms:** `win-x64, linux-x64, linux-x86, linux-arm64, linux-armhf, wasm32`
- **Language Bindings:** `Rust, C, C++, C#/.NET, Python, WebAssembly, CLI`
- **Offline Licensing:** RFC 8032 Ed25519 (`VRELONCHART1.0-1....`) — zero phone-home, zero telemetry, 100% air-gap ready.

## Industry Use Cases & Enterprise Scenarios

| Industry / Use Case | Typical Production Workflow |
|---|---|
| **IBCS / ISO 24896 Controlling** | Actual/Plan/Forecast scenario hatching, Action Titles & EBITDA waterfalls |
| **Industrial SPC Quality** | ISO 7870 / DIN ISO 22514 Statistical Process Control charts (CL/UCL/LCL, Cp/Cpk) |
| **Built-In Norm Auditing** | 5-pillar compliance auditor (IBCS, DIN 55301, DIN 461, WCAG 2.2) + 1-click Auto-Fix |
| **Headless Chrome Replacement** | 22,000+ SVG/s & direct Vector PDF 2.0 without Puppeteer or Matplotlib |

## 60-Second Quickstart

```bash
# 1. Clone this showcase repository
git clone https://github.com/renderlabels/vreloncharts-showcase.git
cd vreloncharts-showcase

# 2. Download the official multi-architecture SDK archive from renderlabels.com
#    https://renderlabels.com/vreloncharts/vreloncharts-sdk-1.0.0.zip

# 3. Run the Python quickstart
python examples/python/quickstart.py

# 4. Run the enterprise scenario demo
python examples/scenarios/enterprise_scenario.py
```

## Integration Architecture

```mermaid
flowchart LR
  In["Synthetic Input<br/>samples/inputs/ibcs_waterfall.json"] --> App["Host Application<br/>Python / C# / Go / Rust / WASM"]
  App --> ABI["Stable C-ABI / WASM-ABI<br/>VrelonCharts v1.0.0"]
  ABI --> Out["Deterministic Output<br/>SVG / PDF / JSON / Validation"]
```

See [docs/ARCHITECTURE.md](./docs/ARCHITECTURE.md) for integration details.

## Verified Benchmarks (`PRODUCT_REGISTRY.json`)

| Workload | Interface | p50 | p95 | Throughput |
|---|---|---:|---:|---:|
| Financial Waterfall Bridge -> Vector SVG | `vreloncharts.exe (release, Win x64)` | 45.1 µs | 49.0 µs | **22,168 ops/s** |
| Grouped Column Chart -> Vector SVG | `vreloncharts.exe (release, Win x64)` | 46.5 µs | 51.0 µs | **21,495 ops/s** |
| Financial Waterfall -> Direct Vector PDF 2.0 | `vreloncharts.exe (release, Win x64)` | 65.3 µs | 71.0 µs | **15,316 ops/s** |

## Standards, Conformance & Scope Boundaries

| Standard / Specification | Status |
|---|---|
| `ISO 24896:2026 / IBCS Semantic Scenarios, Hatching & Action Titles` | Implemented / Profile Verified |
| `DIN 55301 Statistical Tables & DIN 461 Coordinate Systems` | Implemented / Profile Verified |
| `ISO/IEC 19510 (BPMN 2.0) & DIN 66001 / ISO 5807 Flowcharts` | Implemented / Profile Verified |
| `ISO 7870 / DIN ISO 22514 SPC Control Charts (CL/UCL/LCL & Cp/Cpk)` | Implemented / Profile Verified |
| `W3C SVG 1.1/2.0, EN 301 549 & WCAG 2.2 AA/AAA Accessibility` | Implemented / Profile Verified |
| `ISO 32000-2 Vector PDF 2.0` | Implemented / Profile Verified |
| `BSI TR-03183-2 CycloneDX 1.6 & SPDX 3.0.1` | Implemented / Profile Verified |

**Transparent Scope Boundaries:**
- Pure server-side / embedded / WASM analytics, compliance auditing & rendering engine; not a hosted multi-user SQL BI portal.
- PNG rasterizer uses crisp embedded 5x7 ASCII bitmap glyphs; use Vector SVG or Vector PDF 2.0 for full Unicode publication typography.

## Licensing, 14-Day Trial Key & Official Links

- **Showcase Demo Code in this Repo:** MIT License ([LICENSE](./LICENSE))
- **Commercial SDK Binaries & 14-Day Trial Key:** https://renderlabels.com/pricing.html
- **CycloneDX 1.6 SBOM:** https://renderlabels.com/sbom/vreloncharts-1.0.0.cdx.json
- **Umbrella Suite Hub (All 12 SDKs):** https://github.com/renderlabels/renderlabels-suite-showcase
