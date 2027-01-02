/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10179390 */
#define XI_TYPED
#include "KO_Init_10179390.h"
#include "VCalibrate2_fn_10026eb0_10026eb0.h"
#include "ZoneMap_GetHitCount_1016c150.h"
#include "camera_manager_get_current_camera_10015250.h"

void KO_Init(struct o_10179390_0 *self, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uint32_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_18;
    uint32_t l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_10.f_0 = in_esi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (uint32_t)(ZoneMap_GetHitCount((struct o_1016a2d0_v689 *)(&self->a_14[22].f_4_4), &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    self->f_3912c = t1;
    *out_ecx = t2;
    *out_edx = t3;
    t4 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        goto L_101793f5;
    }
    ecx = t5;
    edx = t6;
    *out_ecx = ecx;
    *out_edx = edx;
    t7 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    l_14 = (uint32_t)((uint32_t)t7 + 0x44u);
    l_18.f_0 = (uintptr_t)(&l_c);
    VCalibrate2_fn_10026eb0((struct o_10026eb0_0 *)(&l_c), (struct o_10026eb0_1 *)(t7 + 68), &pnx_callee_eax, out_edx);
    t10 = l_c.f_0;
    t11 = l_4.f_0;
    t12 = l_8.f_0;
    self->f_38d4c = t10;
    t13 = self->f_3912c;
    self->f_38d50 = t12;
    self->f_38d54 = t11;
    self->f_38d58 = t13;
    return;
L_101793f5:;
    t14 = self->f_3912c;
    self->f_38d58 = t14;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_Init(a0, a1, a2, a3, a4, a5) (XI_SP(a3) KO_Init((struct o_10179390_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
