//! VrelonCharts v1.0.0 — Rust Integration Demo
//! Official SDK & Full-Source Licensing: https://renderlabels.com/vreloncharts/

use std::fs;

fn main() {
    let path = "samples/inputs/ibcs_waterfall.json";
    match fs::read_to_string(path) {
        Ok(content) => println!("VrelonCharts v1.0.0 Rust Demo | Loaded {} bytes from {path}", content.len()),
        Err(_) => println!("Run from repository root to read {path}"),
    }
}
