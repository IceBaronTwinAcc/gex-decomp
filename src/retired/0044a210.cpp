extern "C" s32_bool fpMathIsNonNegative(f64* value) {
    if (0.0 <= *value) return 1;
    return 0;
}
