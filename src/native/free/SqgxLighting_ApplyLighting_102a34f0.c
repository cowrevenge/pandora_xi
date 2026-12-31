/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a34f0 */
#define XI_TYPED
#include "SqgxLighting_ApplyLighting_102a34f0.h"

/* not converted yet: sqgxColor */
#ifdef XI_JUDGE32
#include "sqgxColor_10283350.h"
#define sqgxColor(a0) (sqgxColor)((uint32_t *)(uintptr_t)(a0))
#else
extern void sqgxColor(uintptr_t);
#endif
/* not converted yet: sqgxAmbient */
#ifdef XI_JUDGE32
#include "sqgxAmbient_102833a0.h"
#define sqgxAmbient(a0) (sqgxAmbient)((uint32_t)(uintptr_t)(a0))
#else
extern void sqgxAmbient(uintptr_t);
#endif
/* not converted yet: SqgxContext_SetFloat76C */
#ifdef XI_JUDGE32
#include "SqgxContext_SetFloat76C_102833c0.h"
#define SqgxContext_SetFloat76C(a0) (SqgxContext_SetFloat76C)((uint32_t)(uintptr_t)(a0))
#else
extern void SqgxContext_SetFloat76C(uintptr_t);
#endif
/* not converted yet: Drawable_wraps_SetInverseFactor */
#ifdef XI_JUDGE32
#include "Drawable_wraps_SetInverseFactor_102833e0.h"
#define Drawable_wraps_SetInverseFactor(a0, a1, a2, a3, a4, a5) (Drawable_wraps_SetInverseFactor)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void Drawable_wraps_SetInverseFactor(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqgxLighting_ApplyLighting(struct o_102a34f0_0 *arg1, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uintptr_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(uint32_t *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(uint32_t *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(uintptr_t *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n17271 *)(uintptr_t)(xi_my + (-16)))
#else
    uint32_t l_2c;
    uintptr_t l_28;
    uint32_t l_24;
    uint32_t l_20;
    uint32_t l_1c;
    uintptr_t l_18;
    uintptr_t l_14;
    struct o_n17271 l_10;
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
    l_14 = in_esi;
    t1 = arg1->f_14;
    l_10.f_0 = t1;
    t2 = arg1->f_18;
    *(&l_10.f_4) = t2;
    l_18 = (uintptr_t)(&l_10);
    t3 = arg1->f_1c;
    *(&l_10.f_8) = t3;
    d4 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032961c) - ((double)arg1->f_30)));
    *((float *)&l_10.f_c) = (float)((float)d4);
    *out_eax = (uintptr_t)(&l_10);
    *out_edx = t3;
    t5 = (sqgxColor((uintptr_t)(&l_10)), 0u);
    t6 = (*out_edx);
    t7 = *(uint32_t *)&arg1->f_20;
    l_1c = (uint32_t)t7;
    *out_ecx = t7;
    t8 = (sqgxAmbient(t7), 0u);
    t9 = (uint32_t)(*out_ecx);
    t10 = *(uint32_t *)&arg1->f_24;
    l_20 = t10;
    (SqgxContext_SetFloat76C(t10), 0u);
    t11 = arg1->f_34;
    l_24 = t11;
    t12 = arg1->f_2c;
    l_28 = t12;
    t13 = arg1->f_28;
    l_2c = t13;
    (Drawable_wraps_SetInverseFactor(t13, t12, t11, out_eax, out_ecx, out_edx), (uint32_t)(*out_eax));
    return;
}

#undef sqgxColor
#undef sqgxAmbient
#undef SqgxContext_SetFloat76C
#undef Drawable_wraps_SetInverseFactor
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
