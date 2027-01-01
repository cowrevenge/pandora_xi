/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100929d0 */
#define XI_TYPED
#include "Acter_SnapHeightToZoneMap_100929d0.h"
#include "CXiControlActor_SetVec4_100a57c0.h"
#include "VCalibrate2_fn_10181290_10181290.h"
#include "fn_10026e90_10026e90.h"
#include "menu_fulllog_fn_101cc4f0_101cc4f0.h"

/* not converted yet: VCalibrate2_fn_10181300 */
#ifdef XI_JUDGE32
#include "VCalibrate2_fn_10181300_10181300.h"
#ifdef XI_STACK
#define VCalibrate2_fn_10181300(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(VCalibrate2_fn_10181300)((struct VCalibrate2 *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define VCalibrate2_fn_10181300(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(VCalibrate2_fn_10181300)((struct VCalibrate2 *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t VCalibrate2_fn_10181300(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define VCalibrate2_fn_10181300(sp, ...) (VCalibrate2_fn_10181300)(__VA_ARGS__)
#endif
void Acter_SnapHeightToZoneMap(struct o_100929d0_0 *self, uintptr_t in_eax, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_34 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_34;
    struct o_10010020_4 l_30;
    struct o_10010020_4 l_2c;
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_18;
    struct o_10010020_4 l_14;
    uintptr_t l_10;
    struct o_10010020_4 l_c;
    struct o_10010020_4 l_8;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    struct o_100929d0_v69 *t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_14.f_0 = in_esi;
    if (((self->f_120 >> 8u) & 2u) != 0u)
    {
        ecx = self->f_120;
        if (self->f_ee == 0u)
        {
            eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_ee;
            goto L_10092a07;
        }
        eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_ee;
        if (((uint8_t)eax) == 1u)
        {
            goto L_10092a07;
        }
        if (((uint8_t)eax) == 2u)
        {
            goto L_10092a07;
        }
        if (((uint8_t)eax) == 6u)
        {
            goto L_10092a07;
        }
        if (((uint8_t)eax) == 7u)
        {
            goto L_10092a07;
        }
        if (((uint8_t)eax) != 8u)
        {
            goto L_10092b14;
        }
    L_10092a07:;
        l_10 = 0u;
        if ((ecx & 0x100000u) != 0u)
        {
            edx = in_edx;
        }
        else
        {
            t1 = menu_fulllog_fn_101cc4f0();
            if (t1 != (uintptr_t)self)
            {
                t8 = self->f_c;
                l_4.f_0 = t8;
                t9 = self->f_8;
                l_8.f_0 = t9;
                t10 = self->f_4;
                l_c.f_0 = t10;
                l_18.f_0 = (uintptr_t)(&l_10);
                l_1c.f_0 = t8;
                l_20.f_0 = t9;
                l_24.f_0 = t10;
                *out_eax = t8;
                *out_edx = t10;
                t11 = ((uint32_t)VCalibrate2_fn_10181300(-40, g_10631f24, (uintptr_t)(&l_10), t10, t8, reg_ebx, reg_edi, (*out_edx), reg_esi, xi_as_f32((uint32_t)t9), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx));
                t12 = (*out_edx);
                if (((uint8_t)t11) != 1u)
                {
                    eax = t11;
                    edx = t12;
                }
                else
                {
                    edx = t12;
                    t13 = l_10;
                    self->f_8 = t13;
                    eax = t13;
                }
            }
            else
            {
                t2 = self->f_c;
                l_c.f_0 = t2;
                t3 = self->f_8;
                l_8.f_0 = t3;
                t4 = self->f_4;
                l_4.f_0 = t4;
                l_18.f_0 = (uintptr_t)(&l_10);
                l_1c.f_0 = 0x42480000u;
                l_20.f_0 = t2;
                l_24.f_0 = t3;
                l_28.f_0 = t4;
                *out_eax = t4;
                *out_edx = t3;
                t5 = (XI_AT(-44) VCalibrate2_fn_10181290((struct o_10181290_0 *)g_10631f24, 0x42480000u, (float *)(&l_10), t4, t2, xi_as_f32((uint32_t)t3), pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx));
                t6 = (*out_edx);
                if (((uint8_t)t5) != 1u)
                {
                    eax = t5;
                    edx = t6;
                }
                else
                {
                    eax = t5;
                    edx = t6;
                    t7 = l_10;
                    self->f_8 = t7;
                }
            }
        }
        l_18.f_0 = in_ebx;
        l_1c.f_0 = in_edi;
        l_20.f_0 = (uintptr_t)(&self->f_4);
        t14 = (uintptr_t)(&self->f_a0->a_0[13]);
        l_24.f_0 = t14;
        *out_eax = eax;
        *out_ecx = t14;
        t15 = fn_10026e90((struct o_10026e90_0 *)t14, (struct o_10026e90_1 *)(&self->f_4), out_edx);
        t16 = (*out_ecx);
        l_28.f_0 = (uintptr_t)(&self->f_4);
        t17 = (uintptr_t)(&self->f_a0->p_5fc);
        l_2c.f_0 = t17;
        *out_ecx = t16;
        *out_edx = t17;
        t18 = self->f_a0;
        fn_10026e90((struct o_10026e90_0 *)t17, (struct o_10026e90_1 *)(&self->f_4), out_edx);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        t18->f_608 = 0x3f800000u;
        l_30.f_0 = (uintptr_t)(&self->f_4);
        t21 = (uintptr_t)(&self->f_a0->p_5c4);
        l_34.f_0 = t21;
        *out_eax = t21;
        *out_edx = t20;
        t22 = fn_10026e90((struct o_10026e90_0 *)t21, (struct o_10026e90_1 *)(&self->f_4), out_edx);
        t23 = (*out_edx);
        l_20.f_0 = (uintptr_t)(&self->f_4);
        *out_edx = t23;
        t24 = CXiControlActor_SetVec4((struct o_100a57c0_0 *)self->f_a0, (uintptr_t)(&self->f_4), out_edx);
        t25 = (uint32_t)(*out_edx);
        l_20.f_0 = (uintptr_t)(&self->f_4);
        t26 = (uintptr_t)(&self->f_a0->a_0[49]);
        l_24.f_0 = t26;
        fn_10026e90((struct o_10026e90_0 *)t26, (struct o_10026e90_1 *)(&self->f_4), out_edx);
    }
L_10092b14:;
    return;
}

#undef VCalibrate2_fn_10181300
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_SnapHeightToZoneMap(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) Acter_SnapHeightToZoneMap((struct o_100929d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
