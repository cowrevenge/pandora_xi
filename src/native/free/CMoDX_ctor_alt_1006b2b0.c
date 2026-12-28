/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006b2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMoDX_ctor_alt_1006b2b0.h"
#include "CMoDX_create_ot_100555d0.h"
#include "CMoDX_ctor_alt_step_Nop_10069dd0.h"
#include "CMoDxStatusMng_CMoDxStatusMng_ctor_1006b050.h"
#include "CMoOcclusionMng_CMoOcclusionMng_ctor_1006c140.h"
#include "CMoOcclusionMng_OcclusionMng_CreateTarget_1006c220.h"
#include "Gfx_InitCubeMapTextures_10075280.h"
#include "Mem_AllocDefault_1002c890.h"
#include "Mo_InitSharedRenderResources_10044270.h"
#include "SqsSePlay_10072290.h"
#include "VBPool_Constructor_1006b0c0.h"
#include "YmResourceFile_fn_10072ed0_10072ed0.h"

void CMoDX_ctor_alt(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1006b2c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1006b2c2;
    case 0x1006b2cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1006b2ca;
    case 0x1006b2ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); goto E_1006b2cc;
    case 0x1006b2f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006b2f0;
    case 0x1006b2feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006b2fe;
    case 0x1006b308u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006b308;
    case 0x1006b33cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006b33c;
    case 0x1006b342u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006b342;
    case 0x1006b348u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006b348;
    case 0x1006b35bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006b35b;
    case 0x1006b369u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006b369;
    case 0x1006b373u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006b373;
    case 0x1006b38bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006b38b;
    case 0x1006b3a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1006b3a0;
    default: break;
    }
E_1006b2b0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1eccu));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = Mem_AllocDefault(0x1eccu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        edx = t2;
E_1006b2ca:
        eax = 0u;
    }
    else
    {
        eax = t1;
        edx = t2;
E_1006b2c2:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1032c0d8u));
    }
E_1006b2cc:
    t3 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    XI_GLOBAL(uint32_t, 0x1047bfa8u) = (uint32_t)(eax);
;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (CMoDX_ctor_alt_step_Nop(0u, XI_CAST(unsigned char *, eax), t3, edx, in_esi, in_esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x4a8u));
    *out_edx = t6;
    t7 = Mem_AllocDefault(0x4a8u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
E_1006b2fe:
        XI_GLOBAL(uint32_t, 0x1047bff8u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t7;
        edx = t8;
E_1006b2f0:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t9 = (VBPool_Constructor(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t10 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bff8u) = (uint32_t)(t9);
;
        eax = t9;
        edx = t10;
    }
E_1006b308:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    *out_eax = (YmResourceFile_fn_10072ed0(XI_CAST(struct YmResourceFile *, (XI_GLOBAL(uint32_t, 0x1047d128u))), 0u, 0u, 0u, 0u, edx, in_esi, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x636f7270u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047d128u))) + (262152))) + (0));
    *out_eax = t11;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1047d128u));
    t12 = (XI_GLOBAL(uint32_t, 0x1047d128u));
    t13 = SqsSePlay(XI_CAST(unsigned char *, t11), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 7u, 0x636f7270u, 0u, 0u, 0u, in_esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t13) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        ecx = t14;
        edx = t15;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t13) + (0));
        ecx = t14;
        edx = t15;
E_1006b33c:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1006b342:
            t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (116));
            xi_st8(XI_PTR(unsigned char *, t16) + (0), (uint8_t)(0x80u));
            edx = t16;
        }
    }
E_1006b348:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t17 = (Mo_InitSharedRenderResources(0u, XI_CAST(unsigned char *, ecx), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t18 = (*out_ecx);
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x10u));
    *out_ecx = t18;
    *out_edx = t19;
    t20 = Mem_AllocDefault(0x10u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_ecx);
    t22 = (*out_edx);
    if (t20 == 0u)
    {
        eax = t20;
        ecx = t21;
        edx = t22;
E_1006b369:
        XI_GLOBAL(uint32_t, 0x1047bff4u) = (uint32_t)(0u);
;
    }
    else
    {
        eax = t20;
        edx = t22;
E_1006b35b:
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
        t23 = (CMoDxStatusMng_CMoDxStatusMng_ctor((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1047bff4u) = (uint32_t)(t23);
;
        eax = t23;
        ecx = t24;
        edx = t25;
    }
E_1006b373:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t26 = (Gfx_InitCubeMapTextures(0u, 0u, 0u, 0u, 0u, in_esi, 0u, 0u, 0u, 0u, 0u, 0u, 0u, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t27 = (*out_ecx);
    t28 = (*out_edx);
    *out_ecx = t27;
    *out_edx = t28;
    t29 = (CMoDX_create_ot((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x1cu));
    *out_edx = t31;
    t32 = Mem_AllocDefault(0x1cu, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_edx);
    if (t32 == 0u)
    {
        edx = t33;
        goto L_1006b3a0;
    }
    eax = t32;
    edx = t33;
E_1006b38b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t34 = CMoOcclusionMng_CMoOcclusionMng_ctor(XI_CAST(struct CMoOcclusionMng *, eax), in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t35 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1047c004u) = (uint32_t)(t34);
;
    t36 = (CMoOcclusionMng_OcclusionMng_CreateTarget(0u, XI_CAST(unsigned char *, t34), edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    return;
L_1006b3a0: ;
E_1006b3a0:
    XI_GLOBAL(uint32_t, 0x1047c004u) = (uint32_t)(0u);
;
    *out_eax = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t37 = (CMoOcclusionMng_OcclusionMng_CreateTarget(0u, XI_CAST(unsigned char *, 0u), edx, in_esi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    return;
}
