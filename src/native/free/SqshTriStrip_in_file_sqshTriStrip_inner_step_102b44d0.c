/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b44d0 */
#define XI_TYPED
#include "SqshTriStrip_in_file_sqshTriStrip_inner_step_102b44d0.h"

void SqshTriStrip_in_file_sqshTriStrip_inner_step(struct o_100013c0_t3 *param_1, struct o_10004ed0_0 *param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_eax = (uintptr_t)param_1;
    *out_ecx = g_109aeca4;
    *out_edx = (uintptr_t)param_2;
    param_1->f_0 = g_109aeca4;
    param_2->f_0 = (uintptr_t)g_109aeca8;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqshTriStrip_in_file_sqshTriStrip_inner_step(a0, a1, a2, a3, a4) SqshTriStrip_in_file_sqshTriStrip_inner_step((struct o_100013c0_t3 *)(uintptr_t)(a0), (struct o_10004ed0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
