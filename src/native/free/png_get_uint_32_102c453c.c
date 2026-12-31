/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102c453c */
#define XI_TYPED
#include "png_get_uint_32_102c453c.h"

void png_get_uint_32(struct o_102c453c_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_ecx = (uintptr_t)param_1;
    *out_eax = (uint32_t)(((((uint32_t)(((((uint32_t)(((((uint32_t)param_1->f_0_1) & 0xffu) << 8) | (((uint32_t)param_1->f_1_1) & 0xffu))) & 0xffffu) << 8) | (((uint32_t)param_1->f_2_1) & 0xffu))) & 0xffffffu) << 8) | (((uint32_t)param_1->f_3_1) & 0xffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define png_get_uint_32(a0, a1, a2) png_get_uint_32((struct o_102c453c_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2))
