/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013f2e0 */
#define XI_TYPED
#include "menu_lnowin_OnKeyDown_1013f2e0.h"

/* not converted yet: YmSePlayWindowSelect */
#ifdef XI_JUDGE32
#include "YmSePlayWindowSelect_10037e90.h"
#ifdef XI_STACK
#define YmSePlayWindowSelect(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayWindowSelect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YmSePlayWindowSelect(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayWindowSelect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YmSePlayWindowSelect(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmSePlayWindowSelect(sp, ...) (YmSePlayWindowSelect)(__VA_ARGS__)
#endif
/* not converted yet: gcItemTrophyAbsenceSet_wrapper */
#ifdef XI_JUDGE32
#include "gcItemTrophyAbsenceSet_wrapper_100ebd70.h"
#ifdef XI_STACK
#define gcItemTrophyAbsenceSet_wrapper(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(gcItemTrophyAbsenceSet_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define gcItemTrophyAbsenceSet_wrapper(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(gcItemTrophyAbsenceSet_wrapper)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t gcItemTrophyAbsenceSet_wrapper(uintptr_t, uintptr_t *, uintptr_t *);
#define gcItemTrophyAbsenceSet_wrapper(sp, ...) (gcItemTrophyAbsenceSet_wrapper)(__VA_ARGS__)
#endif
/* not converted yet: menu_lnowin_fn_1013f320 */
#ifdef XI_JUDGE32
#include "menu_lnowin_fn_1013f320_1013f320.h"
#define menu_lnowin_fn_1013f320(a0) (menu_lnowin_fn_1013f320)((uint32_t *)(uintptr_t)(a0))
#else
extern void menu_lnowin_fn_1013f320(uintptr_t *);
#endif
uintptr_t menu_lnowin_OnKeyDown(void *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t edx = in_edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (((uint32_t)((int16_t)arg1)) == 5u)
    {
        goto L_1013f305;
    }
    if (((uint32_t)((int16_t)arg1)) == 6u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 6u;
        goto L_1013f2f5;
    }
    if ((((uint32_t)((int16_t)arg1)) - 6u) != 2u)
    {
        eax = ((uint32_t)((int16_t)arg1)) - 8u;
        edx = in_edx;
        goto L_1013f319;
    }
    eax = ((uint32_t)((int16_t)arg1)) - 8u;
L_1013f2f5:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)self;
    t1 = (menu_lnowin_fn_1013f320(out_edx), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = YmSePlayWindowSelect(-8, t2, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    return t4;
L_1013f305:;
    if (((uint32_t)((int16_t)arg2)) != 1u)
    {
        eax = ((uint32_t)((int16_t)arg2)) - 1u;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t6 = ((uint32_t)gcItemTrophyAbsenceSet_wrapper(-8, edx, out_ecx, out_edx));
        t7 = (*out_edx);
        t8 = (menu_lnowin_fn_1013f320(out_edx), 0u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
L_1013f319:;
    *out_edx = edx;
    return eax;
}

#undef YmSePlayWindowSelect
#undef gcItemTrophyAbsenceSet_wrapper
#undef menu_lnowin_fn_1013f320

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_lnowin_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) menu_lnowin_OnKeyDown((void *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
