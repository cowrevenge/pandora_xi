/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193aa0 */
#define XI_TYPED
#include "FsConfig_do_pol_viewer_api_slot_30c_wrapper_10193aa0.h"
#include "FsConfig_do_pol_viewer_api_slot_30c_10196330.h"

void FsConfig_do_pol_viewer_api_slot_30c_wrapper(uintptr_t param_1, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_106626cc;
    uint32_t uVar1;
    if (g_106626cc == 0)
    {
        *out_eax = 0xffffffff;
        return;
    }
    uVar1 = (XI_AT(-8) FsConfig_do_pol_viewer_api_slot_30c(0u, 0, (*out_eax) + 12u, param_1, in_edi, (uint32_t)(*out_edx), in_esi, (struct o_10196330_1 *)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    *out_eax = uVar1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_do_pol_viewer_api_slot_30c_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsConfig_do_pol_viewer_api_slot_30c_wrapper((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
