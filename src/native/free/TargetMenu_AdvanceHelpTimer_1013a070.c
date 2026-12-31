/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013a070 */
#define XI_TYPED
#include "TargetMenu_AdvanceHelpTimer_1013a070.h"
#include "TargetMenu_IsEvent_1013a060.h"
#include "TkHelp_AdvanceTimer_1013a030.h"

/* not converted yet: TargetMenu_AdvanceHelpTimer_call_helper_helper */
#ifdef XI_JUDGE32
#include "TargetMenu_AdvanceHelpTimer_call_helper_helper_1013a470.h"
#define TargetMenu_AdvanceHelpTimer_call_helper_helper(a0, a1, a2) (TargetMenu_AdvanceHelpTimer_call_helper_helper)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void TargetMenu_AdvanceHelpTimer_call_helper_helper(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: TargetMenu_wraps_IsEmpty */
#ifdef XI_JUDGE32
#include "TargetMenu_wraps_IsEmpty_10150d60.h"
#define TargetMenu_wraps_IsEmpty(a0, a1, a2) (TargetMenu_wraps_IsEmpty)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void TargetMenu_wraps_IsEmpty(uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t TargetMenu_AdvanceHelpTimer(struct o_1013a070_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    if (g_105781f8 == 0)
    {
        eax = g_105781f8;
        goto L_1013a0c9;
    }
    if (g_1057847c == 0)
    {
        eax = g_1057847c;
        goto L_1013a0c9;
    }
    eax = g_1057847c;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) TargetMenu_IsEvent(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        goto L_1013a0c9;
    }
    eax = t1;
    edx = t2;
    if (self->f_18 == 0u)
    {
        goto L_1013a099;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | self->f_18;
    return (((uint32_t)eax) & 0xffffff00u) | 1u;
L_1013a099:;
    *out_edx = edx;
    t3 = (TargetMenu_AdvanceHelpTimer_call_helper_helper(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t4 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        eax = t3;
        edx = t4;
        goto L_1013a0bb;
    }
    edx = t4;
    *out_edx = edx;
    t5 = (TargetMenu_wraps_IsEmpty(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_1013a0bb;
    }
    eax = t5;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_1013a0bb:;
    t7 = TkHelp_AdvanceTimer((struct o_1013a030_0 *)self, eax, (*out_edx), pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    return (t7 & 0xffffff00u) | (((uint8_t)t7) != 0u);
L_1013a0c9:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef TargetMenu_AdvanceHelpTimer_call_helper_helper
#undef TargetMenu_wraps_IsEmpty

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_AdvanceHelpTimer(a0, a1, a2, a3, a4) (XI_SP(a2) TargetMenu_AdvanceHelpTimer((struct o_1013a070_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
