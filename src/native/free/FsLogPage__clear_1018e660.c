/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e660 */
#define XI_TYPED
#include "FsLogPage__clear_1018e660.h"
#include "operator_delete_10311bf0.h"

void FsLogPage__clear(struct o_1018e660_0 *param_1, uintptr_t in_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    *out_ebx = 0u;
    if (param_1->f_cc != 0)
    {
        (XI_AT(-8) operator_delete(in_eax, &pnx_callee_eax, &pnx_callee_ecx));
        param_1->f_cc = 0;
        param_1->f_d4 = 0;
        param_1->f_d8 = (uint16_t)0;
        param_1->f_c8 = (uint8_t)0;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLogPage__clear(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) FsLogPage__clear((struct o_1018e660_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
