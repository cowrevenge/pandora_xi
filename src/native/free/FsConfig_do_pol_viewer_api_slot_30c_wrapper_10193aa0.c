/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10193aa0 */
#define XI_TYPED
#include "FsConfig_do_pol_viewer_api_slot_30c_wrapper_10193aa0.h"
#include "FsConfig_do_pol_viewer_api_slot_30c_10196330.h"

void FsConfig_do_pol_viewer_api_slot_30c_wrapper(uint32_t param_1, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (g_106626cc == 0)
    {
        eax = g_106626cc;
        goto L_10193ab7;
    }
    eax = g_106626cc;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) FsConfig_do_pol_viewer_api_slot_30c(0u, (struct o_10196330_1 *)(eax + 0xcu), param_1, eax, reg_edi, (uint32_t)(*out_edx), reg_esi, (struct o_10196330_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
L_10193ab7:;
    {
        *out_eax = 0xffffffffu;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsConfig_do_pol_viewer_api_slot_30c_wrapper(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsConfig_do_pol_viewer_api_slot_30c_wrapper((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
