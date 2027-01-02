/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018a340 */
#define XI_TYPED
#include "Env_BlendTimeOfDay_1018a340.h"
#include "Blend_AllocResult_1018aeb0.h"
#include "Blend_FreeResult_1018ada0.h"
#include "Env_BlendKeys_10189490.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiDateTime_ctor_v_1018bbb0.h"
#include "YmCombineWeather_fn_1018a220_1018a220.h"
#include "YmCombineWeather_fn_1018a260_1018a260.h"
#include "YmCombineWeather_fn_1018a2a0_1018a2a0.h"
#include "YmCombineWeather_fn_1018a2c0_1018a2c0.h"
#include "YmResource_YmResource_GetActivateTime_10072180.h"
#include "zone_get_clock_time_10189c60.h"

void Env_BlendTimeOfDay(struct o_1018a340_0 *self, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uintptr_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(float *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(uintptr_t *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_100013c0_t3 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6146 l_20;
    uintptr_t l_1c;
    float l_18;
    uintptr_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d103;
    uintptr_t eax;
    struct o_1018a340_v186 *ebx;
    uintptr_t ecx;
    struct o_1018a340_v186 *edi;
    uintptr_t edx;
    uintptr_t loc_34;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t100;
    uintptr_t t101;
    uintptr_t t102;
    uintptr_t t104;
    uintptr_t t105;
    uintptr_t t106;
    uintptr_t t11;
    struct o_10189ca0_v266 *t12;
    uintptr_t *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t *t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t *t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uintptr_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t5;
    uintptr_t t50;
    uintptr_t t51;
    uint32_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uintptr_t t56;
    uintptr_t t57;
    uint32_t t58;
    uintptr_t t59;
    uintptr_t t6;
    uint32_t t60;
    uintptr_t t61;
    uintptr_t *t62;
    uintptr_t t63;
    uintptr_t t64;
    float *t65;
    uintptr_t t66;
    uintptr_t t67;
    uintptr_t t68;
    uintptr_t *t69;
    uintptr_t t7;
    uintptr_t t70;
    uintptr_t t71;
    uintptr_t *t72;
    uintptr_t t73;
    uintptr_t t74;
    uintptr_t t75;
    uintptr_t t76;
    uintptr_t *t77;
    uintptr_t t78;
    uintptr_t t79;
    struct o_10189ca0_v266 *t8;
    float *t80;
    uintptr_t t81;
    uintptr_t t82;
    uintptr_t t83;
    uintptr_t t84;
    uintptr_t t85;
    uintptr_t *t86;
    uintptr_t t87;
    uintptr_t t88;
    uintptr_t *t89;
    uintptr_t *t9;
    uintptr_t t90;
    uintptr_t t91;
    uintptr_t t92;
    uintptr_t t93;
    uintptr_t t94;
    uintptr_t t95;
    uintptr_t t96;
    uintptr_t *t97;
    uintptr_t t98;
    uintptr_t t99;
    l_24.f_0 = in_ebx;
    l_28.f_0 = in_ebp;
    l_2c.f_0 = in_esi;
    l_30.f_0 = in_edi;
    l_34.f_0 = (uintptr_t)(&l_14);
    *out_edx = in_edx;
    zone_get_clock_time((struct o_10004ed0_0 *)(&l_14));
    t1 = (*out_edx);
    if (self->f_2c != 0)
    {
        edx = t1;
    }
    else
    {
        eax = self->f_2c;
        edx = t1;
        if (self->f_35 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_35;
            *out_edx = edx;
            (XI_AT(-52) YmCombineWeather_fn_1018a220((struct o_1018a220_0 *)self, &reg_ecx));
            t2 = (*out_edx);
            edx = t2;
        }
    }
    if (self->f_30 == 0)
    {
        eax = self->f_30;
        if (self->f_35 == 0u)
        {
            eax = ((uint32_t)eax & 0xffffff00u) | self->f_35;
            *out_edx = edx;
            (XI_AT(-52) YmCombineWeather_fn_1018a260(0u, (uintptr_t)self, (*out_eax), (*out_edx), (*out_esi), (*out_esi), out_edx, &pnx_callee_esi));
            t3 = (*out_edx);
            edx = t3;
        }
    }
    if (self->f_30 != 0)
    {
        ecx = self->f_30;
        if ((*((struct o_10189ca0_v266 **)ecx)) != 0)
        {
            if (self->f_2c != 0)
            {
                eax = self->f_2c;
                if ((*((struct o_10189ca0_v266 **)eax)) != 0)
                {
                    if (ecx != eax)
                    {
                        l_34.f_0 = (uintptr_t)(&l_1c);
                        *out_eax = eax;
                        *out_edx = edx;
                        zone_get_clock_time((struct o_10004ed0_0 *)(&l_1c));
                        t4 = 0u;
                        t5 = (*out_edx);
                        *out_edx = t5;
                        t6 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_18));
                        t7 = (*out_edx);
                        XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_20));
                        l_34.f_0 = (uintptr_t)(&l_8);
                        t8 = *((struct o_10189ca0_v266 **)self->f_2c);
                        *out_eax = (uintptr_t)t8;
                        *out_edx = (uintptr_t)(&l_8);
                        t9 = ((uintptr_t *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)t8, (struct o_10004ed0_0 *)(&l_8), (*out_ebx))));
                        t10 = (*out_edx);
                        l_34.f_0 = *t9;
                        *out_edx = t10;
                        Time_Normalize((struct o_10005a40_v6732 *)(&l_18), *t9, (*out_eax), (*out_edx), out_edx);
                        t11 = (*out_edx);
                        l_34.f_0 = (uintptr_t)(&l_8);
                        t12 = *((struct o_10189ca0_v266 **)self->f_30);
                        *out_eax = (uintptr_t)t12;
                        *out_edx = t11;
                        t13 = ((uintptr_t *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)t12, (struct o_10004ed0_0 *)(&l_8), (*out_ebx))));
                        t14 = (*out_edx);
                        l_34.f_0 = *t13;
                        *out_eax = *t13;
                        t15 = *t13;
                        t16 = Time_Normalize((struct o_10005a40_v6732 *)(&l_20), t15, (*out_eax), (*out_edx), out_edx);
                        t17 = (uint32_t)l_1c - (*(uint32_t *)&l_18);
                        l_34.f_0 = t17;
                        Time_Normalize((struct o_10005a40_v6732 *)(&l_1c), t17, (*out_eax), (*out_edx), out_edx);
                        t18 = (uint32_t)l_20.f_0 - (*(uint32_t *)&l_18);
                        l_34.f_0 = t18;
                        *out_edx = *(uint32_t *)&l_18;
                        t19 = *(uint32_t *)&l_18;
                        Time_Normalize((struct o_10005a40_v6732 *)(&l_20), t18, (*out_eax), (*out_edx), out_edx);
                        t20 = (*out_edx);
                        if (((int32_t)l_20.f_0) >= 0)
                        {
                            edx = t20;
                        }
                        else
                        {
                            eax = l_20.f_0;
                            edx = t20;
                            l_34.f_0 = 0x4f1a00u;
                            *out_eax = eax;
                            {
                                pnx_callee_eax = (*out_eax);
                                t21 = (Time_SetNormalized((uintptr_t)(&l_10), 0x4f1a00u, &pnx_callee_eax, out_edx), pnx_callee_eax);
                            }
                            t22 = (uint32_t)l_10 + (uint32_t)l_20.f_0;
                            l_34.f_0 = t22;
                            *out_edx = t22;
                            Time_Normalize((struct o_10005a40_v6732 *)(&l_20), t22, (*out_eax), (*out_edx), out_edx);
                            t23 = (*out_edx);
                            edx = t23;
                        }
                        if (((int32_t)l_1c) < 0)
                        {
                            eax = l_1c;
                            l_34.f_0 = 0x4f1a00u;
                            *out_edx = edx;
                            {
                                pnx_callee_eax = (*out_eax);
                                (Time_SetNormalized((uintptr_t)(&l_10), 0x4f1a00u, &pnx_callee_eax, out_edx), pnx_callee_eax);
                            }
                            t24 = (*out_edx);
                            t25 = (uint32_t)l_10 + (uint32_t)l_1c;
                            l_34.f_0 = t25;
                            Time_Normalize((struct o_10005a40_v6732 *)(&l_1c), t25, (*out_eax), (*out_edx), out_edx);
                        }
                        if (((int32_t)l_1c) <= ((int32_t)l_20.f_0))
                        {
                            edx = l_20.f_0;
                        }
                        else
                        {
                            eax = l_1c;
                            edx = l_20.f_0;
                            *out_eax = eax;
                            *out_edx = edx;
                            t26 = (uint32_t)(XI_AT(-52) YmCombineWeather_fn_1018a220((struct o_1018a220_0 *)self, &reg_ecx));
                            t27 = (*out_edx);
                            *out_edx = t27;
                            (XI_AT(-52) YmCombineWeather_fn_1018a260(0u, (uintptr_t)self, (*out_eax), (*out_edx), (*out_esi), (*out_esi), out_edx, &pnx_callee_esi));
                            t28 = (*out_edx);
                            edx = t28;
                        }
                    }
                }
            }
        }
    }
    if (self->f_24 == 0)
    {
        eax = (uintptr_t)self->f_24;
        goto L_1018a587;
    }
    eax = (uintptr_t)self->f_24;
    if ((uintptr_t)self->f_28 == eax)
    {
        goto L_1018a595;
    }
    l_34.f_0 = (uintptr_t)(&l_1c);
    *out_eax = (uintptr_t)(&l_1c);
    *out_edx = edx;
    zone_get_clock_time((struct o_10004ed0_0 *)(&l_1c));
    t29 = 0u;
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_18));
    t32 = (*out_edx);
    t33 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_20));
    l_34.f_0 = (uintptr_t)(&l_8);
    *out_edx = (uintptr_t)(&l_8);
    t34 = ((uintptr_t *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)self->f_24, (struct o_10004ed0_0 *)(&l_8), (*out_ebx))));
    t35 = (*out_edx);
    l_34.f_0 = *t34;
    *out_edx = t35;
    Time_Normalize((struct o_10005a40_v6732 *)(&l_18), *t34, (*out_eax), (*out_edx), out_edx);
    t36 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_8);
    *out_eax = (uintptr_t)(&l_8);
    *out_edx = t36;
    t37 = ((uintptr_t *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)self->f_28, (struct o_10004ed0_0 *)(&l_8), (*out_ebx))));
    t38 = (*out_edx);
    l_34.f_0 = *t37;
    *out_eax = *t37;
    *out_edx = t38;
    t39 = *t37;
    t40 = Time_Normalize((struct o_10005a40_v6732 *)(&l_20), t39, (*out_eax), (*out_edx), out_edx);
    t41 = (*out_edx);
    t42 = (uint32_t)l_1c - (*(uint32_t *)&l_18);
    l_34.f_0 = t42;
    t43 = Time_Normalize((struct o_10005a40_v6732 *)(&l_1c), t42, (*out_eax), (*out_edx), out_edx);
    t44 = (uint32_t)l_20.f_0 - (*(uint32_t *)&l_18);
    l_34.f_0 = t44;
    *out_edx = t44;
    Time_Normalize((struct o_10005a40_v6732 *)(&l_20), t44, (*out_eax), (*out_edx), out_edx);
    t45 = (*out_edx);
    if (((int32_t)l_20.f_0) >= 0)
    {
        edx = t45;
    }
    else
    {
        eax = l_20.f_0;
        edx = t45;
        l_34.f_0 = 0x4f1a00u;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            (Time_SetNormalized((uintptr_t)(&l_10), 0x4f1a00u, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t46 = (*out_edx);
        t47 = (uint32_t)l_10 + (uint32_t)l_20.f_0;
        l_34.f_0 = t47;
        *out_edx = t46;
        Time_Normalize((struct o_10005a40_v6732 *)(&l_20), t47, (*out_eax), (*out_edx), out_edx);
        t48 = (*out_edx);
        edx = t48;
    }
    if (((int32_t)l_1c) < 0)
    {
        eax = l_1c;
        l_34.f_0 = 0x4f1a00u;
        {
            pnx_callee_eax = (*out_eax);
            (Time_SetNormalized((uintptr_t)(&l_10), 0x4f1a00u, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t49 = (uint32_t)l_10 + (uint32_t)l_1c;
        l_34.f_0 = t49;
        *out_edx = l_1c;
        t50 = l_1c;
        Time_Normalize((struct o_10005a40_v6732 *)(&l_1c), t49, (*out_eax), (*out_edx), out_edx);
        t51 = (*out_edx);
        edx = t51;
    }
    if (((int32_t)l_1c) <= ((int32_t)l_20.f_0))
    {
        eax = l_1c;
        goto L_1018a595;
    }
    eax = l_1c;
L_1018a587:;
    *out_eax = eax;
    *out_edx = edx;
    (XI_AT(-52) YmCombineWeather_fn_1018a2a0((struct o_1018a2a0_0 *)self, (*out_eax), (uintptr_t)self, (*out_esi), &reg_ecx, out_edx, &pnx_callee_esi));
    t52 = 0u;
    t53 = (*out_edx);
    *out_edx = t53;
    t54 = (XI_AT(-52) YmCombineWeather_fn_1018a2c0((struct o_1018a2c0_0 *)self, (*out_eax), (uintptr_t)self, (*out_esi), &reg_ecx, out_edx, &pnx_callee_esi));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
L_1018a595:;
    if (self->f_24 == 0)
    {
        goto L_1018a757;
    }
    ebx = self->f_28;
    edi = self->f_24;
    if (ebx == 0)
    {
        goto L_1018a757;
    }
    *out_edx = edx;
    Blend_FreeResult((struct o_1018ada0_0 *)self, (*out_eax), &reg_ecx, out_edx, &pnx_callee_esi);
    t56 = (*out_edx);
    if (edi == ebx)
    {
        goto L_1018a751;
    }
    edx = t56;
    l_34.f_0 = (uintptr_t)(&ebx->p_30);
    l_c = (uintptr_t)(&edi->p_30);
    l_38.f_0 = (uintptr_t)(&edi->p_30);
    l_8 = (uintptr_t)(&ebx->p_30);
    {
        l_38.f_0 = (uintptr_t)(&edi->p_30);
        l_34.f_0 = (uintptr_t)(&ebx->p_30);
        reg_ecx = (uintptr_t)self;
        *out_edx = edx;
        t57 = (uintptr_t)(XI_AT(-60) Blend_AllocResult((uintptr_t)(&ebx->p_30), &reg_ecx, out_edx));
    }
    t58 = (uint32_t)(*out_edx);
    self->f_20 = t57;
    *out_edx = t58;
    t59 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_1c));
    t60 = (uint32_t)(*out_edx);
    t61 = XiDateTime_ctor_v((struct o_100013c0_t3 *)(&l_20));
    l_34.f_0 = (uintptr_t)(&l_10);
    *out_edx = (uintptr_t)(&l_10);
    t62 = ((uintptr_t *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)edi, (struct o_10004ed0_0 *)(&l_10), (*out_ebx))));
    t63 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_18);
    *out_eax = (uintptr_t)(&l_18);
    *out_edx = t63;
    t64 = *t62;
    t65 = ((float *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)ebx, (struct o_10004ed0_0 *)(&l_18), (*out_ebx))));
    t66 = (*out_edx);
    if (((int32_t)(*(uint32_t *)&(*t65))) >= ((int32_t)t64))
    {
        edx = t66;
        l_34.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        *out_edx = edx;
        t77 = ((uintptr_t *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)edi, (struct o_10004ed0_0 *)(&l_4), (*out_ebx))));
        t78 = (*out_edx);
        l_34.f_0 = (uintptr_t)(&l_18);
        t79 = *t77;
        t80 = ((float *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)ebx, (struct o_10004ed0_0 *)(&l_18), (*out_ebx))));
        t81 = (*(uint32_t *)&(*t80)) - (uint32_t)t79;
        l_34.f_0 = t81;
        *out_edx = t81;
        {
            pnx_callee_eax = (*out_eax);
            (Time_SetNormalized((uintptr_t)(&l_10), t81, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t82 = (*out_edx);
        t83 = l_10;
        l_34.f_0 = t83;
        eax = t83;
        edx = t82;
        loc_34 = t83;
    }
    else
    {
        eax = (uintptr_t)t65;
        edx = t66;
        l_34.f_0 = 0x4f1a00u;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t67 = (Time_SetNormalized((uintptr_t)(&l_18), 0x4f1a00u, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t68 = (*out_edx);
        l_34.f_0 = (uintptr_t)(&l_10);
        t69 = ((uintptr_t *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)edi, (struct o_10004ed0_0 *)(&l_10), (*out_ebx))));
        t70 = (*(uint32_t *)&l_18) - (uint32_t)(*t69);
        l_34.f_0 = t70;
        *out_edx = t70;
        Time_Normalize((struct o_10005a40_v6732 *)(&l_18), t70, (*out_eax), (*out_edx), out_edx);
        t71 = (*out_edx);
        l_34.f_0 = (uintptr_t)(&l_4);
        *out_eax = (uintptr_t)(&l_4);
        *out_edx = t71;
        t72 = ((uintptr_t *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)ebx, (struct o_10004ed0_0 *)(&l_4), (*out_ebx))));
        t73 = (*out_edx);
        t74 = (uint32_t)(*t72) + (*(uint32_t *)&l_18);
        l_34.f_0 = t74;
        *out_eax = t74;
        {
            pnx_callee_eax = (*out_eax);
            t75 = (Time_SetNormalized((uintptr_t)(&l_10), t74, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t76 = l_10;
        l_34.f_0 = t76;
        eax = t75;
        edx = t76;
        loc_34 = t76;
    }
    *out_eax = eax;
    *out_edx = edx;
    t84 = Time_Normalize((struct o_10005a40_v6732 *)(&l_1c), loc_34, (*out_eax), (*out_edx), out_edx);
    t85 = (*out_edx);
    l_34.f_0 = (uintptr_t)(&l_4);
    *out_edx = t85;
    t86 = ((uintptr_t *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)edi, (struct o_10004ed0_0 *)(&l_4), (*out_ebx))));
    t87 = (*out_edx);
    if (((int32_t)l_14) >= ((int32_t)(*t86)))
    {
        eax = *t86;
        l_34.f_0 = (uintptr_t)(&l_4);
        *out_eax = eax;
        *out_edx = (uintptr_t)(&l_4);
        t97 = ((uintptr_t *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)edi, (struct o_10004ed0_0 *)(&l_4), (*out_ebx))));
        t98 = (*out_edx);
        t99 = (uint32_t)l_14 - (uint32_t)(*t97);
        l_34.f_0 = t99;
        *out_eax = *t97;
        t100 = *t97;
        {
            pnx_callee_eax = (*out_eax);
            t101 = (Time_SetNormalized((uintptr_t)(&l_10), t99, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t102 = l_10;
        l_34.f_0 = t102;
        eax = t101;
        edx = t102;
        loc_34 = t102;
    }
    else
    {
        eax = *t86;
        edx = t87;
        l_34.f_0 = 0x4f1a00u;
        *out_eax = eax;
        {
            pnx_callee_eax = (*out_eax);
            t88 = (Time_SetNormalized((uintptr_t)(&l_18), 0x4f1a00u, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        l_34.f_0 = (uintptr_t)(&l_4);
        *out_edx = (uintptr_t)(&l_4);
        t89 = ((uintptr_t *)(XI_AT(-56) YmResource_YmResource_GetActivateTime((struct o_10072180_0 *)edi, (struct o_10004ed0_0 *)(&l_4), (*out_ebx))));
        t90 = (*out_edx);
        t91 = (*(uint32_t *)&l_18) - (uint32_t)(*t89);
        l_34.f_0 = t91;
        Time_Normalize((struct o_10005a40_v6732 *)(&l_18), t91, (*out_eax), (*out_edx), out_edx);
        t92 = (uint32_t)l_14 + (*(uint32_t *)&l_18);
        l_34.f_0 = t92;
        *out_eax = t92;
        *out_edx = l_14;
        t93 = l_14;
        {
            pnx_callee_eax = (*out_eax);
            t94 = (Time_SetNormalized((uintptr_t)(&l_10), t92, &pnx_callee_eax, out_edx), pnx_callee_eax);
        }
        t95 = (*out_edx);
        t96 = l_10;
        l_34.f_0 = t96;
        eax = t94;
        edx = t95;
        loc_34 = t96;
    }
    Time_Normalize((struct o_10005a40_v6732 *)(&l_20), loc_34, (*out_eax), (*out_edx), out_edx);
    if (l_1c != 0)
    {
        d103 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)l_20.f_0)) / ((double)((int32_t)l_1c))));
        l_18 = (float)((float)d103);
    }
    else
    {
        *(uint32_t *)&l_18 = 0u;
    }
    t104 = *(uint32_t *)&l_18;
    l_34.f_0 = t104;
    t105 = l_c;
    l_38.f_0 = t105;
    t106 = l_8;
    l_3c.f_0 = t106;
    ((XI_AT(-64) Env_BlendKeys((struct o_10189490_0 *)self->f_20, (struct o_10189490_1 *)t106, (struct o_10189490_1 *)t105, t104, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (*out_esi), 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    *out_ebx = l_24.f_0;
    *out_esi = l_2c.f_0;
    *out_edi = l_30.f_0;
    *out_ebp = l_28.f_0;
    return;
L_1018a751:;
    self->f_20 = (uintptr_t)(&edi->p_30);
L_1018a757:;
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
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define Env_BlendTimeOfDay(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a6) Env_BlendTimeOfDay((struct o_1018a340_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
