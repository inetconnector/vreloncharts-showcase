/** VrelonCharts TypeScript / WASM API Definitions */
export type VrelonChartsEventName =
  | "series_adding"
  | "series_added"
  | "point_appended"
  | "property_changed"
  | "before_render"
  | "after_render"
  | "audit_completed";

export interface VrelonChart {
  readonly version: string;
  title: string;
  chartType: "bar" | "line" | "pie" | "area" | "scatter" | string;
  on(event: VrelonChartsEventName, handler: (payload: Record<string, unknown>) => boolean | void): void;
  addSeries(name: string, values: number[]): void;
  renderSvg(): string;
  auditJson(): string;
  close(): void;
}
