/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f7e40 */
#define XI_TYPED
#include "SendReqPost_reject_100f7e40.h"
#include "wng_print_100f7bc0.h"

void SendReqPost_reject(uint32_t param_1, uintptr_t param_2, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t iVar1;
    if (((uint32_t)param_2 < 0) || (7 < (uint32_t)param_2))
    {
        *out_eax = 0;
        return;
    }
    iVar1 = (XI_AT(-20) wng_print(((void *)(*out_ecx)), 9, 1, param_2, 0xffffffff, (*out_edx), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    *out_eax = (uint32_t)(iVar1 != 0);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SendReqPost_reject(a0, a1, a2, a3, a4, a5) (XI_SP(a2) SendReqPost_reject((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
