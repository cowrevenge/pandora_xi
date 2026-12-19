/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102501e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarRender_102501e0.h"
#include "SqgxContext_Nop_10282650.h"
#include "StAvatarRender_reset_global_helper_10283270.h"
#include "StAvatar_DrawScene_10271810.h"
#include "StAvatar_IsFlag20_10251980.h"
#include "StAvatar_UpdateNodes_102502f0.h"
#include "reset_g_sqgxRenderStateDirty_used_by_StAvatarRender_10281520.h"
#include "reset_g_sqgxShaderDirty_used_by_StAvatarRender_102848b0.h"
#include "reset_g_sqgxViewportDirty_used_by_StAvatarRender_10283890.h"
#include "sqgxBlendLin_10282a50.h"
#include "sqgxColor_10283350.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZTest_10282370.h"

void StAvatarRender(uint32_t arg1, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
double d35;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-20)));
    (StAvatar_UpdateNodes(arg1, 0u, 0u, arg1, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t1 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) >= 2)
    {
        edx = t1;
        if ((XI_GLOBAL(uint32_t, 0x1066914cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1066914cu));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
            t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
            t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (216))))(ecx, t2, ecx);
            t4 = (*out_edx);
            edx = t4;
        }
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xff000000u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-48), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        *out_edx = edx;
        t5 = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t6 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x1066941cu)) + (0));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t7 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (144))))(t6, t5, 0u, 0u, 6u, 0xff000000u, 0x3f800000u, 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *out_ecx = t8;
        *out_edx = t9;
        t10 = (reset_g_sqgxRenderStateDirty_used_by_StAvatarRender(), 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_ecx = t11;
        *out_edx = t12;
        t13 = (reset_g_sqgxShaderDirty_used_by_StAvatarRender(), 0u);
        t14 = (*out_ecx);
        t15 = (*out_edx);
        *out_ecx = t14;
        *out_edx = t15;
        t16 = (StAvatarRender_reset_global_helper(), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        *out_ecx = t17;
        *out_edx = t18;
        t19 = (SqgxContext_Nop(), 0u);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_ecx = t20;
        *out_edx = t21;
        t22 = (reset_g_sqgxViewportDirty_used_by_StAvatarRender(), 0u);
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_edx = t24;
        t25 = (StAvatar_DrawScene(ecx, eax, 0u, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t26 = (*out_edx);
        *out_edx = t26;
        t27 = (StAvatar_IsFlag20(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106693fcu))), (uint32_t *)(uintptr_t)(out_eax)), 0u);
        t28 = (*out_edx);
        if ((uint8_t)t27 != 0u)
        {
            eax = t27;
            edx = t28;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
            t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) - 1u;
            xi_st32(XI_PTR(unsigned char *, arg1) + (64), (uint32_t)(t29));
            *out_eax = eax;
            *out_ecx = t29;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t30 = (sqgxTextureSet(0xffffffffu), 0u);
            t31 = (*out_ecx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            *out_ecx = t31;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
            t32 = (sqgxColor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
            t33 = (*out_ecx);
            t34 = (*out_edx);
            d35 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (64)) * (double)(XI_GLOBAL(float, 0x1033cd84u))));
            xi_stf32(pnx_sp0 + (-24), (float)((float)d35));
            *out_ecx = t33;
            *out_edx = t34;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
            t36 = (sqgxBlendLin(cow_f2bits(d35), (*out_edx), cow_f2bits(d35), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            *out_ecx = t37;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
            t39 = (sqgxZTest(0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t40 = (*out_ecx);
            t41 = (*out_edx);
            xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x17fu));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0x1bfu));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
            *out_ecx = t40;
            *out_edx = t41;
            xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
            t42 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x10280e00u)(0u, 0u, 0x1bfu, 0x17fu, 0u, 0u, 0xffffffffu, 0xffffffffu);
            t43 = (*out_ecx);
            t44 = (*out_edx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-64)));
            (sqgxZTest(1u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        }
    }
    return;
}
