/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a330 */
#define XI_TYPED
#include "CTkHelp_OnDrawCalc_1013a330.h"
#include "TargetMenu_TickHelp_1013a010.h"

/* not converted yet: KaHelpMes_Exec */
#ifdef XI_JUDGE32
#include "KaHelpMes_Exec_102213e0.h"
#ifdef XI_STACK
#define KaHelpMes_Exec(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(KaHelpMes_Exec)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define KaHelpMes_Exec(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11, a12) ((uintptr_t)(uint32_t)(KaHelpMes_Exec)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t KaHelpMes_Exec(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KaHelpMes_Exec(sp, ...) (KaHelpMes_Exec)(__VA_ARGS__)
#endif
uintptr_t CTkHelp_OnDrawCalc(struct o_1013a330_0 *ecx0, uint32_t eax, uint32_t ecx, uint32_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t ecx1 = 0u;
    ecx1 = (uintptr_t)(&ecx0->f_20);
    *out_eax = KaHelpMes_Exec(-4, (uintptr_t)((struct o_1013a330_v0 *)ecx1), 0u, 0u, 0u, 0u, (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ecx, out_edx);
    struct o_100873b0_t32 *ecx2 = g_105781fc;
    *out_eax = ((XI_AT(-4) TargetMenu_TickHelp((struct o_10139f90_3 *)ecx2, (*out_eax), 0u, (*out_edx), out_eax)), (*out_eax));
    *out_edx = (*out_edx);
    return (*out_eax);
    return 0u;
}

#undef KaHelpMes_Exec

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkHelp_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkHelp_OnDrawCalc((struct o_1013a330_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
