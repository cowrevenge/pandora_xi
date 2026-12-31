/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a5450 */
#define XI_TYPED
#include "FsMacroEditMenu_macroCallback_101a5450.h"

/* not converted yet: SetMusicTrackVolume_B */
#ifdef XI_JUDGE32
#include "SetMusicTrackVolume_B_10037bf0.h"
#ifdef XI_STACK
#define SetMusicTrackVolume_B(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(SetMusicTrackVolume_B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define SetMusicTrackVolume_B(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(SetMusicTrackVolume_B)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t SetMusicTrackVolume_B(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define SetMusicTrackVolume_B(sp, ...) (SetMusicTrackVolume_B)(__VA_ARGS__)
#endif
uintptr_t FsMacroEditMenu_macroCallback(uint32_t arg1, struct o_101a5450_1 *arg3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_10001cc0_1 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10001cc0_1 *t4;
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
    t5 = XI_CALL_AT(0, (uintptr_t)t4->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg3, (uintptr_t)6u, (uintptr_t)0u);
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    *out_edx = t7;
    return SetMusicTrackVolume_B(0, t6, t7, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
L_101a5474:;
    if (((int32_t)((uint32_t)edx)) >= 9)
    {
        goto L_101a5466;
    }
    *out_eax = arg1;
    *out_edx = (uintptr_t)arg3->f_0;
    t1 = arg3->f_0;
    t2 = XI_CALL_AT(0, (uintptr_t)t1->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)arg3, (uintptr_t)1u, (uintptr_t)0u);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
L_101a5482:;
    *out_edx = edx;
    return eax;
}

#undef SetMusicTrackVolume_B

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditMenu_macroCallback(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) FsMacroEditMenu_macroCallback((a0), (struct o_101a5450_1 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
