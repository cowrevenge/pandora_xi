/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5450 */
#define XI_TYPED
#include "FsMacroEditMenu_macroCallback_101a5450.h"
#include "SetMusicTrackVolume_B_10037bf0.h"

uintptr_t FsMacroEditMenu_macroCallback(uint32_t arg1, struct o_101a5450_1 *arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_100013c0_v172 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_v172 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    if (arg1 == 0u)
    {
        edx = arg3->f_20;
        goto L_101a5474;
    }
    edx = arg3->f_20;
    if ((arg1 == 0u) || (((int32_t)arg1) < 0))
    {
        eax = arg1;
        goto L_101a5482;
    }
    if (((int32_t)arg1) > 2)
    {
        eax = arg1;
        goto L_101a5482;
    }
L_101a5466:;
    *out_eax = (uintptr_t)arg3->f_0;
    *out_edx = (uint32_t)edx;
    t4 = arg3->f_0;
    t5 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t4 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)6u, (uintptr_t)0u);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return (XI_AT(0) SetMusicTrackVolume_B((void **)t6, t7, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
L_101a5474:;
    if (((int32_t)((uint32_t)edx)) >= 9)
    {
        goto L_101a5466;
    }
    *out_eax = arg1;
    *out_edx = (uintptr_t)arg3->f_0;
    t1 = arg3->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)(*(uint32_t *)((unsigned char *)t1 + 24)), 0x12u, (uintptr_t)0u, (uintptr_t)arg3, (uintptr_t)0u, 2u, (uintptr_t)1u, (uintptr_t)0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_101a5482:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu_macroCallback(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMacroEditMenu_macroCallback((a0), (struct o_101a5450_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
