/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10073750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmResourceFile_YmResourceFile_load_children_10073750.h"
#include "CMoResource_ConstructBase_10071d80.h"
#include "CMoTask_SetRect30_10076750.h"
#include "MeshResourceMng_CreateResourceByKind_10071270.h"
#include "MeshResourceMng_ResolveTree_shared_step_100711e0.h"
#include "MeshResourceMng_ResolveTree_shared_step_a_100711d0.h"
#include "YmResourceFile_SetDvdPos_10074140.h"
#include "YmResourceFile_fn_10073a60_10073a60.h"
#include "YmResourceFile_fn_10074180_10074180.h"
#include "YmResource_fn_10072030_10072030.h"

uint32_t YmResourceFile_YmResourceFile_load_children(uint32_t pnx_entry, struct YmResourceFile *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[1140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1100;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_40c;
    uint32_t loc_410;
    uint32_t loc_414;
    uint32_t loc_418;
    uint32_t loc_41c;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1007376bu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1052)); in_ebx = xi_ld32(pnx_sp0 + (-1048)); self = XI_CAST(struct YmResourceFile *, xi_ld32(pnx_sp0 + (-1044))); *out_ebx = xi_ld32(pnx_sp0 + (-1048)); *out_esi = xi_ld32(pnx_sp0 + (-1052)); goto E_1007376b;
    case 0x1007376eu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1052)); in_ebx = xi_ld32(pnx_sp0 + (-1048)); self = XI_CAST(struct YmResourceFile *, xi_ld32(pnx_sp0 + (-1044))); *out_ebx = xi_ld32(pnx_sp0 + (-1048)); *out_esi = xi_ld32(pnx_sp0 + (-1052)); goto E_1007376e;
    case 0x10073775u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1052)); in_ebx = xi_ld32(pnx_sp0 + (-1048)); loc_414 = xi_ld32(pnx_sp0 + (-1044)); *out_ebx = xi_ld32(pnx_sp0 + (-1048)); *out_esi = xi_ld32(pnx_sp0 + (-1052)); goto E_10073775;
    case 0x10073782u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1052)); in_ebx = xi_ld32(pnx_sp0 + (-1048)); self = XI_CAST(struct YmResourceFile *, xi_ld32(pnx_sp0 + (-1044))); *out_ebx = xi_ld32(pnx_sp0 + (-1048)); *out_esi = xi_ld32(pnx_sp0 + (-1052)); goto E_10073782;
    case 0x100737b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1052)); in_ebx = xi_ld32(pnx_sp0 + (-1048)); self = XI_CAST(struct YmResourceFile *, xi_ld32(pnx_sp0 + (-1044))); *out_ebx = xi_ld32(pnx_sp0 + (-1048)); *out_esi = xi_ld32(pnx_sp0 + (-1052)); goto E_100737b1;
    case 0x100737ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1052)); in_ebx = xi_ld32(pnx_sp0 + (-1048)); self = XI_CAST(struct YmResourceFile *, xi_ld32(pnx_sp0 + (-1044))); *out_ebx = xi_ld32(pnx_sp0 + (-1048)); *out_esi = xi_ld32(pnx_sp0 + (-1052)); goto E_100737ce;
    case 0x100737fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; goto E_100737fb;
    case 0x10073802u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_414 = xi_ld32(pnx_sp0 + (-1044)); goto E_10073802;
    case 0x1007380eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1060)); in_ebp = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_414 = xi_ld32(pnx_sp0 + (-1044)); *out_ebp = xi_ld32(pnx_sp0 + (-1056)); *out_edi = xi_ld32(pnx_sp0 + (-1060)); goto E_1007380e;
    case 0x10073825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1060)); in_ebp = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_418 = xi_ld32(pnx_sp0 + (-1048)); loc_414 = xi_ld32(pnx_sp0 + (-1044)); *out_ebp = xi_ld32(pnx_sp0 + (-1056)); *out_edi = xi_ld32(pnx_sp0 + (-1060)); goto E_10073825;
    case 0x10073854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073854;
    case 0x10073874u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073874;
    case 0x10073882u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073882;
    case 0x10073887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073887;
    case 0x1007388cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_1007388c;
    case 0x100738a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-1052)); in_ebx = xi_ld32(pnx_sp0 + (-1048)); loc_414 = xi_ld32(pnx_sp0 + (-1044)); *out_ebx = xi_ld32(pnx_sp0 + (-1048)); *out_esi = xi_ld32(pnx_sp0 + (-1052)); goto E_100738a7;
    case 0x100738b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100738b4;
    case 0x100738cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100738cd;
    case 0x100738dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100738dc;
    case 0x100738deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100738de;
    case 0x10073968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073968;
    case 0x10073973u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073973;
    case 0x1007397au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1007397a;
    case 0x1007397fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1007397f;
    case 0x10073981u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073981;
    case 0x1007398cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1007398c;
    case 0x10073990u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073990;
    case 0x10073992u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073992;
    case 0x10073999u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073999;
    case 0x1007399eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_1007399e;
    case 0x100739adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100739ad;
    case 0x100739b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100739b4;
    case 0x100739b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100739b8;
    case 0x100739bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100739ba;
    case 0x100739beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100739be;
    case 0x100739d3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100739d3;
    case 0x100739d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100739d7;
    case 0x100739d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100739d9;
    case 0x100739ddu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100739dd;
    case 0x100739dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100739df;
    case 0x100739e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100739e3;
    case 0x100739eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100739ea;
    case 0x100739eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100739ee;
    case 0x100739f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100739f0;
    case 0x100739f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100739f4;
    case 0x10073a05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073a05;
    case 0x10073a09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073a09;
    case 0x10073a0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073a0b;
    case 0x10073a0fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073a0f;
    case 0x10073a16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073a16;
    case 0x10073a1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073a1b;
    case 0x10073a1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073a1d;
    case 0x10073a21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073a21;
    case 0x10073a32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073a32;
    case 0x10073a36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073a36;
    case 0x10073a38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073a38;
    case 0x10073a3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073a3c;
    default: break;
    }
E_10073750:
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(uintptr_t)(self));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) - 1u;
        goto L_10073782;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) - 1u;
E_1007376b:
    if (eax == 1u)
    {
        esi = 0u;
        goto L_100737b1;
    }
    eax = eax - 1u;
E_1007376e:
    if (eax == 1u)
    {
        edx = in_edx;
        loc_418 = in_ebx;
        loc_41c = in_esi;
        loc_414 = (uint32_t)(uintptr_t)(self);
        goto L_10073802;
    }
E_10073775:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10073782: ;
E_10073782:
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (-1072), xi_ld32(pnx_sp0 + (-1052)));
    t1 = MeshResourceMng_CreateResourceByKind(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), 0u, eax, ebp, in_ebx, edi, edx, esi, in_fswx, ebp, edi, esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(2u));
    t3 = xi_ld32(XI_PTR(unsigned char *, t2) + (4)) >> 7u & 0x7ffffu;
    t4 = t2 + t3 * 0x10u;
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t4));
    esi = t3 << 4u;
L_100737b1: ;
E_100737b1:
    if ((int32_t)(esi + (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4)) >> 7u & 0x7ffffu) * 0x10u) > (int32_t)xi_ld32(XI_PTR(unsigned char *, arg1) + (4)))
    {
        edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        goto L_100738a7;
    }
    eax = esi + (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (4)) >> 7u & 0x7ffffu) * 0x10u;
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    edx = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
E_100737ce:
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1052), xi_ld32(pnx_sp0 + (-1052)));
    t5 = MeshResourceMng_CreateResourceByKind(0u, XI_CAST(unsigned char *, ecx), 0u, eax, ebp, in_ebx, edi, edx, esi, in_fswx, ebp, edi, esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (24))) + (28), (uint32_t)(t5));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    xi_st32(XI_PTR(unsigned char *, arg1) + (24), (uint32_t)(t5));
    t8 = t7 + (xi_ld32(XI_PTR(unsigned char *, t7) + (4)) >> 7u & 0x7ffffu) * 0x10u;
    t9 = xi_ld32(XI_PTR(unsigned char *, t7) + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t8));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (8)) != esi + (t9 >> 7u & 0x7ffffu) * 0x10u)
    {
        esi = esi + (t9 >> 7u & 0x7ffffu) * 0x10u;
        goto L_100737b1;
    }
    edx = t6;
E_100737fb:
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(3u));
    loc_418 = xi_ld32(pnx_sp0 + (-1048));
    loc_41c = xi_ld32(pnx_sp0 + (-1052));
    loc_414 = xi_ld32(pnx_sp0 + (-1044));
L_10073802: ;
E_10073802:
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (12)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        ebp = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
E_1007380e:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(ebp));
        t10 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
        xi_st32(pnx_sp0 + (-1064), (uint32_t)(t10));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (1052), xi_ld32(pnx_sp0 + (-1060)));
        (YmResourceFile_fn_10074180(0u, XI_CAST(struct YmResourceFile *, (XI_GLOBAL(uint32_t, 0x1047d128u))), t10, eax, (XI_GLOBAL(uint32_t, 0x1047d128u)), edx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t11 = (*out_edx);
        t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
        xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(t12));
        eax = t12;
        edx = t11;
        loc_418 = xi_ld32(pnx_sp0 + (-1048));
        loc_41c = xi_ld32(pnx_sp0 + (-1052));
        loc_414 = xi_ld32(pnx_sp0 + (-1044));
    }
E_10073825:
    xi_st32(pnx_sp0 + (1060), xi_ld32(pnx_sp0 + (-1060)));
    (YmResource_fn_10072030(XI_CAST(struct YmResource *, ebp), edx, esi, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t13 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(XI_PTR(unsigned char *, ebp) + (40), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(0u));
    t14 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(pnx_sp0 + (-1024), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(ebp));
    t15 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    t16 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (20))) + (28));
    xi_st32(XI_PTR(unsigned char *, ebp) + (28), (uint32_t)(0u));
    if (t16 == 0u)
    {
        edx = t15;
        goto L_100739ad;
    }
    edx = t15;
    esi = 0u;
    edi = t16;
    loc_40c = 0u;
    loc_410 = ebp;
L_10073854: ;
E_10073854:
    t17 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    t18 = xi_ld32(pnx_sp0 + (-1044));
    xi_st32(XI_PTR(unsigned char *, edi) + (40), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1032))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1060), xi_ld32(pnx_sp0 + (-1060)));
    (YmResourceFile_SetDvdPos(XI_CAST(unsigned char *, t18), (uint32_t)(uintptr_t)(pnx_sp0 + (-1032)), edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (36)) & 0x7fu) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (36)) & 0x7fu;
        ecx = t19;
        edx = t20;
        loc_40c = xi_ld32(pnx_sp0 + (-1036));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (36)) & 0x7fu;
        edx = t20;
E_10073874:
        xi_st32(pnx_sp0 + (-1036), (uint32_t)(esi + 1u));
        t21 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
        xi_st32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1020))), (uint32_t)(t21));
        ecx = t21;
        ebp = edi;
        loc_40c = esi + 1u;
        esi = esi + 1u;
    }
E_10073882:
    if (eax == 0x20u) goto L_100738b4;
E_10073887:
    if (eax == 0x1bu) goto L_100738b4;
E_1007388c:
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = xi_ld32(pnx_sp0 + (-1040));
    t22 = xi_ld32(pnx_sp0 + (-1040));
    xi_st32(pnx_sp0 + (1060), xi_ld32(pnx_sp0 + (-1060)));
    t23 = MeshResourceMng_ResolveTree_shared_step(XI_CAST(unsigned char *, t22 + 4u), edi, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t24 = (*out_edx);
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(t24));
    *out_edx = t24;
    t25 = MeshResourceMng_ResolveTree_shared_step_a(XI_CAST(unsigned char *, edi + 4u), t24);
    t26 = (*out_edx);
    eax = t25;
    edx = t26;
L_10073968: ;
E_10073968:
    t47 = xi_ld8(XI_PTR(unsigned char *, edi) + (36));
    xi_st8(XI_PTR(unsigned char *, edi) + (26), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi) + (26)) & 0xfdu));
    if ((t47 & 0x7fu) != 0u)
    {
        loc_40c = xi_ld32(pnx_sp0 + (-1036));
        goto L_1007399e;
    }
E_10073973:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (40)) == 0u)
    {
E_1007397f:
        ebp = 0u;
    }
    else
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (40));
E_1007397a:
        ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    }
E_10073981:
    if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024)))) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
E_10073990:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1024))));
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
E_1007398c:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10073992:
    xi_st32(XI_PTR(unsigned char *, eax) + (60), (uint32_t)(ecx));
    if ((int32_t)esi <= 0) goto L_100739ad;
E_10073999:
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(esi - 1u));
    loc_40c = esi - 1u;
    esi = esi - 1u;
L_1007399e: ;
E_1007399e:
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(edi));
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (28)) != 0u)
    {
        loc_410 = edi;
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
        goto L_10073854;
    }
L_100739ad: ;
E_100739ad:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_100739b8:
        edi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_100739b4:
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100739ba:
    if (edi == 0u) goto L_100739df;
L_100739be: ;
E_100739be:
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(edi));
    t48 = xi_ld32(pnx_sp0 + (-1044));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1060), xi_ld32(pnx_sp0 + (-1060)));
    t49 = (YmResourceFile_fn_10073a60(edi, 1u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t50 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u)
    {
        eax = t49;
        edx = t50;
        esi = t48;
E_100739d7:
        edi = 0u;
    }
    else
    {
        eax = t49;
        edx = t50;
        esi = t48;
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
E_100739d3:
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    }
E_100739d9:
    if (edi != 0u) goto L_100739be;
E_100739dd:
L_100739e3: ;
E_100739e3:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_100739ee:
        edi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_100739ea:
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_100739f0:
    if (edi == 0u) goto L_10073a0f;
L_100739f4: ;
E_100739f4:
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1060), xi_ld32(pnx_sp0 + (-1060)));
    t51 = (YmResourceFile_fn_10073a60(edi, 2u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t52 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u)
    {
        eax = t51;
        edx = t52;
E_10073a09:
        edi = 0u;
    }
    else
    {
        eax = t51;
        edx = t52;
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
E_10073a05:
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    }
E_10073a0b:
    if (edi != 0u) goto L_100739f4;
L_10073a0f: ;
E_10073a0f:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) == 0u)
    {
E_10073a1b:
        edi = 0u;
    }
    else
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_10073a16:
        edi = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    }
E_10073a1d:
    if (edi == 0u) goto L_10073a3c;
L_10073a21: ;
E_10073a21:
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1060), xi_ld32(pnx_sp0 + (-1060)));
    t53 = (YmResourceFile_fn_10073a60(edi, 4u, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t54 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u)
    {
        eax = t53;
        edx = t54;
E_10073a36:
        edi = 0u;
    }
    else
    {
        eax = t53;
        edx = t54;
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
E_10073a32:
        edi = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    }
E_10073a38:
    if (edi != 0u) goto L_10073a21;
L_10073a3c: ;
E_10073a3c:
    t55 = xi_ld32(pnx_sp0 + (-1056));
    t56 = xi_ld32(pnx_sp0 + (-1060));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1048));
    *out_esi = xi_ld32(pnx_sp0 + (-1052));
    *out_edi = t56;
    *out_ebp = t55;
    *out_edx = edx;
    return 0u;
L_100738a7: ;
E_100738a7:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return esi;
L_100738b4: ;
E_100738b4:
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(0x40u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1060), xi_ld32(pnx_sp0 + (-1048)));
    t27 = pnx_gcall(0x100286b0u, 0x0u, 0u, 0u, 0u, 5u, 0x40u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1060))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1056))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-1052))));
    t28 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
;
    if (t27 == 0u)
    {
E_100738dc:
        esi = 0u;
    }
    else
    {
        eax = t27;
        edx = t28;
        esi = t27;
E_100738cd:
        xi_st32(pnx_sp0 + (1048), xi_ld32(pnx_sp0 + (-1060)));
        (CMoResource_ConstructBase(esi, eax, esi, edx, esi, (uint32_t *)(uintptr_t)(out_eax)), 0u);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c934u));
    }
E_100738de:
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(0u));
    t29 = (xi_ld32(XI_PTR(unsigned char *, esi) + (36)) & 0xffffff80u) ^ 0xau;
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t29));
    t30 = (xi_ld32(XI_PTR(unsigned char *, esi) + (36)) & 0xfc00007fu) | (uint32_t)(uint8_t)((xi_ld32(XI_PTR(unsigned char *, esi) + (36)) & 0xfc00027fu) >> 8u | 2u) << 8u;
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t30));
    t31 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(edi + 0x31u));
    *out_edx = edi + 0x31u;
    xi_st32(pnx_sp0 + (1060), xi_ld32(pnx_sp0 + (-1060)));
    CMoTask_SetRect30(XI_CAST(unsigned char *, esi), edi + 0x31u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t32 = (*out_edx);
    t33 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1028))));
    t34 = xi_ld16(XI_PTR(unsigned char *, esi) + (26));
    t35 = xi_ld32(pnx_sp0 + (-1044));
    xi_st16(XI_PTR(unsigned char *, esi) + (26), (uint16_t)((t34 & 0xff00u) | (t34 & 0xf9u) | 1u));
    *out_eax = (t34 & 0xff00u) | (t34 & 0xf9u) | 1u;
    t36 = (YmResourceFile_SetDvdPos(XI_CAST(unsigned char *, t35), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1028)), esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(esi));
    *out_edx = xi_ld32(pnx_sp0 + (-1040));
    t37 = xi_ld32(pnx_sp0 + (-1040));
    t38 = MeshResourceMng_ResolveTree_shared_step(XI_CAST(unsigned char *, t37 + 4u), esi, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(t39));
    *out_edx = t39;
    t40 = MeshResourceMng_ResolveTree_shared_step_a(XI_CAST(unsigned char *, esi + 4u), t39);
    t41 = (*out_ecx);
    t42 = (*out_edx);
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(edi));
    *out_edx = t42;
    t43 = MeshResourceMng_ResolveTree_shared_step(XI_CAST(unsigned char *, t41), edi, edx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t44 = (*out_edx);
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(esi));
    *out_edx = t44;
    t45 = MeshResourceMng_ResolveTree_shared_step_a(XI_CAST(unsigned char *, edi + 4u), esi);
    t46 = (*out_edx);
    eax = t45;
    edx = t46;
    esi = xi_ld32(pnx_sp0 + (-1036));
    goto L_10073968;
L_100739df: ;
E_100739df:
    esi = xi_ld32(pnx_sp0 + (-1044));
    goto L_100739e3;
    return eax;
}
