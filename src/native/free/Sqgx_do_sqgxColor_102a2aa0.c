/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102a2aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Sqgx_do_sqgxColor_102a2aa0.h"
#include "SqPlanarShadow_do_sqsdShaderNewByType_shared_step_10297310.h"
#include "sqDrawableDraw_10285870.h"
#include "sqgxBlendMultAlpha_10283010.h"
#include "sqgxBlendOff_10283240.h"
#include "sqgxColor_10283350.h"
#include "sqgxContext_SelectShaderMode_10284b40.h"
#include "sqgxMatrixShape_10283e20.h"
#include "sqgxPassAdd_10283f90.h"
#include "sqgxShadowStencilEnable_10297ee0.h"

void Sqgx_do_sqgxColor(uint32_t pnx_entry, unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[136];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 96;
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
    case 0x102a2aceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_102a2ace;
    case 0x102a2ad5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a2ad5;
    case 0x102a2adcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a2adc;
    case 0x102a2ae1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a2ae1;
    case 0x102a2aeeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a2aee;
    case 0x102a2af7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a2af7;
    case 0x102a2b01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a2b01;
    case 0x102a2b06u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a2b06;
    case 0x102a2b0du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a2b0d;
    case 0x102a2b14u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a2b14;
    case 0x102a2b1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102a2b1b;
    default: break;
    }
E_102a2aa0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0x3f000000u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x3f000000u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-68), xi_ld32(pnx_sp0 + (-20)));

    t1 = (sqgxColor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102a2ace:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));

    t4 = (sqgxShadowStencilEnable(0u, 2u, (*out_eax), edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
E_102a2ad5:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(4u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));

    t7 = (sqgxPassAdd(4u, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_102a2adc:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));

    t10 = (sqgxBlendMultAlpha((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t11 = (*out_edx);
    eax = t10;
    edx = t11;
E_102a2ae1:
    t12 = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (4));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t12));
    *out_eax = eax;
    *out_ecx = t12;
    *out_edx = edx;
    t13 = arg_0x8;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));

    t14 = (sqgxMatrixShape(t12, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
    esi = t13;
E_102a2aee:
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-36)));

    t17 = (sqgxContext_SelectShaderMode(0u, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_ecx);
    eax = t17;
    ecx = t18;
E_102a2af7:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(4u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (36), xi_ld32(pnx_sp0 + (-48)));

    t20 = (sqDrawableDraw(XI_CAST(unsigned char *, t19), eax, ecx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    eax = t20;
    ecx = t21;
    edx = t22;
E_102a2b01:
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-52)));

    t23 = (sqgxBlendOff((*out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = (*out_ecx);
    t25 = (*out_edx);
    eax = t23;
    ecx = t24;
    edx = t25;
E_102a2b06:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0xfffffffcu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));

    t26 = (sqgxPassAdd(0xfffffffcu, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t27 = (*out_ecx);
    t28 = (*out_edx);
    eax = t26;
    ecx = t27;
    edx = t28;
E_102a2b0d:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xffffffffu));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));

    t29 = (SqPlanarShadow_do_sqsdShaderNewByType_shared_step(0xffffffffu), 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_102a2b14:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-60)));

    t32 = (sqgxShadowStencilEnable(0u, 0u, (*out_eax), edx, esi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_102a2b1b:
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return;
}
