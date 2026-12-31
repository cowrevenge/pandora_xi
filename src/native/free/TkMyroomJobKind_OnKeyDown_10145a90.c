/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10145a90 */
#define XI_TYPED
#include "TkMyroomJobKind_OnKeyDown_10145a90.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#include "YkMyroom_SetJobChange_1025b5c0.h"
#include "ntGameTimeGet_101039e0.h"

/* not converted yet: YmSePlayBeep */
#ifdef XI_JUDGE32
#include "YmSePlayBeep_10037c50.h"
#ifdef XI_STACK
#define YmSePlayBeep(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayBeep)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#else
#define YmSePlayBeep(sp, a0, a1, a2, a4, a5, a6, a7, a8) ((uintptr_t)(uint32_t)(YmSePlayBeep)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t YmSePlayBeep(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YmSePlayBeep(sp, ...) (YmSePlayBeep)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_fn_101d32c0 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101d32c0_101d32c0.h"
#ifdef XI_STACK
#define YkMyroom_fn_101d32c0(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkMyroom_fn_101d32c0)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YkMyroom_fn_101d32c0(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkMyroom_fn_101d32c0)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YkMyroom_fn_101d32c0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkMyroom_fn_101d32c0(sp, ...) (YkMyroom_fn_101d32c0)(__VA_ARGS__)
#endif
/* not converted yet: YkMyroom_fn_101d52d0 */
#ifdef XI_JUDGE32
#include "YkMyroom_fn_101d52d0_101d52d0.h"
#ifdef XI_STACK
#define YkMyroom_fn_101d52d0(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkMyroom_fn_101d52d0)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
#define YkMyroom_fn_101d52d0(sp, a0, a1, a2, a3, a4, a6, a7, a8) (YkMyroom_fn_101d52d0)((struct YkMyroom *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void YkMyroom_fn_101d52d0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkMyroom_fn_101d52d0(sp, ...) (YkMyroom_fn_101d52d0)(__VA_ARGS__)
#endif
uintptr_t TkMyroomJobKind_OnKeyDown(struct o_10145a90_0 *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx = in_edx;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    struct o_10145760_v38 *t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)arg1) != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10145b3c;
    }
    if (((int16_t)arg2) < 1)
    {
        eax = arg2;
        edx = in_edx;
        goto L_10145b3c;
    }
    if (((int16_t)arg2) >= 24)
    {
        eax = arg2;
        edx = in_edx;
        goto L_10145b3c;
    }
    if (((uint32_t)((int16_t)arg2)) == self->f_34)
    {
        ecx = self->f_34;
        goto L_10145b37;
    }
    if (((uint32_t)((int16_t)arg2)) == self->f_35)
    {
        ecx = self->f_35;
        goto L_10145b37;
    }
    if ((*(&g_10662e98.f_33c)) == 0)
    {
        if ((*(&g_10662e98.f_340)) == 0)
        {
            ecx = (uintptr_t)(*(&g_10662e98.f_340));
            edx = (uint32_t)((int16_t)arg2);
        }
        else
        {
            ecx = (uintptr_t)(*(&g_10662e98.f_340));
            if (self->f_14 != 1u)
            {
                loc_8 = arg2;
                loc_c = 0u;
            }
            else
            {
                loc_8 = 0u;
                loc_c = arg2;
            }
            *out_edx = (uint32_t)((int16_t)arg2);
            (YkMyroom_fn_101d52d0(-16, (uintptr_t)((uintptr_t *)ecx), loc_c, loc_8, arg2, (*out_edx), out_eax, out_ecx, out_edx), (*out_eax));
            t5 = (*out_ecx);
            t6 = (*out_edx);
            ecx = t5;
            edx = t6;
        }
    }
    else
    {
        ecx = *(&g_10662e98.f_33c);
        if (self->f_14 != 1u)
        {
            *out_edx = (uint32_t)((int16_t)arg2);
            (YkMyroom_fn_101d32c0(-16, ecx, 0u, arg2, arg2, (*out_edx), out_eax, out_ecx, out_edx), (*out_eax));
            t3 = (*out_ecx);
            t4 = (*out_edx);
            ecx = t3;
            edx = t4;
        }
        else
        {
            *out_edx = (uint32_t)((int16_t)arg2);
            (YkMyroom_fn_101d32c0(-16, ecx, arg2, 0u, arg2, (*out_edx), out_eax, out_ecx, out_edx), (*out_eax));
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        }
    }
    *out_edx = edx;
    t7 = YkMyroom_SetJobChange(6u);
    t8 = (*out_edx);
    *out_edx = t8;
    ((XI_AT(-12) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), t7, 0u, out_edx)), 0u);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    *out_edx = t10;
    t11 = g_105782b4;
    t12 = ((XI_AT(-8) ntGameTimeGet(out_eax, out_ecx, out_edx)), (uint32_t)(*out_eax));
    t13 = (uint32_t)(*out_edx);
    t11->f_18 = (uint32_t)(t12 + 3u);
    *out_edx = t13;
    return (uint32_t)(t12 + 3u);
L_10145b37:;
    *out_eax = arg2;
    *out_edx = (uint32_t)((int16_t)arg2);
    t14 = YmSePlayBeep(-8, ecx, edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, out_ecx, out_edx);
    t15 = (*out_edx);
    eax = t14;
    edx = t15;
L_10145b3c:;
    *out_edx = edx;
    return eax;
}

#undef YmSePlayBeep
#undef YkMyroom_fn_101d32c0
#undef YkMyroom_fn_101d52d0

/* the judge's shim includes this file and calls it with 32-bit words */
#define TkMyroomJobKind_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) TkMyroomJobKind_OnKeyDown((struct o_10145a90_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
