/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10270b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarScene_InitScene_10270b80.h"
#include "SqQuat_SetIdentity_1027ae70.h"
#include "SqrdCamera_Init_10291130.h"
#include "SqsdGeneric_Init_10290930.h"
#include "SqsnScene_AddCamera_1028ed20.h"
#include "SqsnScene_AddLight_1028ed70.h"
#include "SqsnScene_Init_1028e370.h"
#include "SqsnScene_LayerAddItem_1028ee00.h"
#include "SqsnScene_SetItemByte19_1028ec70.h"
#include "StAvatarScene_InitScene_shared_step_1028ece0.h"
#include "StAvatarScene_NoOpA_102720c0.h"
#include "StAvatarScene_NoOpB_10272bc0.h"
#include "StAvatar_InitEntry_10271f40.h"
#include "StAvatar_SelectIndex_10272a30.h"
#include "StAvatar_SetFlag3_10272700.h"
#include "StAvatar_UpdateTransform_10270ee0.h"
#include "sqrdLight_Init_1026e310.h"
#include "sqsnSceneAddLight_1028f300.h"
#include "sqsnScenePreallocate_10290630.h"
#include "sqxfXformTD_Init_1026df20.h"
#include "sqxfXformTD_Update_1026e210.h"

uint32_t StAvatarScene_InitScene(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_18;
    uint32_t loc_4;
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
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10270caau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10270caa;
    case 0x10270d30u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10270d30;
    case 0x10270d90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10270d90;
    case 0x10270ddeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10270dde;
    case 0x10270de2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10270de2;
    case 0x10270de4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10270de4;
    case 0x10270e2du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10270e2d;
    case 0x10270e60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10270e60;
    case 0x10270e6bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10270e6b;
    case 0x10270eb3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-12)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10270eb3;
    default: break;
    }
E_10270b80:
    XI_GLOBAL(uint32_t, 0x1099b0d8u) = (uint32_t)(1u);
;
    XI_GLOBAL(uint32_t, 0x1099b0dcu) = (uint32_t)(0x1c0u);
;
    XI_GLOBAL(uint32_t, 0x1099b0e0u) = (uint32_t)(0x180u);
;
    XI_GLOBAL(uint32_t, 0x1099b0e4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b0ecu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b0e8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b0f0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b0f4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b0f8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b0fcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b100u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b104u) = (uint32_t)(0x41100000u);
;
    XI_GLOBAL(uint32_t, 0x1099b108u) = (uint32_t)(0x41800000u);
;
    XI_GLOBAL(uint32_t, 0x1099b10cu) = (uint32_t)(0x41100000u);
;
    XI_GLOBAL(uint32_t, 0x1099b110u) = (uint32_t)(0x42200000u);
;
    XI_GLOBAL(uint32_t, 0x1099b114u) = (uint32_t)(0x41900000u);
;
    XI_GLOBAL(uint32_t, 0x1099b118u) = (uint32_t)(0x41d00000u);
;
    XI_GLOBAL(uint32_t, 0x1099b11cu) = (uint32_t)(0x41f00000u);
;
    XI_GLOBAL(uint32_t, 0x1099b120u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b124u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b128u) = (uint32_t)(0xdu);
;
    XI_GLOBAL(uint32_t, 0x1099c510u) = (uint32_t)(0x41a00000u);
;
    XI_GLOBAL(uint32_t, 0x1099b1acu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b1b0u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099bb70u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b12cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b130u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b134u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b138u) = (uint32_t)(0u);
;
    *out_eax = 0u;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t1 = (SqsnScene_Init(0x1099b13cu, (pnx_esp - 0x8u), 0x1099b13cu), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1099b168u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099b16cu) = (uint32_t)(0x100u);
;
    XI_GLOBAL(uint32_t, 0x1099cdb4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099cdb8u) = (uint32_t)(0x3f800000u);
;
    *out_ecx = t2;
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x18u;
    t4 = (sqsnScenePreallocate(XI_CAST(unsigned char *, (*out_ecx)), 4u, 1u, 0x1099b13cu, 7u, 6u, 0u, ebp, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = 0x1099b39cu;
    edi = 0x1099b1e4u;
    loc_4 = 0x1099b1b4u;
L_10270caa: ;
E_10270caa:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t7 = (SqrdCamera_Init(XI_CAST(uint32_t *, edi - 0x14u)), 0u);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_ecx = t8;
    *out_edx = t9;
    pnx_esp = pnx_sp0_src - 0x10u;
    *out_eax = (sqxfXformTD_Init(XI_CAST(unsigned char *, (*out_ecx)), esi - 0x60u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0x42200000u));
    xi_st32(XI_PTR(unsigned char *, edi) + (8), (uint32_t)(0x49212200u));
    xi_st32(XI_PTR(unsigned char *, esi) + (-4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x44480000u));
    *out_ecx = t10;
    *out_edx = t11;
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = (sqxfXformTD_Update(esi - 0x60u, esi, (pnx_esp - 0x8u), pnx_callee_st, &pnx_callee_top, 0u), 0u);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    *out_eax = esi - 0x44u;
    *out_edx = t13;
    pnx_esp = pnx_sp0_src - 0x20u;
    t14 = SqsnScene_AddCamera(0x1099b13cu, edi - 0x14u, esi - 0x44u, eax, ebp, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax));
    t15 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, loc_4) + (0), (uint32_t)(t14));
    *out_ecx = edi + 0x4bcu;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t16 = (SqrdCamera_Init(XI_CAST(uint32_t *, edi + 0x4bcu)), 0u);
    t17 = (*out_ecx);
    *out_ecx = t17;
    *out_edx = esi + 0x470u;
    pnx_esp = pnx_sp0_src - 0x28u;
    t18 = (sqxfXformTD_Init(XI_CAST(unsigned char *, (*out_ecx)), esi + 0x470u, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((int32_t)(edi + 0x34u) < (int32_t)0x1099b350u)
    {
        eax = t18;
        ecx = t19;
        edx = t20;
        esi = esi + 0x7cu;
        edi = edi + 0x34u;
        loc_4 = loc_4 + 4u;
        goto L_10270caa;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
E_10270d30:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t21 = (StAvatarScene_NoOpB(), 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    *out_ecx = t22;
    *out_edx = t23;
    t24 = (sqrdLight_Init(XI_CAST(uint32_t *, 0x1099cd00u)), 0u);
    t25 = (*out_ecx);
    t26 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1099cd24u) = (uint32_t)(0x42700000u);
;
    XI_GLOBAL(uint32_t, 0x1099cd14u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x1099cd18u) = (uint32_t)(0x3f800000u);
;
    XI_GLOBAL(uint32_t, 0x1099cd1cu) = (uint32_t)(0x3f800000u);
;
    *out_ecx = t25;
    *out_edx = t26;
    pnx_esp = pnx_sp0_src - 0x18u;
    t27 = SqsnScene_AddLight(0x1099b13cu, 0x1099cd00u, 0x1099cd54u, eax, ebp, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t28 = (*out_ecx);
    t29 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1099ccfcu) = (uint32_t)(t27);
;
    *out_ecx = t28;
    *out_edx = t29;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t30 = (StAvatar_UpdateTransform((pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t31 = (*out_ecx);
    t32 = (*out_edx);
    XI_GLOBAL(uint32_t, 0x1099ccf8u) = (uint32_t)(0u);
;
    eax = t30;
    ecx = t31;
    edx = t32;
    esi = 0u;
L_10270d90: ;
E_10270d90:
    t33 = 0x1099bb9cu + esi * 0x38u;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = (sqrdLight_Init(XI_CAST(uint32_t *, t33)), 0u);
    t34 = (*out_ecx);
    t35 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t33) + (36), (uint32_t)(0x42700000u));
    t36 = 0x1099bcd0u + esi * 0x7cu;
    *out_eax = t36;
    *out_ecx = t34;
    *out_edx = t35;
    pnx_esp = pnx_sp0_src - 0x18u;
    t37 = SqsnScene_AddLight(0x1099b13cu, t33, t36, eax, ebp, ebx, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t38 = (*out_ecx);
    t39 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, 0x1099bb74u + esi * 4u), (uint32_t)(t37));
    if (esi != 4u)
    {
        eax = t37;
        ecx = t38;
        edx = t39;
        ebx = t33;
        ebp = esi * 0x7cu;
        loc_4 = esi * 0x38u;
E_10270de2:
        loc_18 = 1u;
    }
    else
    {
        eax = t37;
        ecx = t38;
        edx = t39;
        ebx = t33;
        ebp = esi * 0x7cu;
        loc_4 = esi * 0x38u;
E_10270dde:
        loc_18 = 0u;
    }
E_10270de4:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t40 = (StAvatarScene_InitScene_shared_step(0x1099b13cu, eax, (uint32_t)(uint8_t)(loc_18)), 0u);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    t43 = 0x1099c578u + esi * 0x180u;
    *out_eax = SqsdGeneric_Init(t43, t43, (uint32_t *)(uintptr_t)(out_edx));
    t44 = xi_ld32(XI_PTR(unsigned char *, ebx) + (20));
    xi_st32(XI_PTR(unsigned char *, t43) + (40), (uint32_t)(t44));
    t45 = xi_ld32(XI_PTR(unsigned char *, ebx) + (24));
    xi_st32(XI_PTR(unsigned char *, t43) + (44), (uint32_t)(t45));
    t46 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
    xi_st32(XI_PTR(unsigned char *, t43) + (48), (uint32_t)(t46));
    xi_st32(XI_PTR(unsigned char *, t43) + (52), (uint32_t)(0x3f000000u));
    xi_st32(XI_PTR(unsigned char *, t43) + (56), (uint32_t)(0x3f000000u));
    if ((XI_GLOBAL(uint32_t, 0x1099ccf8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099ccf8u));
        ecx = t44;
        edx = t45;
E_10270e60:
        xi_st32(XI_PTR(unsigned char *, 0x1099bb88u + esi * 4u), (uint32_t)(0u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1099ccf8u));
        edx = t45;
        edi = t43;
E_10270e2d:
        t47 = 0x1099bf3cu + ebp;
        *out_eax = eax;
        *out_ecx = t47;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t48 = SqsnScene_LayerAddItem(edi, 3u, eax, t47, 3u, edi, edx, esi, (pnx_esp - 0x18u), 0x1099b13cu, (uint32_t *)(uintptr_t)(out_ecx));
        t49 = (*out_ecx);
        xi_st32(XI_PTR(unsigned char *, 0x1099bb88u + esi * 4u), (uint32_t)(t48));
        *out_ecx = t49;
        *out_edx = (XI_GLOBAL(uint32_t, 0x1099ccfcu));
        t50 = (XI_GLOBAL(uint32_t, 0x1099ccfcu));
        pnx_esp = pnx_sp0_src - 0x28u;
        t51 = (sqsnSceneAddLight(0x1099b13cu, t48, t50, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t52 = (*out_ecx);
        t53 = (*out_edx);
        eax = t51;
        ecx = t52;
        edx = t53;
    }
E_10270e6b:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = (StAvatar_InitEntry(XI_CAST(unsigned char *, (*out_ecx)), esi, ebp, ebx, edi, edx, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t54 = (*out_edx);
    t55 = 0x1099c18cu + loc_4;
    *out_eax = loc_4;
    *out_ecx = t55;
    pnx_esp = pnx_sp0_src - 0x18u;
    t56 = (sqrdLight_Init(XI_CAST(uint32_t *, t55)), 0u);
    t57 = (*out_ecx);
    t58 = 0x1099c2a4u + ebp;
    *out_ecx = t57;
    *out_edx = t58;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    *out_eax = (sqxfXformTD_Init(XI_CAST(unsigned char *, (*out_ecx)), t58, edx, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t59 = (*out_ecx);
    t60 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, 0x1099c514u + esi * 0x14u), (uint32_t)(1u));
    t61 = 0x1099c518u + esi * 0x14u;
    *out_eax = t61;
    *out_ecx = t59;
    *out_edx = t60;
    pnx_esp = pnx_sp0_src - 0x20u;
    t62 = (SqQuat_SetIdentity(XI_CAST(uint32_t *, t61)), 0u);
    t63 = (*out_ecx);
    t64 = (*out_edx);
    if ((int32_t)(esi + 1u) < 5)
    {
        eax = t62;
        ecx = t63;
        edx = t64;
        esi = esi + 1u;
        goto L_10270d90;
    }
    eax = t62;
    ecx = t63;
    edx = t64;
E_10270eb3:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t65 = (StAvatarScene_NoOpA(), 0u);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    *out_edx = t67;
    t68 = StAvatar_SetFlag3(XI_CAST(unsigned char *, t66), 0u, (pnx_esp - 0x8u));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    *out_ecx = t69;
    *out_edx = t70;
    pnx_esp = pnx_sp0_src - 0x18u;
    t71 = (StAvatar_SelectIndex(4u, eax, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t72 = (*out_ecx);
    t73 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x1cu;
    *out_eax = (SqsnScene_SetItemByte19(0x1099b13cu, 2u, 1u, &pnx_callee_eax), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
    return eax;
}
