/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1029af40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskBuildBinary_1029af40.h"
#include "SqNibbleSwap_SwapNibblesXor_102924b0.h"
#include "SqQuat_Set_1027a740.h"
#include "SqScriptRead_ReturnZero_1028a100.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqhiNode_AppendChild_10291f30.h"
#include "sq_debug_printf_102858b0.h"
#include "sqskBone_set_max_angle_102917b0.h"
#include "sqskBone_set_min_angle_102917a0.h"
#include "sqskBone_set_rotation_10291600.h"
#include "sqskBone_set_scale_10291610.h"
#include "sqskBone_set_translation_102915d0.h"
#include "sqskBuildBinary_shared_step_102916f0.h"
#include "sqskSkeletonNew_1027b5a0.h"

uint32_t sqskBuildBinary(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[200];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 160;
double d43;
    double d47;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_2c;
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
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t48;
    uint32_t t49;
    uint32_t t5;
    uint32_t t50;
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1029af4eu: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1029af4e;
    case 0x1029af5bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1029af5b;
    case 0x1029af66u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-52)); in_ebp = xi_ld32(pnx_sp0 + (-48)); *out_ebp = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-52)); goto E_1029af66;
    case 0x1029af81u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1029af81;
    case 0x1029af8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1029af8e;
    case 0x1029af99u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1029af99;
    case 0x1029afa4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_1029afa4;
    case 0x1029afabu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029afab;
    case 0x1029afbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029afbc;
    case 0x1029afcau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029afca;
    case 0x1029afd8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029afd8;
    case 0x1029afdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029afdb;
    case 0x1029afe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029afe0;
    case 0x1029afe4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029afe4;
    case 0x1029afedu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029afed;
    case 0x1029aff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029aff0;
    case 0x1029b002u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1029b002;
    case 0x1029b006u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1029b006;
    case 0x1029b029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b029;
    case 0x1029b034u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b034;
    case 0x1029b050u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b050;
    case 0x1029b05bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b05b;
    case 0x1029b074u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b074;
    case 0x1029b082u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b082;
    case 0x1029b08cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b08c;
    case 0x1029b09eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b09e;
    case 0x1029b0b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b0b0;
    case 0x1029b0bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b0ba;
    case 0x1029b0d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b0d4;
    case 0x1029b0d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1029b0d7;
    case 0x1029b107u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_1029b107;
    default: break;
    }
E_1029af40:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_esi));
    if (arg_0x8 == 4u) goto L_1029af66;
    eax = arg_0x8;
E_1029af4e:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0x103bc634u));
    xi_st32(pnx_sp0 + (-132), xi_ld32(pnx_sp0 + (-56)));
    sq_debug_printf(0x103bc634u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1029af5b:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    return 0u;
L_1029af66: ;
E_1029af66:
    t1 = arg_0xc;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t1));
    t2 = arg_0x4 + 0x50u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    *out_eax = t2;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-20)));
    t3 = pnx_gcall(0x1028a110u, 0x0u, 0u, 0u, 0u, 13u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 4u, 1u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(t1), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-40))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-36))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-32))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-28))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
    ebp = t1;
E_1029af81:
    if ((int32_t)arg_0x8 >= 0)
    {
        esi = eax;
        eax = arg_0x8;
        goto L_1029afa4;
    }
    eax = arg_0x8;
E_1029af8e:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x103bc5fcu));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-52)));
    sq_debug_printf(0x103bc5fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1029af99:
    *out_ebx = in_ebx;
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = in_edi;
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    return 0u;
L_1029afa4: ;
E_1029afa4:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t6 = (sqskSkeletonNew(ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t7 = (*out_ecx);
    eax = t6;
    ecx = t7;
E_1029afab:
    t8 = arg_0x8;
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    arg_0x4 = (uint32_t)(eax);
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t8;
    xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-40)));
    t9 = pnx_gcall(0x1027c4e0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    ecx = t10;
    edx = t11;
    edi = eax;
    eax = t9;
E_1029afbc:
    if (ebp == 0u)
    {
        ebx = arg_0x8 << 4u;
    }
    else
    {
        ebx = arg_0x8 << 4u;
E_1029afca:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx * 4u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(esi));
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-52)));
        t12 = (SqNibbleSwap_SwapNibblesXor(esi, ebx * 4u, ebx * 4u, edx), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        eax = t12;
        ecx = t13;
        edx = t14;
E_1029afd8: ;
    }
E_1029afdb:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
    t15 = (SqScriptRead_ReturnZero((uint32_t *)(uintptr_t)(out_eax)), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_1029afe0:
    if (eax != 0u)
    {
E_1029afe4:
        xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-40)));
        pnx_gcall(0x10292150u, 0x0u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(esi), 4u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-60))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-44))));
E_1029afed: ;
    }
E_1029aff0:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    if ((int32_t)arg_0x8 > 0)
    {
E_1029b002:
        arg_0xc = (uint32_t)(0u);
        ebp = 0u;
        loc_2c = 0u;
L_1029b006: ;
E_1029b006:
        t18 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t18));
        t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t19));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40));
        t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t21 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
        t22 = xi_ld32(XI_PTR(unsigned char *, edi) + (36));
        t23 = arg_0xc;
        xi_st32(pnx_sp0 + (40), xi_ld32(pnx_sp0 + (-60)));
        t24 = (SqVec_SetXyz(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), t20, t19, t18), 0u);
        t25 = (*out_ecx);
        eax = t24;
        ecx = t25;
        ebx = ebp + t21;
        edi = t22 + t23;
E_1029b029:
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-80)));
        pnx_gcall(0x102915d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
E_1029b034:
        t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t26));
        t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(t27));
        t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(t28));
        t29 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_eax = t29;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-84)));
        t30 = (SqQuat_Set(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))), t29, t28, t27, t26), 0u);
        t31 = (*out_ecx);
        eax = t30;
        ecx = t31;
        esi = esi + 0xcu;
E_1029b050:
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-108)));
        pnx_gcall(0x10291600u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
E_1029b05b:
        t32 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(t32));
        t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(t33));
        t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(t34));
        xi_st32(pnx_sp0 + (-128), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
        *out_edx = t34;
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-112)));
        t35 = (SqVec_SetXyz(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), t34, t33, t32), 0u);
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
        esi = esi + 0x10u;
E_1029b074:
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-64)));
        t37 = pnx_gcall(0x10291610u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(edi));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
E_1029b082:
        xi_st32(pnx_sp0 + (-72), (uint32_t)(esi + 0xcu));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (64), xi_ld32(pnx_sp0 + (-68)));
        t40 = (sqskBuildBinary_shared_step(XI_CAST(uint32_t *, edi), XI_CAST(uint32_t *, esi + 0xcu)), 0u);
        t41 = (*out_ecx);
        t42 = (*out_edx);
        eax = t40;
        ecx = t41;
        edx = t42;
        esi = esi + 0xcu;
E_1029b08c:
        d43 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        xi_stf32(pnx_sp0 + (-64), (float)((float)d43));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-60)));
        t44 = (sqskBone_set_min_angle(XI_CAST(uint32_t *, edi), cow_f2bits(d43)), 0u);
        t45 = (*out_ecx);
        t46 = (*out_edx);
        eax = t44;
        ecx = t45;
        edx = t46;
        esi = esi + 0xcu;
E_1029b09e:
        d47 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_stf32(pnx_sp0 + (-64), (float)((float)d47));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
        (sqskBone_set_max_angle(XI_CAST(uint32_t *, edi), cow_f2bits(d47)), 0u);
        esi = esi + 4u;
E_1029b0b0:
        if ((int32_t)ebp <= 0)
        {
            esi = esi + 4u;
        }
        else
        {
            esi = esi + 4u;
E_1029b0ba:
            xi_st32(pnx_sp0 + (-64), (uint32_t)(ebx));
            t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0xf8u + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (32));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t48));
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-60)));
            (SqhiNode_AppendChild(t48, ebx), 0u);
E_1029b0d4: ;
        }
E_1029b0d7:
        t49 = xi_ld32(pnx_sp0 + (-44)) + 1u;
        t50 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t49));
        t51 = arg_0xc + 0x9cu;
        t52 = arg_0x4;
        t53 = arg_0x8;
        arg_0xc = (uint32_t)(t51);
        if ((int32_t)(t50 + 1u) < (int32_t)t53)
        {
            ebp = ebp + 0xf8u;
            esi = esi + 4u;
            edi = t52;
            loc_2c = t49;
            goto L_1029b006;
        }
        edi = t52;
    }
E_1029b107:
    *out_ebx = xi_ld32(pnx_sp0 + (-56));
    *out_esi = xi_ld32(pnx_sp0 + (-52));
    *out_edi = xi_ld32(pnx_sp0 + (-60));
    *out_ebp = xi_ld32(pnx_sp0 + (-48));
    return edi;
    return eax;
}
