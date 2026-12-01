// swift-tools-version: 5.6
import PackageDescription

let package = Package(
    name: "SUDGI",
    platforms: [.iOS(.v15)],
    products: [
        .library(name: "SUDGI", targets: ["SUDGIIntegration"])
    ],
    dependencies: [
        .package(url: "https://github.com/SUD-GLOBAL/sud-core-ios.git", exact: "3.0.0")
    ],
    targets: [
        .target(
            name: "SUDGIIntegration",
            dependencies: [
                "SUDGI",
                "libshine_wrapper",
                "shine",
                .product(name: "SUDCore", package: "sud-core-ios")
            ]
        ),
        .binaryTarget(
            name: "SUDGI",
            path: "Frameworks/SUDGI.xcframework.zip"
        ),
        .binaryTarget(
            name: "libshine_wrapper",
            path: "Frameworks/libshine_wrapper.xcframework"
        ),
        .binaryTarget(name: "shine", path: "Frameworks/shine.xcframework")
    ]
)
