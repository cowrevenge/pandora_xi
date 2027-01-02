/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fc4c0 */
#define XI_TYPED
#include "YkWndTrack_fn_101fc4c0_101fc4c0.h"
#include "CTkMenuCtrlData_Blur4Draw_10119f80.h"
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#include "YmMenuShape_Draw_1011fb60.h"
#include "YmMenuShape_ExtraDraw_1011fc80.h"

uintptr_t YkWndTrack_fn_101fc4c0(struct o_101fc4c0_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t in_fswx, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_101359c0_v40 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_101359c0_v40 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    struct o_1013ff90_v14 *ecx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 2u;
    l_20.f_0 = (uintptr_t)(&l_8);
    t1 = (uintptr_t)self->f_8;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edi = 0u;
    *out_eax = (uintptr_t)(&l_8);
    t2 = (XI_AT(-36) CTkMenuCtrlData_GetButtonLocate((struct o_10118900_0 *)t1, 1u, (uintptr_t)(&l_8), 2u, 1u, reg_ebx, (*out_edi), (*out_edx), out_edx));
    if (self->f_8->f_4c != 2u)
    {
        goto L_101fc553;
    }
    eax = t2;
    ecx = self->f_8;
    if (((int16_t)ecx->f_5e) <= 0)
    {
        goto L_101fc523;
    }
    eax = ((uint32_t)eax & 0xffff0000u) | ecx->f_5e;
    l_14.f_0 = eax;
    l_18.f_0 = 0x1eu;
    t3 = ((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4;
    l_1c.f_0 = t3;
    t4 = l_8.f_0_4;
    l_20.f_0 = t4;
    t5 = self->a_18[(int32_t)((uint32_t)self->f_14)];
    l_24.f_0 = t5;
    *out_eax = t5;
    *out_edx = self->f_14;
    t6 = self->f_14;
    {
        pnx_callee_eax = (*out_eax);
        reg_ecx = (uintptr_t)ecx;
        t7 = ((XI_AT(-40) CTkMenuCtrlData_Blur4Draw(t5, t4, t3, 0x1eu, eax, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t8 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
L_101fc523:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0u;
    l_20.f_0 = 0x80805020u;
    l_24.f_0 = 0x3f800000u;
    l_28.f_0 = 0x3f800000u;
    t9 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
    l_2c.f_0 = t9;
    t10 = (uint32_t)((int16_t)l_8.f_0_2);
    l_30.f_0 = t10;
    *out_eax = self->f_14;
    *out_edx = t10;
    t11 = self->f_14;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-52) YmMenuShape_ExtraDraw(0u, self->a_18[(int32_t)((uint32_t)t11)], 0x3f800000u, 0x80805020u, 0u, 0u, t10, t9, 0x3f800000u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, (*out_edi), reg_esi, xi_as_f32(0x3f800000u), xi_as_f32(0x3f800000u), 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t13;
    return t12;
L_101fc553:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    t14 = (uint32_t)((int16_t)((struct o_101359c0_v40 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2);
    l_20.f_0 = t14;
    t15 = (uint32_t)((int16_t)l_8.f_0_2);
    l_24.f_0 = t15;
    *out_eax = self->f_14;
    *out_edx = t15;
    t16 = self->f_14;
    {
        pnx_callee_eax = (*out_eax);
        t17 = (XI_AT(-40) YmMenuShape_Draw(0u, self->a_18[(int32_t)((uint32_t)t16)], 0u, t15, t14, 0x80808080u, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, reg_ebp, reg_ebx, (*out_edi), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t18 = (*out_edx);
    *out_edi = in_edi;
    *out_edx = t18;
    return t17;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndTrack_fn_101fc4c0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) YkWndTrack_fn_101fc4c0((struct o_101fc4c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
