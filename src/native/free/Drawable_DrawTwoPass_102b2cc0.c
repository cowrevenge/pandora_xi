/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b2cc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Drawable_DrawTwoPass_102b2cc0.h"
#include "Drawable_wraps_SetInverseFactor_102833e0.h"
#include "SqgxContext_SetFloat76C_102833c0.h"
#include "SqgxLighting_ApplyLighting_102a34f0.h"
#include "SqsdPassTest_TestSeparationHalf_102a1fc0.h"
#include "Texture_BindFromObject_10298c70.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxAmbient_102833a0.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxColor_10283350.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxPass_10283fe0.h"
#include "sqgxTextureDecal_10281c70.h"
#include "sqgxTextureUpdate_10281dd0.h"

void Drawable_DrawTwoPass(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x40u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b2cd4u: eax = (*out_eax); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b2cd4;
    case 0x102b2ce8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102b2ce8;
    case 0x102b2d80u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b2d80;
    case 0x102b2d99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b2d99;
    case 0x102b2da5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b2da5;
    case 0x102b2defu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102b2def;
    default: break;
    }
E_102b2cc0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (76)) == 0u) goto L_102b2ce8;
E_102b2cd4:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-28), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t2 = SqsdPassTest_TestSeparationHalf(t1, (pnx_esp - 0x8u), t1, pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t2 == 2u) goto L_102b2def;
L_102b2ce8: ;
E_102b2ce8:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f800000u));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (84));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2632), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (60));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2632))) + (4164), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (2632));
    xi_st32(XI_PTR(unsigned char *, t6) + (4156), (uint32_t)(t5));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t7 = (sqgxColor(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-16)))), 0u);
    t8 = (*out_edx);
    t9 = xi_ld32(XI_PTR(unsigned char *, arg1) + (52));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
    *out_ecx = t9;
    pnx_esp = pnx_sp0_src - 0x1cu;
    t10 = (sqgxAmbient(t9), 0u);
    t11 = (*out_ecx);
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (56));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
    *out_ecx = t11;
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x20u;
    t13 = (SqgxContext_SetFloat76C(t12), 0u);
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    *out_ecx = t14;
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0x24u;
    t16 = (Drawable_wraps_SetInverseFactor(0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t17 = (*out_ecx);
    t18 = (*out_edx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_ecx = t17;
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x30u;
    *out_eax = (sqgxTextureDecal(0u), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(arg1 + 0x14u));
    *out_eax = arg1 + 0x14u;
    *out_ecx = t19;
    *out_edx = t20;
    pnx_esp = pnx_sp0_src - 0x34u;
    t21 = (SqgxLighting_ApplyLighting(arg1 + 0x14u, esi, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (80)) == 0u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
E_102b2d99:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
        t32 = (sqgxContext_SelectShaderMode(2u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
    }
    else
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        esi = xi_ld32(XI_PTR(unsigned char *, arg1) + (80));
E_102b2d80:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t24 = (Texture_BindFromObject(XI_CAST(unsigned char *, (*out_ecx)), esi, edx, (pnx_esp - 0x10u), esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t25 = (*out_ecx);
        t26 = (*out_edx);
        *out_ecx = t25;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t27 = sqgxTextureUpdate(0u, (*out_eax), t26, esi, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(6u));
        *out_edx = t29;
        t30 = (sqgxContext_SelectShaderMode(6u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
    }
E_102b2da5:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    *out_eax = eax;
    *out_ecx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    *out_edx = edx;
    t34 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t35 = (sqDrawableDraw(XI_CAST(unsigned char *, t34), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x3f800000u));
    *out_ecx = t36;
    pnx_esp = pnx_sp0_src - 0x20u;
    t38 = (sqgxBlendAdd((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x7d0u));
    *out_ecx = t39;
    *out_edx = t40;
    pnx_esp = pnx_sp0_src - 0x24u;
    t41 = (sqgxPass(0x7d0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0x2000000u));
    *out_ecx = t42;
    pnx_esp = pnx_sp0_src - 0x28u;
    t44 = (sqgxContext_SelectShaderMode(0x2000000u, 0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t45 = (*out_ecx);
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    *out_ecx = t45;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    t46 = xi_ld32(XI_PTR(unsigned char *, arg2) + (0));
    pnx_esp = pnx_sp0_src - 0x34u;
    t47 = (sqDrawableDraw(XI_CAST(unsigned char *, t46), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), (*out_eax));
    t48 = (*out_ecx);
    t49 = (*out_edx);
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    *out_ecx = t48;
    *out_edx = t49;
    pnx_esp = pnx_sp0_src - 0x38u;
    t50 = (sqgxPass(0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t51 = (*out_ecx);
    t52 = (*out_edx);
    *out_ecx = t51;
    pnx_esp = pnx_sp0_src - 0x3cu;
    t53 = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t54 = (*out_ecx);
    t55 = (*out_edx);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    *out_eax = (sqgxTextureDecal(0u), 0u);
L_102b2def: ;
E_102b2def:
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    return;
}
