/**
 * @file common_defs.h
 * @author Adam Busch (busch8@purdue.edu)
 * @brief Common defs for the entire firmware repository. Dont let this get too out of control please.
 * @version 0.1
 * @date 2022-01-26
 *
 * @copyright Copyright (c) 2022
 *
 */
#ifndef COMMON_DEFS_H_
#define COMMON_DEFS_H_
#include <stdint.h>
#include <stdbool.h>

/* Math Functions */
/* Mins */
static inline float min_float(float x, float y) {
    return (x) < (y) ? (x) : (y);
}

static inline int8_t min_int8(int8_t x, int8_t y) {
    return (x) < (y) ? (x) : (y);
}

static inline int16_t min_int16(int16_t x, int16_t y) {
    return (x) < (y) ? (x) : (y);
}

static inline int32_t min_int32(int32_t x, int32_t y) {
    return (x) < (y) ? (x) : (y);
}

static inline uint8_t min_uint8(uint8_t x, uint8_t y) {
    return (x) < (y) ? (x) : (y);
}

static inline uint16_t min_uint16(uint16_t x, uint16_t y) {
    return (x) < (y) ? (x) : (y);
}

static inline uint32_t min_uint32(uint32_t x, uint32_t y) {
    return (x) < (y) ? (x) : (y);
}

/* Maxes */
static inline float max_float(float x, float y) {
    return (x) < (y) ? (y) : (x);
}

static inline int8_t max_int8(int8_t x, int8_t y) {
    return (x) < (y) ? (y) : (x);
}

static inline int16_t max_int16(int16_t x, int16_t y) {
    return (x) < (y) ? (y) : (x);
}

static inline int32_t max_int32(int32_t x, int32_t y) {
    return (x) < (y) ? (y) : (x);
}

static inline uint8_t max_uint8(uint8_t x, uint8_t y) {
    return (x) < (y) ? (y) : (x);
}

static inline uint16_t max_uint16(uint16_t x, uint16_t y) {
    return (x) < (y) ? (y) : (x);
}

static inline uint32_t max_uint32(uint32_t x, uint32_t y) {
    return (x) < (y) ? (y) : (x);
}

/* Clamps */
static inline float clamp_float(float x, float min, float max) {
    return (x < min) ? min : (x > max) ? (max) : (x);
}

static inline int8_t clamp_int8(int8_t x, int8_t min, int8_t max) {
    return (x < min) ? min : (x > max) ? (max) : (x);
}

static inline int16_t clamp_int16(int16_t x, int16_t min, int16_t max) {
    return (x < min) ? min : (x > max) ? (max) : (x);
}

static inline int32_t clamp_int32(int32_t x, int32_t min, int32_t max) {
    return (x < min) ? min : (x > max) ? (max) : (x);
}

static inline uint8_t clamp_uint8(uint8_t x, uint8_t min, uint8_t max) {
    return (x < min) ? min : (x > max) ? (max) : (x);
}

static inline uint16_t clamp_uint16(uint16_t x, uint16_t min, uint16_t max) {
    return (x < min) ? min : (x > max) ? (max) : (x);
}

static inline uint32_t clamp_uint32(uint32_t x, uint32_t min, uint32_t max) {
    return (x < min) ? min : (x > max) ? (max) : (x);
}

/* Absolute Values */
static inline float abs_float(float x) {
    return (x < 0) ? (-1 * (x)) : (x);
}

static inline int8_t abs_int8(int8_t x) {
    return (x < 0) ? (-1 * (x)) : (x);
}

static inline int16_t abs_int16(int16_t x) {
    return (x < 0) ? (-1 * (x)) : (x);
}

static inline int32_t abs_int32(int32_t x) {
    return (x < 0) ? (-1 * (x)) : (x);
}

/* Unsigned Integer Absolute Differences */
static inline uint8_t abs_diff_uint8(uint8_t a, uint8_t b) {
    return (a > b) ? (a - b) : (b - a);
}

static inline uint16_t abs_diff_uint16(uint16_t a, uint16_t b) {
    return (a > b) ? (a - b) : (b - a);
}

static inline uint32_t abs_diff_uint32(uint32_t a, uint32_t b) {
    return (a > b) ? (a - b) : (b - a);
}

// Base-2 logarithm that rounds down
static inline uint32_t log2_down(uint32_t x) {
    return 31U - __builtin_clzl((x));
}

// Base-2 logarithm that rounds up
static inline uint32_t log2_up(uint32_t x) {
    return log2_down((x)-1) + 1;
}

// Round down to the nearest multiple of n
static inline int8_t round_down_int8(int8_t a, int8_t n) {
    int8_t __a = (int8_t)(a);
    return (typeof(a))(__a - __a % (n));
}

static inline int16_t round_down_int16(int16_t a, int16_t n) {
    int16_t __a = (int16_t)(a);
    return (typeof(a))(__a - __a % (n));
}

static inline int32_t round_down_int32(int32_t a, int32_t n) {
    int32_t __a = (int32_t)(a);
    return (typeof(a))(__a - __a % (n));
}

static inline uint8_t round_down_uint8(uint8_t a, uint8_t n) {
    uint8_t __a = (uint8_t)(a);
    return (typeof(a))(__a - __a % (n));
}

static inline uint16_t round_down_uint16(uint16_t a, uint16_t n) {
    uint16_t __a = (uint16_t)(a);
    return (typeof(a))(__a - __a % (n));
}
    
static inline uint32_t round_down_uint32(uint32_t a, uint32_t n) {
    uint32_t __a = (uint32_t)(a);
    return (typeof(a))(__a - __a % (n));
}

// Round up to the nearest multiple of n
static inline int8_t round_up_int8(int8_t a, int8_t n) {
    int8_t __n = (int8_t)(n);
    return (typeof(a))(round_down_int8((int8_t)(a) + __n - 1, __n));
}

static inline int16_t round_up_int16(int16_t a, int16_t n) {
    int16_t __n = (int16_t)(n);
    return (typeof(a))(round_down_int16((int16_t)(a) + __n - 1, __n));
}

static inline int32_t round_up_int32(int32_t a, int32_t n) {
    int32_t __n = (int32_t)(n);
    return (typeof(a))(round_down_int32((int32_t)(a) + __n - 1, __n));
}

static inline uint8_t round_up_uint8(uint8_t a, uint8_t n) {
    uint8_t __n = (uint8_t)(n);
    return (typeof(a))(round_down_uint8((uint8_t)(a) + __n - 1, __n));
}

static inline uint16_t round_up_uint16(uint16_t a, uint16_t n) {
    uint16_t __n = (uint16_t)(n);
    return (typeof(a))(round_down_uint16((uint16_t)(a) + __n - 1, __n));
}

static inline uint32_t round_up_uint32(uint32_t a, uint32_t n) {
    uint32_t __n = (uint32_t)(n);
    return (typeof(a))(round_down_uint32((uint32_t)(a) + __n - 1, __n));
}

/* Constants */
#define PI (3.14159f)

/* Unit Conversions */
#define DEG_TO_RAD (PI / 180.0f)
#define G_TO_M_S   (9.80665f)

/* CAN Bus Frequency */
#define VCAN_BPS 500000 // Main vehicle CAN bus
#define DCAN_BPS 500000 // Steering angle, DAQ, (wheel temps)
#define MCAN_BPS 500000 // Motor CAN Bus (Main, DAQ, Inverters)
#define CCAN_BPS 250000 // Charger CAN bus (ELCON, A_Box, Orion)

/* Per-Node HSI RCC Trim Constants */
#define HSI_TRIM_TORQUE_VECTOR 15
#define HSI_TRIM_MAIN_MODULE   15
#define HSI_TRIM_PDU           16
#define HSI_TRIM_DASHBOARD     15
#define HSI_TRIM_DAQ           17
#define HSI_TRIM_A_BOX         16

// Convert 8 byte char array to uint64_t in little-endian format
static inline uint64_t eight_char_to_u64_le(const char x[8]) {
    return ((uint64_t)(x[0])       |   \
            (uint64_t)(x[1]) << 8  |   \
            (uint64_t)(x[2]) << 16 |   \
            (uint64_t)(x[3]) << 24 |   \
            (uint64_t)(x[4]) << 32 |   \
            (uint64_t)(x[5]) << 40 |   \
            (uint64_t)(x[6]) << 48 |   \
            (uint64_t)(x[7]) << 56);
}
#endif /* COMMON_DEFS_H_ */
