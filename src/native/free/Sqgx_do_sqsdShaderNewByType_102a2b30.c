/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_do_sqsdShaderNewByType_102a2b30.h"
#include "SqPlanarShadow_do_SetCurrentIndex_1028f610.h"
#include "SqPlanarShadow_do_sqsdShaderNewByType_shared_step_10297310.h"
#include "Sqgx_do_sqsdShaderNewByType_inner_step_10281d40.h"
#include "sqgxBlendAdd_102826e0.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxPassAdd_10283f90.h"
#include "sqgxShadowStencilEnable_10297ee0.h"
#include "sqsdShaderNewByType_102a1ee0.h"

void Sqgx_do_sqsdShaderNewByType(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x102a2b9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a2b9f;
    case 0x102a2ba6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a2ba6;
    case 0x102a2bb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102a2bb3;
    default: break;
    }
E_102a2b30:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (24));
    *out_eax = t1;
    t2 = arg_0x8;
    t3 = sqsdShaderNewByType(t1, XI_CAST(unsigned char *, in_edi), in_esi, eax, edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = xi_ld32(XI_PTR(unsigned char *, t2) + (24));
    t5 = xi_ld32(XI_PTR(unsigned char *, t3) + (32));
    arg_0x8 = (uint32_t)(t5);
    *out_ecx = t5;
    *out_edx = t4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t6 = sqsdShaderNewByType(t4, XI_CAST(unsigned char *, t1), in_edi, eax, edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t6) + (32), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, t2) + (4));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    (sqgxMatrixShape(t9, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = xi_ld32(XI_PTR(unsigned char *, arg3 * 0x30u + xi_ld32(XI_PTR(unsigned char *, arg1) + (64))));
    *out_eax = t10;
    *out_ecx = arg3 * 0x30u;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg1) + (64));
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-20)));
    t12 = (SqPlanarShadow_do_SetCurrentIndex(arg1, t10, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    *out_ecx = t13;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
    t15 = (sqgxShadowStencilEnable(0u, 1u, (*out_eax), t14, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    *out_ecx = t16;
    *out_edx = t17;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));
    t18 = (SqPlanarShadow_do_sqsdShaderNewByType_shared_step(2u), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    *out_edx = t20;
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-40)));
    t21 = (sqgxPassAdd(0xau, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t22 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (24))) + (0)) != 0xf0005u)
    {
        eax = t21;
        ecx = xi_ld32(XI_PTR(unsigned char *, t2) + (24));
        edx = t22;
        esi = t2;
E_102a2ba6:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-8)));
        t26 = (sqgxBlendAdd((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t27 = (*out_ecx);
        t28 = (*out_edx);
        eax = t26;
        ecx = t27;
        edx = t28;
    }
    else
    {
        eax = t21;
        ecx = xi_ld32(XI_PTR(unsigned char *, t2) + (24));
        edx = t22;
        esi = t2;
E_102a2b9f:
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t23 = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = t24;
        edx = t25;
    }
E_102a2bb3:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (Sqgx_do_sqsdShaderNewByType_inner_step(0u, 0u, 0u), 0u);
    t29 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24)) + xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) * 0xcu;
    t30 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    *out_ecx = t29;
    *out_edx = t30;
    t31 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-28)));
    t32 = pnx_gcall(0x102a1f40u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t30));
    t33 = (*out_ecx);
    t34 = (*out_edx);
    *out_ecx = t33;
    *out_edx = t34;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
    t35 = (Sqgx_do_sqsdShaderNewByType_inner_step(0x80u, 0x80u, 1u), 0u);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    *out_ecx = t36;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-44)));
    t38 = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    *out_ecx = t39;
    *out_edx = t40;
    t41 = (sqgxPassAdd(0xfffffff6u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t42 = (*out_ecx);
    t43 = (*out_edx);
    *out_ecx = t42;
    *out_edx = t43;
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-48)));
    t44 = (SqPlanarShadow_do_sqsdShaderNewByType_shared_step(0xffffffffu), 0u);
    t45 = (*out_ecx);
    t46 = (*out_edx);
    *out_ecx = t45;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));
    (sqgxShadowStencilEnable(0u, 0u, (*out_eax), t46, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t47 = (*out_ecx);
    t48 = (*out_edx);
    t49 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    *out_eax = t49;
    *out_edx = t48;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-48)));
    t50 = sqsdShaderNewByType(t49, XI_CAST(unsigned char *, 0u), 0xffffffffu, eax, edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t51 = (*out_edx);
    t52 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t50) + (32), (uint32_t)(t52));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t51;
    return;
}
