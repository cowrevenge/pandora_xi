/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245500 */
#define XI_TYPED
#include "LobbyScreen_ReleaseResource_10245500.h"
#include "CMoResource_ReleaseChain_10071ec0.h"
#include "Lobby_release_resources_100446a0.h"
#include "YmResource_fn_10071050_10071050.h"

void LobbyScreen_ReleaseResource(uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_af = 0u;
    uintptr_t pnx_callee_cf = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t pnx_callee_of = 0u;
    uintptr_t pnx_callee_pf = 0u;
    uintptr_t pnx_callee_sf = 0u;
    uintptr_t pnx_callee_zf = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) != 0)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
        if (((struct o_10245500_v4 *)eax)->f_0 != 0)
        {
            eax = (uintptr_t)((struct o_10245500_v4 *)eax)->f_0;
            *out_edx = in_edx;
            ((XI_AT(-8) Lobby_release_resources(0u, eax, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_pf, in_sf, in_zf, reg_edi, reg_esi, &pnx_callee_af, &pnx_callee_cf, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi, &pnx_callee_of, &pnx_callee_pf, &pnx_callee_sf, &pnx_callee_zf)), pnx_callee_eax);
            t1 = (*out_edx);
            if ((*((uintptr_t *)&g_10668c78.a_0[0].p_41c)) != 0)
            {
                eax = *((uintptr_t *)&g_10668c78.a_0[0].p_41c);
                edx = t1;
                *out_eax = eax;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t2 = (XI_AT(-4) CMoResource_ReleaseChain(0u, (struct o_10071ec0_1 *)((struct o_10245500_v4 *)eax)->f_0, reg_edi, (*out_edx), reg_esi, (struct o_10071ec0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                }
                t3 = (*out_edx);
                {
                    reg_ecx = (uintptr_t)(((uintptr_t *)&g_10668c78.a_0[0].p_41c));
                    (XI_AT(-4) YmResource_fn_10071050((*out_eax), reg_edi, reg_esi, &reg_ecx, out_edx));
                }
                *((uintptr_t *)&g_10668c78.a_0[0].p_41c) = 0u;
            }
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define LobbyScreen_ReleaseResource(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a9) LobbyScreen_ReleaseResource((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
