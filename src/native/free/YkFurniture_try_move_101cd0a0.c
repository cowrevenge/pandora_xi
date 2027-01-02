/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cd0a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkFurniture_try_move_101cd0a0.h"
#include "YkFurniture_CanHang_101cebe0.h"
#include "YkFurniture_Move_101cd150.h"
#include "YkFurniture_SetDirInt_101cdf50.h"
#include "YkFurniture_SetPosInt_101cdd90.h"
#include "furniture_kind_table_get_101cce80.h"
#include "furniture_size_table_get_101cce70.h"

uint32_t YkFurniture_try_move(struct o_101cd0a0_0 *self, uintptr_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_n23229 *)(uintptr_t)(xi_my + (-32)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_n23229 l_20;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_24.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = (uint32_t)YkFurniture_CanHang((struct o_101cd3b0_v381 *)self);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        goto L_101cd109;
    }
    eax = t1;
    edx = t2;
    l_28.f_0 = in_ebx;
    l_2c.f_0 = in_edi;
    t3 = (uint32_t)((int8_t)self->a_0[0].f_6_1);
    l_30.f_0 = t3;
    *out_eax = eax;
    *out_ecx = t3;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t4 = (furniture_size_table_get(t3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_ecx);
    l_34.f_0 = t5;
    t6 = *(uint8_t *)(arg1 + t4 + (intptr_t)(int32_t)((uint32_t)self->a_0[0].f_14_4 * 4u));
    self->a_0[0].f_14_4 = t6;
    *out_eax = t6;
    *out_ecx = t5;
    *out_edx = t6;
    {
        pnx_callee_eax = (*out_eax);
        t7 = (furniture_kind_table_get(t5, &pnx_callee_eax), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = self->a_0[0].f_1c_4;
    l_30.f_0 = t10;
    t11 = self->a_0[0].f_18_4;
    l_34.f_0 = t11;
    t12 = self->a_0[0].f_14_4;
    l_38.f_0 = t12;
    l_3c.f_0 = t8;
    t13 = *(uint8_t *)(t7 + t9);
    *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40)) = t13;
    *out_edx = t12;
    ((XI_AT(-64) YkFurniture_SetPosInt((uintptr_t)self, t12, t11, reg_ebx, reg_edi, (*out_edx), reg_esi, t8, t10, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t14 = (*out_edx);
    t15 = *(uintptr_t *)((unsigned char *)self + XI_BY(0x20, 0x40));
    l_30.f_0 = t15;
    *out_eax = t15;
    t16 = ((XI_AT(-52) YkFurniture_SetDirInt(0u, (struct o_101cdf50_1 *)self, t15, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebx, reg_edi, (struct o_101cdf50_1 *)reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    return ((uint32_t)t16 & 0xffffff00u) | 1u;
L_101cd109:;
    l_20.a_0[0].f_0 = 0u;
    ((struct o_n22445 *)&l_20.a_0[0].p_4)->a_0[0].f_0 = 1u;
    ((struct o_100013c0_t3 *)&l_20.p_8)->f_0 = 1u;
    l_14.f_0 = 0u;
    l_10.f_0 = 0u;
    l_4.f_0 = 0u;
    l_c.f_0 = 0xffffffffu;
    l_8.f_0 = 0xffffffffu;
    t17 = ((struct o_n22445 *)&l_20.a_0[0].p_4)->a_0[(int32_t)((uint32_t)arg1)].f_0;
    l_28.f_0 = t17;
    t18 = l_20.a_0[(int32_t)((uint32_t)arg1)].f_0;
    l_2c.f_0 = t18;
    *out_eax = arg1;
    t19 = (XI_AT(-48) YkFurniture_Move((struct o_101cd150_0 *)self, t17, reg_ebp, reg_ebx, reg_edi, reg_esi, t18, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return t19;
}

#undef l_10
#undef l_14
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkFurniture_try_move(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) YkFurniture_try_move((struct o_101cd0a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
