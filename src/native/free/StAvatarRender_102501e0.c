/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102501e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarRender_102501e0.h"
#include "StAvatar_DrawScene_10271810.h"
#include "SqgxContext_Nop_10282650.h"
#include "SqsnScene_do_sqgxZMask_10280e00.h"
#include "StAvatarRender_reset_global_helper_10283270.h"
#include "StAvatar_IsFlag20_10251980.h"
#include "StAvatar_UpdateNodes_102502f0.h"
#include "reset_g_sqgxRenderStateDirty_used_by_StAvatarRender_10281520.h"
#include "reset_g_sqgxShaderDirty_used_by_StAvatarRender_102848b0.h"
#include "reset_g_sqgxViewportDirty_used_by_StAvatarRender_10283890.h"
#include "sqgxBlendLin_10282a50.h"
#include "sqgxColor_10283350.h"
#include "sqgxTextureSet_10281c40.h"
#include "sqgxZTest_10282370.h"

void StAvatarRender(uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    *out_edx = in_edx;
    (StAvatar_UpdateNodes(reg_edi, reg_esi, 0u, (pnx_sp0_src - 0x1cu), arg1, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t1 = (*out_edx);
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 4u)) >= 2)
    {
        edx = t1;
        if ((XI_GLOBAL(uint32_t, 0x1066914cu)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x1066914cu));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(ecx));
            t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu)) + 0xcu));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(t2));
            *out_edx = xi_ld32(XI_PTR(unsigned char *, t2));
            t3 = xi_ld32(XI_PTR(unsigned char *, t2));
            pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t3 + 0xd8u)), 0x12u, 0u, ecx, 0u, 2u, t2, ecx);
            t4 = (*out_edx);
            edx = t4;
        }
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0xff000000u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(6u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((XI_GLOBAL(uint32_t, 0x1066941cu))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1066941cu));
        *out_edx = edx;
        t5 = (XI_GLOBAL(uint32_t, 0x1066941cu));
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066941cu))));
        t7 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t6 + 0x90u)), 0x12u, 0u, t6, 0u, 7u, t5, 0u, 0u, 6u, 0xff000000u, 0x3f800000u, 0u);
        t8 = (*out_ecx);
        t9 = (*out_edx);
        *out_ecx = t8;
        *out_edx = t9;
        reset_g_sqgxRenderStateDirty_used_by_StAvatarRender(); t10 = 0u;
        t11 = (*out_ecx);
        t12 = (*out_edx);
        *out_ecx = t11;
        *out_edx = t12;
        reset_g_sqgxShaderDirty_used_by_StAvatarRender(); t13 = 0u;
        t14 = (*out_ecx);
        t15 = (*out_edx);
        *out_ecx = t14;
        *out_edx = t15;
        StAvatarRender_reset_global_helper(); t16 = 0u;
        t17 = (*out_ecx);
        t18 = (*out_edx);
        *out_ecx = t17;
        *out_edx = t18;
        SqgxContext_Nop(); t19 = 0u;
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_ecx = t20;
        *out_edx = t21;
        reset_g_sqgxViewportDirty_used_by_StAvatarRender(); t22 = 0u;
        t23 = (*out_ecx);
        t24 = (*out_edx);
        *out_edx = t24;
        StAvatar_DrawScene((*out_ecx), (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, 0u, (pnx_sp0_src - 0x18u), out_edx); t25 = 0u;
        t26 = (*out_edx);
        *out_edx = t26;
        { pnx_callee_eax = (*out_eax); t27 = (StAvatar_IsFlag20(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x106693fcu))), &pnx_callee_eax), pnx_callee_eax); }
        t28 = (*out_edx);
        if ((uint8_t)t27 != 0u)
        {
            eax = t27;
            edx = t28;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
            t29 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u)) - 1u;
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x40u), (uint32_t)(t29));
            *out_eax = eax;
            *out_ecx = t29;
            t30 = sqgxTextureSet(0xffffffffu);
            t31 = (*out_ecx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            *out_ecx = t31;
            *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
            t32 = sqgxColor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            t33 = (*out_ecx);
            t34 = (*out_edx);
            d35 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(XI_PTR(unsigned char *, arg1 + 0x40u)) * (double)(XI_GLOBAL(float, 0x1033cd84u))));
            xi_stf32(pnx_sp0 + (-24), (float)((float)d35));
            *out_ecx = t33;
            *out_edx = t34;
            t36 = sqgxBlendLin(t32, (*out_edx), (pnx_sp0_src - 0x1cu), xi_as_f32(cow_f2bits(d35)), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
            t37 = (*out_ecx);
            t38 = (*out_edx);
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            *out_ecx = t37;
            { pnx_callee_eax = (*out_eax); t39 = (sqgxZTest(0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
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
            t42 = (SqsnScene_do_sqgxZMask(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0xffffffffu, 0xffffffffu, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x44u), 0u, 0x1bfu, 0x17fu, 0u, pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
            t43 = (*out_ecx);
            t44 = (*out_edx);
            xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
            { pnx_callee_eax = (*out_eax); (sqgxZTest(1u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        }
    }
    return;
}
