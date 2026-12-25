import java.nio.file.Files;
import java.nio.file.Path;

/**
 * VrelonCharts — Java Enterprise Integration Example (JNI / FFM Ready, Zero External JARs).
 */
public class CleanchartsDemo {
    public static void main(String[] args) {
        String lib = System.getenv().getOrDefault("RENDERLABELS_SDK_LIB", "vreloncharts_ffi");
        System.out.println("VrelonCharts Java Demo | Target native library: " + lib);
        System.out.println("Native C-ABI entrypoint: vreloncharts_abi_version() | Exists locally: " + Files.exists(Path.of(lib)));
    }
}
