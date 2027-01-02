/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100276f0 */
#define XI_TYPED
#include "project_world_to_screen_100276f0.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"
#include "Mat4_TransformCoordInPlace_10028320.h"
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
void project_world_to_screen(uintptr_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-192)))
#define l_80 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-128)))
#define l_40 (*(struct o_10002760_0 *)(uintptr_t)(xi_my + (-64)))
#else
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10002760_0 l_c0;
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
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    l_c4.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_c0), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t1 = (*out_edx);
    *out_edx = t1;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_40), &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        (MathVector_ReturnThis((uintptr_t)(&l_80), &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_edx);
    l_c8.f_0 = (uintptr_t)(&l_c0);
    l_cc.f_0 = 0x100u;
    *out_eax = (uintptr_t)(&l_c0);
    *out_edx = t3;
    t4 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 0x100u, (uintptr_t)(&l_c0), 0u);
    t5 = (*out_edx);
    l_c8.f_0 = (uintptr_t)(&l_40);
    l_cc.f_0 = 2u;
    t6 = (uint32_t)KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 2u, (uintptr_t)(&l_40), 0u);
    l_c8.f_0 = (uintptr_t)(&l_80);
    l_cc.f_0 = 3u;
    *out_edx = (uintptr_t)(&l_80);
    KO_MapLocation_fn_1000bdb0((struct o_1000bdb0_0 *)g_1045666c, 3u, (uintptr_t)(&l_80), 0u);
    t7 = (*out_edx);
    l_c8.f_0 = (uintptr_t)(&l_40);
    *out_eax = (uintptr_t)(&l_40);
    *out_edx = t7;
    t8 = ((uint32_t)KzObject_fn_10027d10(-204, (uintptr_t)(&l_c0), (uintptr_t)(&l_40), reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t9 = (uint32_t)(*out_edx);
    l_c8.f_0 = (uintptr_t)(&l_80);
    t10 = ((uint32_t)KzObject_fn_10027d10(-204, (uintptr_t)(&l_c0), (uintptr_t)(&l_80), reg_ebx, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_edx));
    t11 = (*out_ecx);
    l_c8.f_0 = arg2;
    l_cc.f_0 = arg1;
    *out_edx = arg2;
    t12 = fn_10026e90((struct o_10026e90_0 *)arg1, (struct o_10026e90_1 *)arg2, out_edx);
    t13 = (*out_edx);
    l_c8.f_0 = arg1;
    *out_edx = t13;
    t14 = (XI_AT(-204) Mat4_TransformCoordInPlace((void *)(&l_c0), (struct o_10026ef0_0 *)arg1, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu));
    t15 = (*out_edx);
    *out_edx = t15;
    MathVector_Nop();
    t16 = 0u;
    t17 = (*out_edx);
    *out_edx = t17;
    MathVector_Nop();
    t18 = 0u;
    t19 = (*out_edx);
    MathVector_Nop();
    return;
}

#undef KzObject_fn_10027d10
#undef l_40
#undef l_80
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc

/* the judge's shim includes this file and calls it with 32-bit words */
#define project_world_to_screen(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) project_world_to_screen((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
