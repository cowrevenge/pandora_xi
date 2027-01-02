/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a4d10 */
#define XI_TYPED
#include "XiCollisionActor_CorrectNormal_100a4d10.h"
#include "VCalibrate2_fn_101814d0_101814d0.h"
#include "XiControlActor_XiControlActor_empty_vslot131_100aa820.h"
#include "YmCameraManager_fn_100274b0_100274b0.h"
#include "sceVu0OuterProduct_10027550.h"
#include "vec3_add_10026fa0.h"
#include "vec3_scale_100271f0.h"
#include "vec3_scale_to_100272e0.h"
#include "vec3_sub_10027120.h"

uintptr_t XiCollisionActor_CorrectNormal(struct o_100a4d10_0 *self, uintptr_t in_esi, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_dc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-220)))
#define l_d8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-216)))
#define l_d4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-212)))
#define l_d0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-208)))
#define l_cc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-204)))
#define l_c8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-200)))
#define l_c4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-196)))
#define l_c0 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-192)))
#define l_bc (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-188)))
#define l_b8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-184)))
#define l_b4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-180)))
#define l_b0 (*(struct o_n23097 *)(uintptr_t)(xi_my + (-176)))
#define l_a0 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-160)))
#define l_9c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-156)))
#define l_98 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-152)))
#define l_94 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-148)))
#define l_90 (*(struct o_1004e360_1 *)(uintptr_t)(xi_my + (-144)))
#define l_80 (*(struct o_1004e360_1 *)(uintptr_t)(xi_my + (-128)))
#define l_70 (*(struct o_10056390_t3 *)(uintptr_t)(xi_my + (-112)))
#define l_60 (*(struct o_10003890_v392 *)(uintptr_t)(xi_my + (-96)))
#define l_50 (*(struct o_10056390_t3 *)(uintptr_t)(xi_my + (-80)))
#define l_40 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-64)))
#define l_30 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-48)))
#define l_20 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-32)))
#define l_10 (*(struct o_10003710_v59 *)(uintptr_t)(xi_my + (-16)))
#else
    struct o_10005a40_v6732 l_dc;
    struct o_10005a40_v6732 l_d8;
    struct o_10005a40_v6732 l_d4;
    struct o_10005a40_v6732 l_d0;
    struct o_10005a40_v6732 l_cc;
    struct o_10005a40_v6732 l_c8;
    struct o_10005a40_v6732 l_c4;
    struct o_10005a40_v6732 l_c0;
    struct o_10005a40_v6732 l_bc;
    struct o_10005a40_v6732 l_b8;
    struct o_10005a40_v6732 l_b4;
    struct o_n23097 l_b0;
    struct o_100013c0_t3 l_a0;
    struct o_100013c0_t3 l_9c;
    struct o_100013c0_t3 l_98;
    struct o_100013c0_t3 l_94;
    struct o_1004e360_1 l_90;
    struct o_1004e360_1 l_80;
    struct o_10056390_t3 l_70;
    struct o_10003890_v392 l_60;
    struct o_10056390_t3 l_50;
    struct o_10003710_v59 l_40;
    struct o_10003710_v59 l_30;
    struct o_10003710_v59 l_20;
    struct o_10003710_v59 l_10;
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d10;
    double d11;
    double d17;
    double d8;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t loc_b4;
    uintptr_t t1;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uint32_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    l_b4.f_0 = in_esi;
    l_b8.f_0 = (uintptr_t)(&l_40);
    l_bc.f_0 = 0xau;
    XI_CALL_AT(-180, (uintptr_t)self->f_0->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0xau, (uintptr_t)(&l_40));
    l_b8.f_0 = (uintptr_t)(&l_30);
    l_bc.f_0 = 0xbu;
    XI_CALL_AT(-180, (uintptr_t)self->f_0->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)0xbu, (uintptr_t)(&l_30));
    l_b8.f_0 = (uintptr_t)(&l_20);
    l_bc.f_0 = 8u;
    XI_CALL_AT(-180, (uintptr_t)self->f_0->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)8u, (uintptr_t)(&l_20));
    l_b8.f_0 = (uintptr_t)(&l_10);
    l_bc.f_0 = 9u;
    XI_CALL_AT(-180, (uintptr_t)self->f_0->f_1c4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)(&l_10));
    l_b8.f_0 = (uintptr_t)(&l_30);
    l_bc.f_0 = (uintptr_t)(&l_40);
    l_c0.f_0 = (uintptr_t)(&l_70);
    vec3_add((struct o_10003890_v392 *)(&l_70), (struct o_10003890_v392 *)(&l_40), (struct o_10003890_v392 *)(&l_30));
    l_c4.f_0 = (uintptr_t)(&l_10);
    l_c8.f_0 = (uintptr_t)(&l_20);
    l_cc.f_0 = (uintptr_t)(&l_50);
    *out_eax = (uintptr_t)(&l_50);
    *out_edx = (uintptr_t)(&l_20);
    t1 = vec3_add((struct o_10003890_v392 *)(&l_50), (struct o_10003890_v392 *)(&l_20), (struct o_10003890_v392 *)(&l_10));
    t2 = (*out_edx);
    l_d0.f_0 = 0x3f000000u;
    l_d4.f_0 = (uintptr_t)(&l_70);
    *out_ecx = (uintptr_t)(&l_70);
    t3 = (vec3_scale((struct o_10026ef0_0 *)(&l_70), xi_as_f32(0x3f000000u), &pnx_callee_eax), pnx_callee_eax);
    t4 = (*out_ecx);
    l_d8.f_0 = 0x3f000000u;
    l_dc.f_0 = (uintptr_t)(&l_50);
    *out_edx = (uintptr_t)(&l_50);
    (vec3_scale((struct o_10026ef0_0 *)(&l_50), xi_as_f32(0x3f000000u), &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_edx);
    l_b8.f_0 = 1u;
    l_bc.f_0 = (uintptr_t)(&l_90);
    l_c0.f_0 = (uintptr_t)(&l_70);
    *out_eax = (uintptr_t)(&l_90);
    {
        pnx_callee_eax = (*out_eax);
        t6 = ((XI_AT(-196) VCalibrate2_fn_101814d0((struct o_101814d0_0 *)g_10631f24, &l_70, (struct o_10056390_t3 *)(&l_90), 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    }
    if (((uint8_t)t6) == 0u)
    {
        eax = t6;
        loc_b4 = in_esi;
    }
    else
    {
        l_b8.f_0 = 1u;
        l_bc.f_0 = (uintptr_t)(&l_80);
        l_c0.f_0 = (uintptr_t)(&l_50);
        *out_eax = (uintptr_t)(&l_50);
        {
            pnx_callee_eax = (*out_eax);
            t7 = ((XI_AT(-196) VCalibrate2_fn_101814d0((struct o_101814d0_0 *)g_10631f24, &l_50, (struct o_10056390_t3 *)(&l_80), 1u, &pnx_callee_eax, out_edx)), pnx_callee_eax);
        }
        if (((uint8_t)t7) == 0u)
        {
            eax = t7;
            loc_b4 = in_esi;
        }
        else
        {
            eax = t7;
            d8 = (double)l_90.f_0;
            d9 = (double)l_80.f_0;
            if (d8 != d9)
            {
                goto L_100a4e1b;
            }
            eax = ((uint32_t)eax & 0xffff0000u) | ((uint16_t)xi_fsw(d8, d9, (*pnx_top), 0u, (uint32_t)in_fswx));
            d10 = (double)(*(&l_90.f_8));
            d11 = (double)(*(&l_80.f_8));
            if (d10 == d11)
            {
                eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d10, d11, (*pnx_top), 0u, (uint32_t)in_fswx));
                loc_b4 = l_b4.f_0;
                goto L_100a4ec2;
            }
        L_100a4e1b:;
            l_b8.f_0 = (uintptr_t)(&l_90);
            l_bc.f_0 = (uintptr_t)(&l_80);
            l_c0.f_0 = (uintptr_t)(&l_60);
            {
                pnx_callee_eax = (*out_eax);
                (vec3_sub(&l_60, (struct o_10003890_v392 *)(&l_80), (struct o_10003890_v392 *)(&l_90), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
            }
            l_c4.f_0 = (uintptr_t)(&l_a0);
            l_c8.f_0 = (uintptr_t)(&l_60);
            l_cc.f_0 = (uintptr_t)(&l_a0);
            l_a0.f_0 = 0u;
            l_9c.f_0 = 0xbf800000u;
            l_98.f_0 = 0u;
            l_94.f_0 = 0x3f800000u;
            (XI_AT(-208) sceVu0OuterProduct((uintptr_t)(&l_a0), &l_60, (struct o_10003890_v392 *)(&l_a0), (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
            l_d0.f_0 = (uintptr_t)(&l_a0);
            l_d4.f_0 = (uintptr_t)(&l_60);
            l_d8.f_0 = (uintptr_t)(&l_b0);
            *out_eax = (uintptr_t)(&l_b0);
            *out_edx = (uintptr_t)(&l_60);
            t12 = (XI_AT(-220) sceVu0OuterProduct((uintptr_t)(&l_b0), &l_60, (struct o_10003890_v392 *)(&l_a0), (*out_edx), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_edx));
            t13 = (uint32_t)(*out_edx);
            l_dc.f_0 = (uintptr_t)(&l_b0);
            *out_ecx = (uintptr_t)(&l_b0);
            *out_edx = t13;
            t14 = (uint32_t)YmCameraManager_fn_100274b0((struct o_10003890_v392 *)(&l_b0), t12, in_fswx, pnx_st, pnx_top, pnx_fcw);
            t15 = (*out_ecx);
            t16 = (uint32_t)(*out_edx);
            d17 = (double)(*(&l_b0.f_4));
            if ((xi_fsw(d17, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u) != 0u)
            {
                eax = xi_fsw(d17, (double)g_103295d8, (*pnx_top), 0u, (uint32_t)in_fswx) & 0x4100u;
                edx = t16;
            }
            else
            {
                ecx = t15;
                l_b8.f_0 = 0xbf800000u;
                l_bc.f_0 = (uintptr_t)(&l_b0);
                l_c0.f_0 = (uintptr_t)(&l_b0);
                *out_eax = (uintptr_t)(&l_b0);
                *out_edx = (uintptr_t)(&l_b0);
                t18 = (vec3_scale_to((struct o_10003890_v392 *)(&l_b0), (struct o_10003890_v392 *)(&l_b0), xi_as_f32(0xbf800000u), &pnx_callee_eax, out_ecx), (uint32_t)pnx_callee_eax);
                t19 = (*out_edx);
                eax = t18;
                edx = t19;
            }
            ((struct o_100013c0_t3 *)&l_b0.p_c)->f_0 = 0x3f800000u;
            l_b8.f_0 = (uintptr_t)(&l_b0);
            t20 = XiControlActor_XiControlActor_empty_vslot131((struct o_100aa820_0 *)self, (struct o_100aa820_1 *)(&l_b0), in_fswx, pnx_st, pnx_top, pnx_fcw);
            eax = t20;
            loc_b4 = l_b4.f_0;
        }
    }
L_100a4ec2:;
    *out_esi = loc_b4;
    return eax;
}

#undef l_10
#undef l_20
#undef l_30
#undef l_40
#undef l_50
#undef l_60
#undef l_70
#undef l_80
#undef l_90
#undef l_94
#undef l_98
#undef l_9c
#undef l_a0
#undef l_b0
#undef l_b4
#undef l_b8
#undef l_bc
#undef l_c0
#undef l_c4
#undef l_c8
#undef l_cc
#undef l_d0
#undef l_d4
#undef l_d8
#undef l_dc

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiCollisionActor_CorrectNormal(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a3) XiCollisionActor_CorrectNormal((struct o_100a4d10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
