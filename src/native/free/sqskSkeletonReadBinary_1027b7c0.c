/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1027b7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqskSkeletonReadBinary_1027b7c0.h"
#include "SqQuat_Set_1027a740.h"
#include "SqVec_SetXyz_10274690.h"
#include "SqhiNode_AppendChild_10291f30.h"
#include "sqIOReadItems_10292420.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sq_debug_printf_102858b0.h"
#include "sqskBone_set_max_angle_102917b0.h"
#include "sqskBone_set_min_angle_102917a0.h"
#include "sqskBone_set_rotation_10291600.h"
#include "sqskBone_set_scale_10291610.h"
#include "sqskBone_set_translation_102915d0.h"
#include "sqskBuildBinary_shared_step_102916f0.h"
#include "sqskSkeletonNew_1027b5a0.h"

uint32_t sqskSkeletonReadBinary(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[296];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 256;
double d50;
    double d54;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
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
    uint32_t t51;
    uint32_t t52;
    uint32_t t53;
    uint32_t t55;
    uint32_t t56;
    uint32_t t57;
    uint32_t t58;
    uint32_t t59;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1027b7d2u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); goto E_1027b7d2;
    case 0x1027b7fdu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); goto E_1027b7fd;
    case 0x1027b807u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); goto E_1027b807;
    case 0x1027b832u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-144)); *out_ebx = xi_ld32(pnx_sp0 + (-144)); goto E_1027b832;
    case 0x1027b85bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1027b85b;
    case 0x1027b88bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_esi = machine_esi; in_edi = machine_edi; goto E_1027b88b;
    case 0x1027b8e5u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1027b8e5;
    case 0x1027b8edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_1027b8ed;
    case 0x1027b9a9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1027b9a9;
    case 0x1027b9c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1027b9c2;
    case 0x1027b9f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_1027b9f6;
    case 0x1027b9fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); goto E_1027b9fa;
    default: break;
    }
E_1027b7c0:
    xi_st32(pnx_sp0 + (-144), (uint32_t)(in_ebx));
    if (arg1 != 0u) goto L_1027b7fd;
E_1027b7d2:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0xd4u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-228), xi_ld32(pnx_sp0 + (-148)));
    t1 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x103b424cu));
    *out_ebx = arg1;
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-152)));
    sq_debug_printf(0x103b424cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1027b7fd: ;
E_1027b7fd:
    if (arg2 == 4u) goto L_1027b832;
E_1027b807:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0xdau));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-148)));
    t4 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x103b4228u));
    *out_ebx = arg1;
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-152)));
    sq_debug_printf(0x103b4228u, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1027b832: ;
E_1027b832:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x50u));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-116)));
    t7 = pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-132))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-128))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-124))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-120))));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-164), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    *out_edx = t8;
    xi_st32(pnx_sp0 + (116), xi_ld32(pnx_sp0 + (-132)));
    pnx_gcall(0x10292420u, 0x0u, 0u, 0u, 0u, 11u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-140))), 4u, 1u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-80))), 1u, 0x50u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(in_ebx), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-136))));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((int32_t)xi_ld32(pnx_sp0 + (-140)) >= 0)
    {
        eax = xi_ld32(pnx_sp0 + (-140));
        ecx = t9;
        edx = t10;
        goto L_1027b88b;
    }
    eax = xi_ld32(pnx_sp0 + (-140));
    ecx = t9;
    edx = t10;
E_1027b85b:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0xe2u));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(0x103b379cu));
    *out_ebx = arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (132), xi_ld32(pnx_sp0 + (-148)));
    t11 = sq_debug_printf(0x103b379cu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = xi_ld32(pnx_sp0 + (-140));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x103b41fcu));
    *out_ebx = arg1;
    xi_st32(pnx_sp0 + (148), xi_ld32(pnx_sp0 + (-156)));
    sq_debug_printf(0x103b41fcu, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-144));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1027b88b: ;
E_1027b88b:
    xi_st32(pnx_sp0 + (-148), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-156)));
    t14 = (sqskSkeletonNew(ebp, ebx, 0u, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    t17 = xi_ld32(pnx_sp0 + (-140));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(t14));
    *out_eax = t17;
    *out_edx = t16;
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-136)));
    t18 = pnx_gcall(0x1027c4e0u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t17), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi), (uint32_t)(uintptr_t)(in_ebp), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-144))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))));
    t19 = (*out_edx);
    xi_st32(pnx_sp0 + (-168), (uint32_t)(0xf0u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0x103b40ecu));
    t20 = (xi_ld32(pnx_sp0 + (-140)) << 4u) * 4u;
    xi_st32(pnx_sp0 + (-176), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-180), (uint32_t)(1u));
    *out_ecx = t20;
    *out_edx = t19;
    t21 = xi_ld32(pnx_sp0 + (-140));
    xi_st32(pnx_sp0 + (136), xi_ld32(pnx_sp0 + (-144)));
    t22 = sqMemPoolAlloc(0u, 1u, t20, 0x103b40ecu, 0xf0u, in_df, eax, ebp, ebx, ecx, in_edi, edx, esi, in_edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t23 = (*out_ecx);
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-184), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t21 << 4u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(t22));
    *out_edx = t24;
    xi_st32(pnx_sp0 + (144), xi_ld32(pnx_sp0 + (-152)));
    sqIOReadItems(XI_CAST(unsigned char *, t22), 4u, t21 << 4u, arg1, 1u, 0u, edx, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t25 = (*out_edx);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    if ((int32_t)xi_ld32(pnx_sp0 + (-140)) <= 0)
    {
        eax = 0u;
        ecx = xi_ld32(pnx_sp0 + (-140));
        edx = t25;
        ebp = t14;
        esi = t22;
    }
    else
    {
        ebp = t14;
        esi = t22;
E_1027b8e5:
        xi_st32(pnx_sp0 + (-132), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(0u));
        loc_80 = 0u;
        loc_84 = 0u;
        loc_88 = 0u;
L_1027b8ed: ;
E_1027b8ed:
        t26 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        xi_st32(pnx_sp0 + (-160), (uint32_t)(t26));
        t27 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(t27));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-168), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        xi_st32(pnx_sp0 + (-172), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
        *out_ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108));
        t28 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t29 = xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
        t30 = xi_ld32(XI_PTR(unsigned char *, ebp) + (36));
        xi_st32(pnx_sp0 + (152), xi_ld32(pnx_sp0 + (-156)));
        (SqVec_SetXyz(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))), t28, t27, t26), 0u);
        t31 = (*out_ecx);
        t32 = (*out_edx);
        xi_st32(pnx_sp0 + (-176), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-108))));
        xi_st32(pnx_sp0 + (-180), (uint32_t)(loc_84 + t30));
        xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-176)));
        pnx_gcall(0x102915d0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_84 + t30));
        t33 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(t33));
        t34 = xi_ld32(XI_PTR(unsigned char *, esi) + (20));
        xi_st32(pnx_sp0 + (-188), (uint32_t)(t34));
        t35 = xi_ld32(XI_PTR(unsigned char *, esi) + (16));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(t35));
        t36 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(t36));
        xi_st32(pnx_sp0 + (-200), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
        *out_ecx = t36;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
        xi_st32(pnx_sp0 + (176), xi_ld32(pnx_sp0 + (-180)));
        (SqQuat_Set(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))), t36, t35, t34, t33), 0u);
        t37 = (*out_ecx);
        t38 = (*out_edx);
        xi_st32(pnx_sp0 + (-204), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
        xi_st32(pnx_sp0 + (-208), (uint32_t)(loc_84 + t30));
        xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-204)));
        pnx_gcall(0x10291600u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_84 + t30));
        t39 = xi_ld32(XI_PTR(unsigned char *, esi) + (36));
        xi_st32(pnx_sp0 + (-212), (uint32_t)(t39));
        t40 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        xi_st32(pnx_sp0 + (-216), (uint32_t)(t40));
        t41 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
        xi_st32(pnx_sp0 + (-220), (uint32_t)(t41));
        xi_st32(pnx_sp0 + (-224), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))));
        *out_eax = t41;
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120));
        xi_st32(pnx_sp0 + (204), xi_ld32(pnx_sp0 + (-208)));
        t42 = (SqVec_SetXyz(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))), t41, t40, t39), 0u);
        t43 = (*out_ecx);
        xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120))));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(loc_84 + t30));
        *out_ecx = t43;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-120));
        xi_st32(pnx_sp0 + (208), xi_ld32(pnx_sp0 + (-160)));
        t44 = pnx_gcall(0x10291610u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(loc_84 + t30));
        t45 = (*out_ecx);
        t46 = (*out_edx);
        xi_st32(pnx_sp0 + (-168), (uint32_t)(esi + 0x28u));
        xi_st32(pnx_sp0 + (-172), (uint32_t)(loc_84 + t30));
        *out_ecx = t45;
        *out_edx = t46;
        xi_st32(pnx_sp0 + (160), xi_ld32(pnx_sp0 + (-164)));
        t47 = (sqskBuildBinary_shared_step(XI_CAST(uint32_t *, loc_84 + t30), XI_CAST(uint32_t *, esi + 0x28u)), 0u);
        t48 = (*out_ecx);
        t49 = (*out_edx);
        d50 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (52));
        xi_stf32(pnx_sp0 + (-160), (float)((float)d50));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(loc_84 + t30));
        *out_ecx = t48;
        *out_edx = t49;
        xi_st32(pnx_sp0 + (164), xi_ld32(pnx_sp0 + (-156)));
        t51 = (sqskBone_set_min_angle(XI_CAST(uint32_t *, loc_84 + t30), cow_f2bits(d50)), 0u);
        t52 = (*out_ecx);
        t53 = (*out_edx);
        d54 = (double)(float)(double)(int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (56));
        xi_stf32(pnx_sp0 + (-160), (float)((float)d54));
        xi_st32(pnx_sp0 + (-164), (uint32_t)(loc_84 + t30));
        (sqskBone_set_max_angle(XI_CAST(uint32_t *, loc_84 + t30), cow_f2bits(d54)), 0u);
        if ((int32_t)xi_ld32(pnx_sp0 + (-136)) <= 0)
        {
            esi = esi + 0x3cu;
        }
        else
        {
            ebx = loc_88 + t29;
            esi = esi + 0x3cu;
E_1027b9a9:
            xi_st32(pnx_sp0 + (-160), (uint32_t)(ebx));
            t55 = xi_ld32(XI_PTR(unsigned char *, esi) + (0)) * 0xf8u + xi_ld32(XI_PTR(unsigned char *, ebp) + (32));
            xi_st32(pnx_sp0 + (-164), (uint32_t)(t55));
            xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-156)));
            (SqhiNode_AppendChild(t55, ebx), 0u);
        }
E_1027b9c2:
        t56 = xi_ld32(pnx_sp0 + (-128)) + 1u;
        t57 = xi_ld32(pnx_sp0 + (-128));
        xi_st32(pnx_sp0 + (-128), (uint32_t)(t56));
        t58 = xi_ld32(pnx_sp0 + (-136)) + 0xf8u;
        xi_st32(pnx_sp0 + (-136), (uint32_t)(t58));
        t59 = xi_ld32(pnx_sp0 + (-132)) + 0x9cu;
        xi_st32(pnx_sp0 + (-132), (uint32_t)(t59));
        if ((int32_t)(t57 + 1u) < (int32_t)xi_ld32(pnx_sp0 + (-140)))
        {
            esi = esi + 4u;
            loc_80 = t56;
            loc_84 = t59;
            loc_88 = t58;
            goto L_1027b8ed;
        }
        eax = t56;
        ecx = xi_ld32(pnx_sp0 + (-140));
        edx = t59;
E_1027b9f6:
        esi = xi_ld32(pnx_sp0 + (-124));
    }
E_1027b9fa:
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x11bu));
    xi_st32(pnx_sp0 + (-164), (uint32_t)(0x103b40ecu));
    xi_st32(pnx_sp0 + (-168), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-156)));
    sqMemFree(esi, 0x103b40ecu, 0x11bu, 0u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = xi_ld32(pnx_sp0 + (-144));
    *out_esi = xi_ld32(pnx_sp0 + (-152));
    *out_edi = xi_ld32(pnx_sp0 + (-156));
    *out_ebp = xi_ld32(pnx_sp0 + (-148));
    return ebp;
    return eax;
}
