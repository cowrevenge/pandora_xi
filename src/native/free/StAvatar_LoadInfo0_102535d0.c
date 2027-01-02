/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102535d0 */
#define XI_TYPED
#include "StAvatar_LoadInfo0_102535d0.h"
#include "StAvatar_LoadInfoFile_10253380.h"

void StAvatar_LoadInfo0(uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t ecx;
    if ((*((struct o_100108b0_v517 **)&g_10668c78.a_0[0].p_7ac)) != 0)
    {
        ecx = (uintptr_t)(*((struct o_100108b0_v517 **)&g_10668c78.a_0[0].p_7ac));
        {
            pnx_callee_eax = reg_eax;
            ((XI_AT(-8) StAvatar_LoadInfoFile(0u, 0u, 0u, reg_edi, (*out_edx), reg_esi, (struct o_10001520_v178 *)reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_LoadInfo0(a0, a1, a2, a3, a4, a5) (XI_SP(a3) StAvatar_LoadInfo0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
