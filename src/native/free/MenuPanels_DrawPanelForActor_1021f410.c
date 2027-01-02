/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021f410 */
#define XI_TYPED
#include "MenuPanels_DrawPanelForActor_1021f410.h"
#include "MenuPanels_DrawActorPanelFigures_1021f480.h"
#include "MenuPanels_DrawEntryRows_1021f950.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

void MenuPanels_DrawPanelForActor(uintptr_t param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_ecx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_10005a40_v6732 l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1021f410_v9 *esi;
    struct o_1021f410_v9 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (g_104dfd98 != 0)
    {
        eax = g_104dfd98;
        *out_ecx = param_1;
        *out_edx = in_edx;
        t1 = ((struct o_1021f410_v9 *)menu_fulllog_fn_101cc4f0());
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        if (((struct o_1021f410_v9 *)eax) != 0)
        {
            esi = ((struct o_1021f410_v9 *)eax);
            if (((esi->f_1d0 >> 8u) & 4u) != 0u)
            {
                eax = esi->f_1d0;
                if (esi->f_1ff < 8u)
                {
                    eax = (((uint32_t)eax) & 0xffffff00u) | esi->f_1ff;
                    goto L_1021f445;
                }
                eax = (((uint32_t)eax) & 0xffffff00u) | esi->f_1ff;
                if (((uint8_t)((uint32_t)eax)) > 9u)
                {
                    goto L_1021f445;
                }
                ecx = ((uint32_t)ecx & 0xffffff00u) | 1u;
            L_1021f447:;
                if (((uint8_t)((uint32_t)eax)) < 0x28u)
                {
                    goto L_1021f44f;
                }
                if (((uint8_t)((uint32_t)eax)) <= 0x2bu)
                {
                    goto L_1021f474;
                }
            L_1021f44f:;
                if (((uint8_t)((uint32_t)ecx)) == 0u)
                {
                    goto L_1021f46c;
                }
                t4 = ((struct o_10014220_v6 *)g_104dfd98)->f_3c350_4;
                if (t4 != 0x11eu)
                {
                    goto L_1021f474;
                }
                eax = g_104dfd98;
                *out_eax = eax;
                *out_edx = edx;
                {
                    l_c.f_0 = (uintptr_t)esi;
                    pnx_callee_eax = (*out_eax);
                    t5 = ((XI_AT(-16) MenuPanels_DrawEntryRows(0u, (struct o_1021f950_1 *)param_1, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, reg_ebp, (uintptr_t *)(*out_edi), (struct o_1021f950_1 *)reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            L_1021f46c:;
                {
                    pnx_callee_eax = (*out_eax);
                    ((XI_AT(-16) MenuPanels_DrawActorPanelFigures(0u, (struct o_1021f480_1 *)esi, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, (*out_edi), reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
                }
            }
        }
    }
L_1021f474:;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1021f445:;
    ecx = (uint32_t)ecx & 0xffffff00u;
    goto L_1021f447;
    return;
}

#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_DrawPanelForActor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a11) MenuPanels_DrawPanelForActor((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
