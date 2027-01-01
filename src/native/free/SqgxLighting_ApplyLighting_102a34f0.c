/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a34f0 */
#define XI_TYPED
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "Drawable_wraps_SetInverseFactor_102833e0.h"
#include "SqgxContext_SetFloat76C_102833c0.h"
#include "sqgxAmbient_102833a0.h"
#include "sqgxColor_10283350.h"

void SqgxLighting_ApplyLighting(struct o_102a34f0_0 *arg1, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n18797 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_10010020_4 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    struct o_n18797 l_10;
#endif
    double d4;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_14.f_0 = in_esi;
    t1 = arg1->f_14;
    l_10.f_0 = t1;
    t2 = arg1->f_18;
    ((struct o_10002780_0 *)&l_10.a_4[0])->f_0 = t2;
    l_18.f_0 = (uintptr_t)(&l_10);
    t3 = arg1->f_1c;
    ((struct o_10002780_0 *)&l_10.a_4[1])->f_0 = t3;
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg1->f_30)));
    *((float *)&l_10.a_4[2]) = (float)((float)d4);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = t3;
    t5 = (sqgxColor((struct o_10283350_0 *)(&l_10)), 0u);
    t6 = (*out_edx);
    t7 = arg1->f_20;
    l_1c.f_0 = (uint32_t)t7;
    *out_ecx = t7;
    t8 = (sqgxAmbient(t7), 0u);
    t9 = (uint32_t)(*out_ecx);
    t10 = arg1->f_24;
    l_20.f_0 = t10;
    (SqgxContext_SetFloat76C(t10), 0u);
    t11 = arg1->f_34;
    l_24.f_0 = t11;
    t12 = arg1->f_2c;
    l_28.f_0 = t12;
    t13 = arg1->f_28;
    l_2c.f_0 = t13;
    (Drawable_wraps_SetInverseFactor(t13, t12, t11, out_eax, out_ecx, out_edx), (*out_eax));
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqgxLighting_ApplyLighting(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a2) SqgxLighting_ApplyLighting((struct o_102a34f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
