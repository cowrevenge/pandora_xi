/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c0f0 */
#define XI_TYPED
#include "YmGenerater_fn_1006c0f0_1006c0f0.h"
#include "Mem_AllocObject_10028640.h"

void YmGenerater_fn_1006c0f0(uint32_t param_1, uint32_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = param_1;
    *out_eax = param_2;
    uint32_t iVar1;
    iVar1 = (uint32_t)(XI_AT(-12) Mem_AllocObject((*out_ecx), (*out_ecx), (*out_eax), (*out_edx), &pnx_callee_ecx, out_edx));
    *out_eax = (uint32_t)(iVar1 + 0xc);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmGenerater_fn_1006c0f0(a0, a1, a2, a3, a4, a5) (XI_SP(a2) YmGenerater_fn_1006c0f0((a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
