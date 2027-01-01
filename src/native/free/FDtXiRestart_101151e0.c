/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101151e0 */
#define XI_TYPED
#include "FDtXiRestart_101151e0.h"
#include "FDtXi_FDtXi_wait_and_restart_101140e0.h"

uintptr_t FDtXiRestart(uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    if ((*((uintptr_t *)&g_104e1958.a_0[0].p_214)) == 0)
    {
        goto L_101151ef;
    }
    ecx = *((uintptr_t *)&g_104e1958.a_0[0].p_214);
    return (XI_AT(0) FDtXi_FDtXi_wait_and_restart(0u, (struct o_101140e0_1 *)ecx, in_edx, in_esi, (struct o_101140e0_1 *)in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
L_101151ef:;
    return 0u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiRestart(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) FDtXiRestart((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))))
