/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221030 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KaHelpMes_SetHelpMes_10221030.h"
#include "Font_MeasureTextAll_1011d000.h"
#include "KaHelpMes_ClearHelpMes_102211b0.h"
#include "KaHelpMes_SetDispBuffer_10221680.h"
#include "TargetMenu_CallIfNot3_10139ff0.h"
#include "fn_10312090_10312090.h"
#include "fn_10312980_10312980.h"
#include "fn_10313560_10313560.h"

uintptr_t KaHelpMes_SetHelpMes(struct o_10221030_0 *self, uintptr_t arg1, uintptr_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t arg_0x8, uint32_t arg_0xa, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_n22931 **)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_n22931 *l_4;
    struct o_10001520_v178 arg_at_8;
    arg_at_8.f_0_4 = (uint32_t)arg_0x8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t af;
    uint32_t cf;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uintptr_t t9;
    uint32_t zf;
    l_4 = (struct o_n22931 *)self;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    if (arg1 != 0)
    {
        goto L_10221053;
    }
    t1 = arg_0x8;
    l_18.f_0 = t1;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t2 = ((XI_AT(-28) KaHelpMes_ClearHelpMes((uintptr_t)self, t1, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx)), pnx_callee_eax);
    }
    t3 = (*out_edx);
    *out_edx = t3;
    return ((uint32_t)t2 & 0xffffff00u) | 1u;
L_10221053:;
    l_18.f_0 = arg1;
    *out_eax = arg1;
    {
        pnx_callee_eax = (*out_eax);
        t4 = ((XI_AT(-28) Font_MeasureTextAll((struct o_100a3f10_v110 *)arg1, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    if (((int32_t)t4) <= ((int32_t)self->f_60))
    {
        goto L_1022111d;
    }
    t5 = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)arg_0x8)) * XI_BY(203, 407)));
    l_4 = (struct o_n22931 *)t5;
    t6 = arg_0x8;
    edi = t5 + 0x74u;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = (uint32_t)(t5 + 0x74u) < (uint32_t)t5;
    pf = PARITY((uint8_t)(t5 + 0x74u));
    af = ((((uint32_t)t5 ^ 0x74u) ^ (uint32_t)(t5 + 0x74u)) >> 4u) & 1u;
    zf = (t5 + 0x74u) == 0;
    sf = ((int32_t)(t5 + 0x74u)) < 0;
    of = (((uint32_t)t5 ^ (uint32_t)(t5 + 0x74u)) & ((uint32_t)(t5 + 0x74u) ^ 0x74u)) >> 0x1fu;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t7 = (~((uint32_t)ecx)) - 1u;
    edi = arg1;
    ecx = 0xffffffffu;
    cf = t7 < 2u;
    pf = PARITY((uint8_t)(t7 - 2u));
    af = ((t7 ^ (t7 - 2u)) >> 4u) & 1u;
    zf = t7 == 2u;
    sf = ((int32_t)(t7 - 2u)) < 0;
    of = ((t7 ^ 2u) & (t7 ^ (t7 - 2u))) >> 0x1fu;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = ((struct o_100dde40_v19 *)edi)->f_0_1;
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if ((t7 - 2u) != ((~((uint32_t)ecx)) - 1u))
    {
        ecx = (~((uint32_t)ecx)) - 1u;
        ebx = t6;
        esi = t5 + 0x74u;
        loc_4 = t5;
        goto L_102210bf;
    }
    edx = t7 - 2u;
    ebx = t6;
    esi = t5 + 0x74u;
    loc_4 = t5;
    l_18.f_0 = edx;
    l_1c.f_0 = arg1;
    l_20.f_0 = esi;
    *out_eax = eax;
    *out_ecx = arg1;
    *out_edx = edx;
    t8 = (uint32_t)fn_10312980((struct x_menu_conf1 *)esi, (void *)arg1, edx, in_df);
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        ecx = t9;
        goto L_102210bf;
    }
    eax = t8;
    edx = t10;
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_102210bf:;
    l_18.f_0 = 0xcau;
    l_1c.f_0 = arg1;
    l_20.f_0 = esi;
    arg_0x8 = ((uint32_t)arg_0x8 & (~(0xffffu << 0))) | (((uint32_t)((uint16_t)0x2020u)) << 0);
    arg_0x8 = (((uint32_t)arg_0x8) & (~(0xffu << 16))) | (((uint32_t)((uint8_t)0u)) << 16);
    *out_ecx = ecx;
    fn_10312090((struct o_10001520_v178 *)esi, arg1, 0xcau, eax, (*out_edx), out_edx);
    t11 = (*out_ecx);
    l_4->f_13e = (uint8_t)0u;
    edi = esi;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while ((uint32_t)ecx)
    {
        {
            uint8_t a = (uint8_t)((uint32_t)eax);
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    t12 = 0xcau - ((~((uint32_t)ecx)) - 1u);
    l_24.f_0 = t12;
    l_28.f_0 = (uintptr_t)(&arg_at_8);
    l_2c.f_0 = esi;
    t13 = fn_10313560(esi, (uintptr_t)(&arg_at_8), t12, (uintptr_t)(&arg_at_8), t12, out_edx);
    t14 = (*out_edx);
    l_4->f_13e = (uint8_t)0u;
    self->f_3a1 = (uint8_t)1u;
    l_18.f_0 = ebx;
    eax = t13;
    edx = t14;
    loc_18 = ebx;
L_10221193:;
    *out_edx = edx;
    {
        *out_ecx = g_105781fc;
        (XI_AT(-28) TargetMenu_CallIfNot3(loc_18, eax, out_ecx, out_edx));
        t17 = 0u;
    }
    t18 = (*out_edx);
    *out_edx = t18;
    {
        pnx_callee_eax = (*out_eax);
        t19 = ((XI_AT(-24) KaHelpMes_SetDispBuffer(0u, (uintptr_t)self, 0u, 0u, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, (struct x_menu_conf1 *)(*out_ebp), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    t20 = (*out_edx);
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = t20;
    return ((uint32_t)t19 & 0xffffff00u) | 1u;
L_1022111d:;
    eax = arg1;
    ecx = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)arg_0x8)) * XI_BY(1, 5)));
    edx = (uint32_t)arg_0x8 * 0x19u;
    ebx = (uintptr_t)(((unsigned char *)self + ((int32_t)((uint32_t)arg_0x8)) * XI_BY(203, 407)));
    esi = (uintptr_t)(((unsigned char *)self + XI_BY(0x74, 0xe8) + ((int32_t)((uint32_t)arg_0x8)) * XI_BY(203, 407)));
    edi = arg_0x8;
L_10221137:;
    if (((struct o_100024f0_v27 *)eax)->f_0 != ((struct o_100024f0_v27 *)esi)->f_0)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
        cf = ((struct o_100024f0_v27 *)eax)->f_0 < ((struct o_100024f0_v27 *)esi)->f_0;
        goto L_1022115b;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_0;
    if (((uint8_t)((uint32_t)ecx)) == 0u)
    {
        goto L_10221157;
    }
    if (((struct o_100024f0_v27 *)eax)->f_1 != ((struct o_100024f0_v27 *)esi)->f_1)
    {
        ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
        cf = ((struct o_100024f0_v27 *)eax)->f_1 < ((struct o_100024f0_v27 *)esi)->f_1;
        goto L_1022115b;
    }
    ecx = (((uint32_t)ecx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    edx = (((uint32_t)edx) & 0xffffff00u) | ((struct o_100024f0_v27 *)eax)->f_1;
    if (((uint8_t)ecx) != 0u)
    {
        eax = (uintptr_t)((((struct o_100024f0_v27 *)eax) + (1)));
        esi = (uintptr_t)((((struct o_100024f0_v27 *)esi) + (1)));
        goto L_10221137;
    }
L_10221157:;
    eax = 0u;
L_10221160:;
    if (((uint32_t)eax) != 0u)
    {
        goto L_1022116e;
    }
    *out_ebx = l_8.f_0;
    *out_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    *out_ebp = l_c.f_0;
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_1022115b:;
    eax = ((-cf) + 1u) - cf;
    goto L_10221160;
L_1022116e:;
    l_18.f_0 = 0xcau;
    l_1c.f_0 = arg1;
    l_20.f_0 = (uintptr_t)(&((struct o_10221030_v33 *)ebx)->a_0[29]);
    *out_edx = (uint32_t)edx;
    t15 = fn_10312090((struct o_10001520_v178 *)(&((struct o_10221030_v33 *)ebx)->a_0[29]), arg1, 0xcau, (uintptr_t)(&((struct o_10221030_v33 *)ebx)->a_0[29]), (*out_edx), out_edx);
    t16 = (*out_edx);
    ((struct o_10221030_v33 *)ebx)->f_13e = (uint8_t)0u;
    self->f_3a1 = (uint8_t)0u;
    l_18.f_0 = edi;
    eax = t15;
    edx = t16;
    loc_18 = edi;
    goto L_10221193;
    return 0u;
}

#undef arg_at_8
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaHelpMes_SetHelpMes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a8) KaHelpMes_SetHelpMes((struct o_10221030_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
