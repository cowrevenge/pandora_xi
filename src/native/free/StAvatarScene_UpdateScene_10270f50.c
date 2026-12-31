/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270f50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarScene_UpdateScene_10270f50.h"
#include "SceneCamera_UpdateCameraBlend_10273580.h"
#include "SqMatrix4_ScaleAxes_102806d0.h"
#include "SqQuatMul_Mul_1027b190.h"
#include "StAvatar_ApplyEffectFlags_10271610.h"
#include "StAvatar_UpdateModels_1026e5b0.h"
#include "sqxfXformTD_Update_1026e210.h"

void StAvatarScene_UpdateScene(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;

    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (((XI_GLOBAL(uint8_t, 0x1099b0d8u)) & 8u) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        esi = arg_0x4;
    }
    else
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1099b0d8u));
        esi = arg_0x4;
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = pnx_gcall_at(pnx_esp, 0x10271050u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x4u;
        (StAvatar_ApplyEffectFlags(XI_CAST(unsigned char *, t2), esi, (pnx_sp0_src - 0x10u)), 0u);
        t4 = (*out_ecx);
        t5 = (*out_edx);
        t6 = ((XI_GLOBAL(uint32_t, 0x1099b0d8u)) & 0xffffff00u) | ((XI_GLOBAL(uint32_t, 0x1099b0d8u)) & 0xf7u);
        XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)(t6);
;
        ecx = t4;
        edx = t5;
    }
    if (!((XI_GLOBAL(uint32_t, 0x1099b0d8u)) >> 8u & 1u))
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099b0d8u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099b0d8u));
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t7 = (SceneCamera_UpdateCameraBlend(esi, (pnx_sp0_src - 0xcu), esi, pnx_callee_st, &pnx_callee_top, 0u, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    t9 = ((XI_GLOBAL(uint32_t, 0x1099b0d8u)) & 0xffffff00u) | ((XI_GLOBAL(uint32_t, 0x1099b0d8u)) & 0xfu);
    XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)(t9);
;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (StAvatar_UpdateModels(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, ebx, edi, edx, esi, 0u, 0u, (pnx_esp - 0x8u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t10 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (4), (uint32_t)((XI_GLOBAL(uint32_t, 0x1099b0f4u))));
    edx = t10;
    ebx = arg_0x4;
    esi = 0x1099bf88u;
    edi = 0x1099c518u;
L_10270fd2: ;
    if ((xi_ld8(XI_PTR(unsigned char *, edi) + (-4)) & 2u) != 0u)
    {
        t11 = 0x1099b3a4u + ebx * 0x7cu;
        *out_eax = 0x1099b33cu + ebx * 0x7cu;
        *out_ecx = esi - 0x26cu;
        pnx_esp = pnx_sp0_src - 0x4u;
        t12 = (SqQuatMul_Mul(esi - 0x26cu, t11, edi, pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t13 = (*out_ecx);
        *out_ecx = t13;
        *out_edx = esi - 0x2d4u;
        pnx_esp = pnx_sp0_src - 0x10u;
        t14 = (sqxfXformTD_Update(esi - 0x2d4u, esi, (pnx_sp0_src - 0x24u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        *out_ecx = t15;
        *out_edx = t16;
        pnx_esp = pnx_sp0_src - 0x1cu;
        (SqQuatMul_Mul(esi, t11, edi, pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t17 = (*out_ecx);
        t18 = (*out_edx);
        *out_eax = esi - 0x68u;
        *out_edx = t18;
        pnx_esp = pnx_sp0_src - 0x20u;
        t19 = (sqxfXformTD_Update(esi - 0x68u, esi, (pnx_sp0_src - 0x34u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
        t20 = (*out_edx);
        *out_edx = t20;
        pnx_esp = pnx_sp0_src - 0x2cu;
        (SqMatrix4_ScaleAxes(esi - 0x4cu, 0x3e800000u, 0x3e800000u, 0x3e800000u, &pnx_callee_eax, &pnx_callee_ecx), 0u);
        t21 = (*out_edx);
        edx = t21;
    }
    if ((int32_t)(edi + 0x14u) < (int32_t)0x1099c57cu)
    {
        esi = esi + 0x7cu;
        edi = edi + 0x14u;
        goto L_10270fd2;
    }
    return;
}
