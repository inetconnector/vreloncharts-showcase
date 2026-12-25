<p align="right">
  <a href="./README.md">🇺🇸 English</a> · <strong>🇩🇪 Deutsch</strong>
</p>

# VrelonCharts (`v1.0.0`) — Offizielles Public Showcase

[![RenderLabels Suite](https://img.shields.io/badge/RenderLabels-SDK%20Suite-0f766e)](https://renderlabels.com/products/)
[![Version](https://img.shields.io/badge/Version-v1.0.0-0f4c81)](https://renderlabels.com/de/vreloncharts/)
[![Rust](https://img.shields.io/badge/Core-Pure%20Rust-ea580c)](https://renderlabels.com/de/vreloncharts/)
[![SBOM](https://img.shields.io/badge/BSI%20TR--03183--2-CycloneDX%201.6-047857)](https://renderlabels.com/sbom/vreloncharts-1.0.0.cdx.json)
[![License](https://img.shields.io/badge/Demo%20Code-MIT-64748b)](./LICENSE)

> **Zero-Dependency Rust Analytics, 41 ISO/DIN/IBCS-Visualtypen & 5-Säulen-Normen-Auditor-SDK**
>
> 🌐 **Produktseite (DE):** https://renderlabels.com/de/vreloncharts/ · 📖 **Handbuch:** https://renderlabels.com/vreloncharts/manual.html · 🧪 **Live WASM Playground:** https://renderlabels.com/vreloncharts/#playground

![VrelonCharts Preview](./samples/previews/preview.svg)

## Überblick & Kernfunktionen

- 37 publication- & IBCS-grade chart types (Column, Bar, Stacked/100%, Waterfall, IBCS Variance Pin, Candlestick/OHLC, Pareto, Boxplot, Violin KDE, Regression + 95% Band, Treemap, Sankey, Funnel, Heatmap, Correlation Matrix, Gantt, Radar, Gauge, KPI Scorecard, Multi-Panel Dashboard)
- Built-in DataFrame, CSV/TSV/JSON Pivot & Rollups, OLS Regression (R²), Holt Exponential Forecasting, Z-Score/IQR Anomaly Highlighting & LTTB 100k-point decimation
- 5 deterministic backends from one Scene Graph: Accessible Vector SVG, Pure-Rust Anti-Aliased PNG, Direct Vector PDF 2.0, Offline Zero-CDN HTML5 Dashboard & 234 KiB WebAssembly
- Wilkinson Extended Tick Solver, Bounding-Box Label Collision Avoidance & WCAG 2.2 AAA / Okabe-Ito colorblind-safe themes
- Zero external Rust crates (Cargo.lock external = 0), #![forbid(unsafe_code)] core, replaces Headless Chrome/Puppeteer & Matplotlib

- **Unterstützte Plattformen:** `win-x64, linux-x64, linux-x86, linux-arm64, linux-armhf, wasm32`
- **Sprach-Bindings:** `Rust, C, C++, C#/.NET, Python, WebAssembly, CLI`
- **Offline-Lizenzierung:** RFC 8032 Ed25519 (`VRELONCHART1.0-1....`) — kein Phone-Home, keine Telemetrie, 100 % Air-Gap-fähig.

## Branchen- & Einsatzszenarien

| Branche / Anwendungsfall | Typischer Produktions-Workflow |
|---|---|
| **IBCS / ISO 24896 Controlling** | Ist/Plan/Forecast-Szenario-Schraffuren, Action Titles & EBITDA-Wasserfälle |
| **Industrielle SPC-Qualität** | ISO 7870 / DIN ISO 22514 SPC-Regelkarten (CL/UCL/LCL, Cp/Cpk) |
| **Eingebauter Normen-Auditor** | 5-Säulen-Compliance-Prüfer (IBCS, DIN 55301, DIN 461, WCAG 2.2) + Auto-Fix |
| **Headless-Chrome-Ersatz** | 22.000+ SVG/s & direktes Vektor-PDF 2.0 ohne Puppeteer oder Matplotlib |

## 60-Sekunden-Schnellstart

```bash
# 1. Showcase-Repository klonen
git clone https://github.com/renderlabels/vreloncharts-showcase.git
cd vreloncharts-showcase

# 2. Offizielles Multi-Architektur-SDK von renderlabels.com laden
#    https://renderlabels.com/vreloncharts/vreloncharts-sdk-1.0.0.zip

# 3. Python-Schnellstart ausführen
python examples/python/quickstart.py

# 4. Branchen-Szenario ausführen
python examples/scenarios/enterprise_scenario.py
```

## Integrationsarchitektur

```mermaid
flowchart LR
  In["Synthetischer Input<br/>samples/inputs/ibcs_waterfall.json"] --> App["Host-App<br/>Python / C# / Go / Rust / WASM"]
  App --> ABI["Stabile C-ABI / WASM-ABI<br/>VrelonCharts v1.0.0"]
  ABI --> Out["Deterministischer Output<br/>SVG / PDF / JSON / Validierung"]
```

Siehe [docs/ARCHITECTURE.de.md](./docs/ARCHITECTURE.de.md) für Details.

## Verifizierte Benchmarks (`PRODUCT_REGISTRY.json`)

| Workload | Schnittstelle | p50 | p95 | Durchsatz |
|---|---|---:|---:|---:|
| Financial Waterfall Bridge -> Vector SVG | `vreloncharts.exe (release, Win x64)` | 45.1 µs | 49.0 µs | **22,168 ops/s** |
| Grouped Column Chart -> Vector SVG | `vreloncharts.exe (release, Win x64)` | 46.5 µs | 51.0 µs | **21,495 ops/s** |
| Financial Waterfall -> Direct Vector PDF 2.0 | `vreloncharts.exe (release, Win x64)` | 65.3 µs | 71.0 µs | **15,316 ops/s** |

## Standards, Konformität & Transparente Grenzen

| Standard / Spezifikation | Status |
|---|---|
| `ISO 24896:2026 / IBCS Semantic Scenarios, Hatching & Action Titles` | Implemented / Profile Verified |
| `DIN 55301 Statistical Tables & DIN 461 Coordinate Systems` | Implemented / Profile Verified |
| `ISO/IEC 19510 (BPMN 2.0) & DIN 66001 / ISO 5807 Flowcharts` | Implemented / Profile Verified |
| `ISO 7870 / DIN ISO 22514 SPC Control Charts (CL/UCL/LCL & Cp/Cpk)` | Implemented / Profile Verified |
| `W3C SVG 1.1/2.0, EN 301 549 & WCAG 2.2 AA/AAA Accessibility` | Implemented / Profile Verified |
| `ISO 32000-2 Vector PDF 2.0` | Implemented / Profile Verified |
| `BSI TR-03183-2 CycloneDX 1.6 & SPDX 3.0.1` | Implemented / Profile Verified |

**Transparente Leistungsgrenzen:**
- Pure server-side / embedded / WASM analytics, compliance auditing & rendering engine; not a hosted multi-user SQL BI portal.
- PNG rasterizer uses crisp embedded 5x7 ASCII bitmap glyphs; use Vector SVG or Vector PDF 2.0 for full Unicode publication typography.

## Lizenzierung, 14-Tage-Testkey & Offizielle Links

- **Showcase-Code in diesem Repo:** MIT-Lizenz ([LICENSE](./LICENSE))
- **Kommerzielle SDK-Binärdateien & 14-Tage-Testkey:** https://renderlabels.com/pricing.html
- **CycloneDX 1.6 SBOM:** https://renderlabels.com/sbom/vreloncharts-1.0.0.cdx.json
- **Umbrella Suite Hub (alle 12 SDKs):** https://github.com/renderlabels/renderlabels-suite-showcase
