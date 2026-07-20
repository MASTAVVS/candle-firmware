#ifndef ACTIVE_MARKER_CONFIG_H
#define ACTIVE_MARKER_CONFIG_H

/* Change this value for each lamp: 0x00 for lamp 00, 0x01 for lamp 01. */
#ifndef ACTIVE_MARKER_ID
#define ACTIVE_MARKER_ID            0x00U
#endif

/* The screenshot protocol sends the most significant bit first. */
#define ACTIVE_MARKER_NUM_BITS      2U

/* Time between consecutive LED rising edges, in microseconds. */
#define ACTIVE_MARKER_ZERO_US       500U
#define ACTIVE_MARKER_ONE_US        750U
#define ACTIVE_MARKER_START_US      1500U

/* LED on-time for every blink. Tune this after testing with the camera. */
#define ACTIVE_MARKER_ON_US         100U

/* Set to 0 when the external LED driver is active-low. */
#define ACTIVE_MARKER_ACTIVE_HIGH   1U

#if (ACTIVE_MARKER_NUM_BITS == 0U) || (ACTIVE_MARKER_NUM_BITS > 32U)
#error "ACTIVE_MARKER_NUM_BITS must be between 1 and 32"
#endif

#if (ACTIVE_MARKER_NUM_BITS < 32U) && \
    (ACTIVE_MARKER_ID >= (1UL << ACTIVE_MARKER_NUM_BITS))
#error "ACTIVE_MARKER_ID does not fit in ACTIVE_MARKER_NUM_BITS"
#endif

#if (ACTIVE_MARKER_ON_US == 0U) || \
    (ACTIVE_MARKER_ON_US >= ACTIVE_MARKER_ZERO_US) || \
    (ACTIVE_MARKER_ON_US >= ACTIVE_MARKER_ONE_US) || \
    (ACTIVE_MARKER_ON_US >= ACTIVE_MARKER_START_US)
#error "ACTIVE_MARKER_ON_US must be shorter than every symbol interval"
#endif

#if (ACTIVE_MARKER_ACTIVE_HIGH != 0U) && (ACTIVE_MARKER_ACTIVE_HIGH != 1U)
#error "ACTIVE_MARKER_ACTIVE_HIGH must be 0 or 1"
#endif

#endif /* ACTIVE_MARKER_CONFIG_H */
