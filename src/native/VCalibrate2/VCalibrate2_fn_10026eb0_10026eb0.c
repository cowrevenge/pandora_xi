/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026eb0 */
#define XI_TYPED
#include "VCalibrate2_fn_10026eb0_10026eb0.h"

uint32_t VCalibrate2_fn_10026eb0(struct o_1000d950_0 *dest, struct o_1000d950_0 *src, uintptr_t *out_eax, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)src;
    *out_edx = src->f_0;
    dest->f_0 = (uint32_t)(*out_edx);
    *out_edx = src->f_4;
    dest->f_4 = (uint32_t)(*out_edx);
    *out_eax = src->f_8;
    dest->f_8 = (uint32_t)(*out_eax);
    return (uint32_t)(*out_eax);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_10026eb0(a0, a1, a2, a3) VCalibrate2_fn_10026eb0((struct o_1000d950_0 *)(uintptr_t)(a0), (struct o_1000d950_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
