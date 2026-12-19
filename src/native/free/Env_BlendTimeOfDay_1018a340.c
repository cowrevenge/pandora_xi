/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018a340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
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

void Env_BlendTimeOfDay(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
double d103;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_34;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t54;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t60;
    uint32_t t61;
    uint32_t t62;
    uint32_t t63;
    uint32_t t64;
    uint32_t t65;
    uint32_t t66;
    uint32_t t67;
    uint32_t t68;
    uint32_t t69;
    uint32_t t7;
    uint32_t t70;
    uint32_t t71;
    uint32_t t72;
    uint32_t t73;
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
;
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-48)));
    (zone_get_clock_time((uint32_t)(uintptr_t)(pnx_sp0 + (-20))), 0u);
    t1 = (*out_edx);
    if (xi_ld32(self + (44)) != 0u)
    {
        edx = t1;
    }
    else
    {
        eax = xi_ld32(self + (44));
        edx = t1;
        if (xi_ld8(self + (53)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (53));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
            (YmCombineWeather_fn_1018a220((struct YmCombineWeather *)(uintptr_t)(uintptr_t)(self)), 0u);
            t2 = (*out_edx);
            edx = t2;
        }
    }
    if (xi_ld32(self + (48)) == 0u)
    {
        eax = xi_ld32(self + (48));
        if (xi_ld8(self + (53)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (53));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
            (YmCombineWeather_fn_1018a260(0u, (struct YmCombineWeather *)(uintptr_t)(uintptr_t)(self), eax, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
            t3 = (*out_edx);
            edx = t3;
        }
    }
    if (xi_ld32(self + (48)) != 0u)
    {
        ecx = xi_ld32(self + (48));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) != 0u)
        {
            if (xi_ld32(self + (44)) != 0u)
            {
                eax = xi_ld32(self + (44));
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
                {
                    if (ecx != eax)
                    {
                        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                        t4 = (zone_get_clock_time((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0u);
                        t5 = (*out_edx);
                        *out_edx = t5;
                        t6 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))), 0u);
                        t7 = (*out_edx);
                        (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))), 0u);
                        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                        t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (44))) + (0));
                        *out_eax = t8;
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                        t9 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, t8), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), ebx), 0u);
                        t10 = (*out_edx);
                        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))));
                        *out_edx = t10;
                        (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), xi_ld32(XI_PTR(unsigned char *, t9) + (0)), eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t11 = (*out_edx);
                        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                        t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (0));
                        *out_eax = t12;
                        *out_edx = t11;
                        t13 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, t12), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), ebx), 0u);
                        t14 = (*out_edx);
                        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t13) + (0))));
                        *out_eax = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
                        t15 = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
                        t16 = (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), t15, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t17 = xi_ld32(pnx_sp0 + (-28)) - xi_ld32(pnx_sp0 + (-24));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t17));
                        (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), t17, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t18 = xi_ld32(pnx_sp0 + (-32)) - xi_ld32(pnx_sp0 + (-24));
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(t18));
                        *out_edx = xi_ld32(pnx_sp0 + (-24));
                        t19 = xi_ld32(pnx_sp0 + (-24));
                        (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), t18, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        t20 = (*out_edx);
                        if ((int32_t)xi_ld32(pnx_sp0 + (-32)) >= 0)
                        {
                            edx = t20;
                        }
                        else
                        {
                            eax = xi_ld32(pnx_sp0 + (-32));
                            edx = t20;
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x4f1a00u));
                            *out_eax = eax;
                            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                            t21 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 0x4f1a00u, edx, &pnx_callee_eax), 0u);
                            t22 = xi_ld32(pnx_sp0 + (-16)) + xi_ld32(pnx_sp0 + (-32));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(t22));
                            *out_edx = t22;
                            (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), t22, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                            t23 = (*out_edx);
                            edx = t23;
                        }
                        if ((int32_t)xi_ld32(pnx_sp0 + (-28)) < 0)
                        {
                            eax = xi_ld32(pnx_sp0 + (-28));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x4f1a00u));
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                            (Time_SetNormalized((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0x4f1a00u, edx, &pnx_callee_eax), 0u);
                            t24 = (*out_edx);
                            t25 = xi_ld32(pnx_sp0 + (-16)) + xi_ld32(pnx_sp0 + (-28));
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(t25));
                            (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), t25, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                        }
                        if ((int32_t)xi_ld32(pnx_sp0 + (-28)) <= (int32_t)xi_ld32(pnx_sp0 + (-32)))
                        {
                            edx = xi_ld32(pnx_sp0 + (-32));
                        }
                        else
                        {
                            eax = xi_ld32(pnx_sp0 + (-28));
                            edx = xi_ld32(pnx_sp0 + (-32));
                            *out_eax = eax;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t26 = (uint32_t)(uintptr_t)((YmCombineWeather_fn_1018a220((struct YmCombineWeather *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
                            t27 = (*out_edx);
                            *out_edx = t27;
                            (YmCombineWeather_fn_1018a260(0u, (struct YmCombineWeather *)(uintptr_t)(uintptr_t)(self), eax, edx, in_esi, edx, in_esi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                            t28 = (*out_edx);
                            edx = t28;
                        }
                    }
                }
            }
        }
    }
    if (xi_ld32(self + (36)) == 0u)
    {
        eax = xi_ld32(self + (36));
        goto L_1018a587;
    }
    eax = xi_ld32(self + (36));
    if (xi_ld32(self + (40)) == eax) goto L_1018a595;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t29 = (zone_get_clock_time((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0u);
    t30 = (*out_edx);
    *out_edx = t30;
    t31 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)))), 0u);
    t32 = (*out_edx);
    t33 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))), 0u);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    t34 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, xi_ld32(self + (36))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), ebx), 0u);
    t35 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t34) + (0))));
    *out_edx = t35;
    (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), xi_ld32(XI_PTR(unsigned char *, t34) + (0)), eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t36 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = t36;
    t37 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, xi_ld32(self + (40))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), ebx), 0u);
    t38 = (*out_edx);
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t37) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, t37) + (0));
    *out_edx = t38;
    t39 = xi_ld32(XI_PTR(unsigned char *, t37) + (0));
    t40 = (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), t39, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t41 = (*out_edx);
    t42 = xi_ld32(pnx_sp0 + (-28)) - xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t42));
    t43 = (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), t42, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t44 = xi_ld32(pnx_sp0 + (-32)) - xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t44));
    *out_edx = t44;
    (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), t44, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t45 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-32)) >= 0)
    {
        edx = t45;
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-32));
        edx = t45;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x4f1a00u));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        (Time_SetNormalized((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0x4f1a00u, edx, &pnx_callee_eax), 0u);
        t46 = (*out_edx);
        t47 = xi_ld32(pnx_sp0 + (-16)) + xi_ld32(pnx_sp0 + (-32));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t47));
        *out_edx = t46;
        (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), t47, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t48 = (*out_edx);
        edx = t48;
    }
    if ((int32_t)xi_ld32(pnx_sp0 + (-28)) < 0)
    {
        eax = xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x4f1a00u));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        (Time_SetNormalized((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), 0x4f1a00u, edx, &pnx_callee_eax), 0u);
        t49 = xi_ld32(pnx_sp0 + (-16)) + xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t49));
        *out_edx = xi_ld32(pnx_sp0 + (-28));
        t50 = xi_ld32(pnx_sp0 + (-28));
        (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), t49, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t51 = (*out_edx);
        edx = t51;
    }
    if ((int32_t)xi_ld32(pnx_sp0 + (-28)) <= (int32_t)xi_ld32(pnx_sp0 + (-32)))
    {
        eax = xi_ld32(pnx_sp0 + (-28));
        goto L_1018a595;
    }
    eax = xi_ld32(pnx_sp0 + (-28));
L_1018a587: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t52 = (uint32_t)(uintptr_t)((YmCombineWeather_fn_1018a2a0((uint32_t)(uintptr_t)(self), eax, edx, 0u), 0u));
    t53 = (*out_edx);
    *out_edx = t53;
    t54 = (uint32_t)(uintptr_t)((YmCombineWeather_fn_1018a2c0((uint32_t)(uintptr_t)(self), eax, edx, 0u), 0u));
    t55 = (*out_edx);
    eax = t54;
    edx = t55;
L_1018a595: ;
    if (xi_ld32(self + (36)) == 0u) goto L_1018a757;
    ebx = xi_ld32(self + (40));
    edi = xi_ld32(self + (36));
    if (ebx == 0u) goto L_1018a757;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    (Blend_FreeResult((uint32_t *)(uintptr_t)(uintptr_t)(self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t56 = (*out_edx);
    if (edi == ebx) goto L_1018a751;
    edx = t56;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(ebx + 0x30u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edi + 0x30u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(edi + 0x30u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ebx + 0x30u));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t57 = (Blend_AllocResult(ebx + 0x30u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t58 = (*out_edx);
    xi_st32(self + (32), (uint32_t)(t57));
    *out_edx = t58;
    t59 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)))), 0u);
    t60 = (*out_edx);
    t61 = (XiDateTime_ctor_v(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32)))), 0u);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    t62 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), ebx), 0u);
    t63 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24));
    *out_edx = t63;
    t64 = xi_ld32(XI_PTR(unsigned char *, t62) + (0));
    t65 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), ebx), 0u);
    t66 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t65) + (0)) >= (int32_t)t64)
    {
        edx = t66;
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t77 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), ebx), 0u);
        t78 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))));
        t79 = xi_ld32(XI_PTR(unsigned char *, t77) + (0));
        t80 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), ebx), 0u);
        t81 = xi_ld32(XI_PTR(unsigned char *, t80) + (0)) - t79;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t81));
        *out_edx = t81;
        (Time_SetNormalized((uint32_t)(uintptr_t)(pnx_sp0 + (-16)), t81, edx, &pnx_callee_eax), 0u);
        t82 = (*out_edx);
        t83 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t83));
        eax = t83;
        edx = t82;
        loc_34 = t83;
    }
    else
    {
        eax = t65;
        edx = t66;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x4f1a00u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t67 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), 0x4f1a00u, edx, &pnx_callee_eax), 0u);
        t68 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        t69 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), ebx), 0u);
        t70 = xi_ld32(pnx_sp0 + (-24)) - xi_ld32(XI_PTR(unsigned char *, t69) + (0));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t70));
        *out_edx = t70;
        (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), t70, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t71 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        *out_edx = t71;
        t72 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), ebx), 0u);
        t73 = (*out_edx);
        t74 = xi_ld32(XI_PTR(unsigned char *, t72) + (0)) + xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t74));
        *out_eax = t74;
        t75 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t74, edx, &pnx_callee_eax), 0u);
        t76 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t76));
        eax = t75;
        edx = t76;
        loc_34 = t76;
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t84 = (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), loc_34, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t85 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = t85;
    t86 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), ebx), 0u);
    t87 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-20)) >= (int32_t)xi_ld32(XI_PTR(unsigned char *, t86) + (0)))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t86) + (0));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t97 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), ebx), 0u);
        t98 = (*out_edx);
        t99 = xi_ld32(pnx_sp0 + (-20)) - xi_ld32(XI_PTR(unsigned char *, t97) + (0));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t99));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, t97) + (0));
        t100 = xi_ld32(XI_PTR(unsigned char *, t97) + (0));
        t101 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t99, edx, &pnx_callee_eax), 0u);
        t102 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t102));
        eax = t101;
        edx = t102;
        loc_34 = t102;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t86) + (0));
        edx = t87;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x4f1a00u));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t88 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24)), 0x4f1a00u, edx, &pnx_callee_eax), 0u);
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        t89 = (YmResource_YmResource_GetActivateTime(XI_CAST(struct YmResource *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), ebx), 0u);
        t90 = (*out_edx);
        t91 = xi_ld32(pnx_sp0 + (-24)) - xi_ld32(XI_PTR(unsigned char *, t89) + (0));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t91));
        (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-24))), t91, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t92 = xi_ld32(pnx_sp0 + (-20)) + xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t92));
        *out_eax = t92;
        *out_edx = xi_ld32(pnx_sp0 + (-20));
        t93 = xi_ld32(pnx_sp0 + (-20));
        t94 = (Time_SetNormalized((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), t92, edx, &pnx_callee_eax), 0u);
        t95 = (*out_edx);
        t96 = xi_ld32(pnx_sp0 + (-16));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t96));
        eax = t94;
        edx = t95;
        loc_34 = t96;
    }
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-32))), loc_34, eax, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if (xi_ld32(pnx_sp0 + (-28)) != 0u)
    {
        d103 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-32)) / (double)(int32_t)xi_ld32(pnx_sp0 + (-28)));
        xi_stf32(pnx_sp0 + (-24), (float)((float)d103));
    }
    else
    {
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    }
    t104 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t104));
    t105 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t105));
    t106 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t106));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    (Env_BlendKeys(XI_CAST(unsigned char *, xi_ld32(self + (32))), t106, t105, t104, 0u, ebx, edi, 0u, 0u, pnx_st, pnx_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return;
L_1018a751: ;
    xi_st32(self + (32), (uint32_t)(edi + 0x30u));
L_1018a757: ;
    return;
}
