/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100277e0 */
#define XI_TYPED
#include "Gfx_TransformWorldToView_100277e0.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "MathVector_Nop_100279a0.h"
#include "MathVector_ReturnThis_10027990.h"
#include "fn_10026e90_10026e90.h"

/* not converted yet: KzObject_fn_10027d10 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10027d10_10027d10.h"
#ifdef XI_STACK
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define KzObject_fn_10027d10(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) ((uintptr_t)(uint32_t)(KzObject_fn_10027d10)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t KzObject_fn_10027d10(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10027d10(sp, ...) (KzObject_fn_10027d10)(__VA_ARGS__)
#endif
/* not converted yet: KzObject_fn_10028140 */
#ifdef XI_JUDGE32
#include "KzObject_fn_10028140_10028140.h"
#ifdef XI_STACK
#define KzObject_fn_10028140(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(KzObject_fn_10028140)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define KzObject_fn_10028140(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(KzObject_fn_10028140)((struct KzObject *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t KzObject_fn_10028140(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define KzObject_fn_10028140(sp, ...) (KzObject_fn_10028140)(__VA_ARGS__)
#endif
void Gfx_TransformWorldToView(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-140)))
#define l_88 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-136)))
#define l_84 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-132)))
#define l_80 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10010020_4 l_8c;
    struct o_10010020_4 l_88;
    struct o_10010020_4 l_84;
    struct o_10002760_0 l_80;
    struct o_10002760_0 l_40;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_84.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_80), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    *out_edx = t1;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    l_88.f_0 = (uintptr_t)(&l_80);
    l_8c.f_0 = 0x100u;
    *out_eax = (uintptr_t)(&l_80);
    *out_edx = t2;
    t3 = KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_80), 0u);
    t4 = (*out_edx);
    l_88.f_0 = (uintptr_t)(&l_40);
    l_8c.f_0 = 2u;
    t5 = KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 2u, (uintptr_t)(&l_40), 0u);
    l_88.f_0 = (uintptr_t)(&l_40);
    *out_edx = (uintptr_t)(&l_40);
    ((uint32_t)KzObject_fn_10027d10(-140, (uintptr_t)(&l_80), (uintptr_t)(&l_40), reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    l_88.f_0 = arg2;
    l_8c.f_0 = arg1;
    *out_eax = arg2;
    *out_edx = t7;
    t8 = fn_10026e90((struct o_10026e90_0 *)arg1, (struct o_10026e90_1 *)arg2, out_edx);
    t9 = (*out_edx);
    l_88.f_0 = arg1;
    *out_edx = t9;
    t10 = ((uint32_t)KzObject_fn_10028140(-140, (uintptr_t)(&l_80), arg1, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, out_edx));
    t11 = (uint32_t)(*out_edx);
    *out_edx = t11;
    t12 = (uint32_t)MathVector_Nop();
    t13 = (uint32_t)(*out_edx);
    MathVector_Nop();
    return;
}

#undef KzObject_fn_10027d10
#undef KzObject_fn_10028140
#undef l_40
#undef l_80
#undef l_84
#undef l_88
#undef l_8c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Gfx_TransformWorldToView(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) Gfx_TransformWorldToView((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
