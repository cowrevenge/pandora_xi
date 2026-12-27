/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e0a0 */
#define XI_TYPED
#include "FsLogPage_InitPage_1018e0a0.h"

void FsLogPage_InitPage(struct o_1018e0a0_0 *param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    *out_eax = (*out_ecx);
    *out_ecx = param_2;
    *out_ecx = 0u;
    param_1->f_dc = param_2;
    param_1->f_cc = 0;
    param_1->f_d0 = 0;
    param_1->f_d4 = 0;
    param_1->f_d8 = (uint16_t)0;
    param_1->f_c8 = (uint8_t)0;
    param_1->f_da = (uint8_t)0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLogPage_InitPage(a0, a1, a2, a3) FsLogPage_InitPage((struct o_1018e0a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
