/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10073430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MeshResourceMng_ResolveTree_10073430.h"
#include "CMoResource_ConstructBase_10071d80.h"
#include "CMoTask_SetRect30_10076750.h"
#include "MeshResourceMng_CreateResourceByKind_10071270.h"
#include "MeshResourceMng_ResolveTree_shared_step_100711e0.h"
#include "MeshResourceMng_ResolveTree_shared_step_a_100711d0.h"
#include "YmGetMem_or_error_100286b0.h"
#include "YmResourceFile_PreSet_10071e50.h"
#include "YmResourceFile_SetDvdPos_10074140.h"
#include "YmResourceFile_fn_10073a60_10073a60.h"
#include "YmResourceFile_fn_10074180_10074180.h"
#include "YmResource_YmResource_set_root_ref_count_10071f70.h"
#include "YmResource_fn_10072030_10072030.h"

void MeshResourceMng_ResolveTree(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x430u;
uint32_t eax;
    uint32_t ebp = in_ebp;
    uint32_t ebx = in_ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_40c;
    uint32_t loc_410;
    uint32_t loc_414;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1007345au: eax = (*out_eax); in_edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-1064)); in_esi = xi_ld32(pnx_sp0 + (-1060)); in_ebp = xi_ld32(pnx_sp0 + (-1056)); in_ebx = xi_ld32(pnx_sp0 + (-1052)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-1048))); *out_ebp = xi_ld32(pnx_sp0 + (-1056)); *out_ebx = xi_ld32(pnx_sp0 + (-1052)); *out_edi = xi_ld32(pnx_sp0 + (-1064)); *out_esi = xi_ld32(pnx_sp0 + (-1060)); goto E_1007345a;
    case 0x10073465u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073465;
    case 0x1007347bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007347b;
    case 0x10073486u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; goto E_10073486;
    case 0x1007349au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1007349a;
    case 0x100734e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100734e0;
    case 0x10073504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073504;
    case 0x10073516u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); goto E_10073516;
    case 0x1007351bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); goto E_1007351b;
    case 0x10073520u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); goto E_10073520;
    case 0x10073537u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); goto E_10073537;
    case 0x10073550u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073550;
    case 0x1007355fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1007355f;
    case 0x10073561u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073561;
    case 0x100735e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100735e9;
    case 0x100735f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100735f4;
    case 0x100735fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100735fb;
    case 0x10073600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073600;
    case 0x10073602u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073602;
    case 0x10073611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073611;
    case 0x10073615u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073615;
    case 0x10073617u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073617;
    case 0x1007361eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1007361e;
    case 0x10073623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); goto E_10073623;
    case 0x1007363fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_1007363f;
    case 0x10073646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073646;
    case 0x1007364au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_1007364a;
    case 0x1007364cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_1007364c;
    case 0x10073650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073650;
    case 0x10073663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073663;
    case 0x10073667u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073667;
    case 0x10073669u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073669;
    case 0x1007366du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_1007366d;
    case 0x10073674u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073674;
    case 0x10073678u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_10073678;
    case 0x1007367au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_1007367a;
    case 0x1007367eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_1007367e;
    case 0x10073693u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073693;
    case 0x10073697u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073697;
    case 0x10073699u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073699;
    case 0x1007369du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1007369d;
    case 0x1007369fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_1007369f;
    case 0x100736a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100736a3;
    case 0x100736aau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100736aa;
    case 0x100736afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100736af;
    case 0x100736b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100736b1;
    case 0x100736b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100736b5;
    case 0x100736c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100736c6;
    case 0x100736cau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100736ca;
    case 0x100736ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_100736cc;
    case 0x100736d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100736d0;
    case 0x100736d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100736d4;
    case 0x100736e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100736e2;
    case 0x100736e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_414 = xi_ld32(pnx_sp0 + (-1044)); loc_410 = xi_ld32(pnx_sp0 + (-1040)); loc_40c = xi_ld32(pnx_sp0 + (-1036)); goto E_100736e9;
    case 0x100736ffu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-1064)); in_esi = xi_ld32(pnx_sp0 + (-1060)); in_ebp = xi_ld32(pnx_sp0 + (-1056)); in_ebx = xi_ld32(pnx_sp0 + (-1052)); *out_ebp = xi_ld32(pnx_sp0 + (-1056)); *out_ebx = xi_ld32(pnx_sp0 + (-1052)); *out_edi = xi_ld32(pnx_sp0 + (-1064)); *out_esi = xi_ld32(pnx_sp0 + (-1060)); goto E_100736ff;
    case 0x10073708u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_10073708;
    case 0x10073722u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); ebp = machine_ebp; edi = machine_edi; goto E_10073722;
    default: break;
    }
E_10073430:
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-1048), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(0u));
    if ((xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) & 0x7fu) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) & 0x7fu;
        goto L_100736ff;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) & 0x7fu;
E_1007345a:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
    t1 = MeshResourceMng_CreateResourceByKind(0u, XI_CAST(unsigned char *, arg2), 0u, eax, ebp, ebx, edi, edx, esi, in_fswx, ebp, edi, esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        ebp = t1;
        goto L_1007347b;
    }
    ebp = t1;
E_10073465:
    t3 = xi_ld32(pnx_sp0 + (-1060));
    t4 = xi_ld32(pnx_sp0 + (-1064));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(ebp));
    *out_ebx = xi_ld32(pnx_sp0 + (-1052));
    *out_esi = t3;
    *out_edi = t4;
    *out_ebp = xi_ld32(pnx_sp0 + (-1056));
    return;
L_1007347b: ;
E_1007347b:
    if (arg3 != 0u)
    {
E_10073486:
        xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(ebp));
        t5 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
        xi_st32(pnx_sp0 + (-1068), (uint32_t)(t5));
        *out_eax = t5;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
        t6 = YmResourceFile_fn_10074180(0u, XI_CAST(struct YmResourceFile *, (XI_GLOBAL(uint32_t, 0x1047d128u))), t5, eax, (XI_GLOBAL(uint32_t, 0x1047d128u)), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, ebp) + (20), (uint32_t)(arg3));
        eax = t6;
        edx = t7;
    }
E_1007349a:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
    (YmResource_fn_10072030(XI_CAST(struct YmResource *, ebp), edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(XI_PTR(unsigned char *, ebp) + (40), (uint32_t)(t9));
    *out_edx = t8;
    (YmResource_YmResource_set_root_ref_count(ebp, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(pnx_sp0 + (-1040), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-1024), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(0u));
    t12 = arg2 + (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) >> 7u & 0x7ffffu) * 0x10u;
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(t12));
    if (arg2 + (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) >> 7u & 0x7ffffu) * 0x10u == 0u)
    {
        edx = t10;
        loc_410 = t11;
        goto L_1007363f;
    }
    eax = t11;
    edx = t10;
    ebx = ebp;
    esi = t12;
    loc_410 = t11;
    loc_414 = 0u;
    loc_40c = t12;
L_100734e0: ;
E_100734e0:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(ebp));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
    t13 = MeshResourceMng_CreateResourceByKind(0u, XI_CAST(unsigned char *, esi), ebp, eax, ebp, ebx, edi, edx, esi, in_fswx, ebp, edi, esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1032))));
    *out_edx = t14;
    t15 = xi_ld32(pnx_sp0 + (-1048));
    (YmResourceFile_SetDvdPos(XI_CAST(unsigned char *, t15), (uint32_t)(pnx_sp0_src + (uint32_t)(-1032)), t13, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((xi_ld32(XI_PTR(unsigned char *, t13) + (36)) & 0x7fu) != 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t13) + (36)) & 0x7fu;
        ecx = t16;
        edx = t17;
        edi = t13;
        loc_414 = xi_ld32(pnx_sp0 + (-1044));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t13) + (36)) & 0x7fu;
        edi = t13;
E_10073504:
        t18 = xi_ld32(pnx_sp0 + (-1044)) + 1u;
        xi_st32(pnx_sp0 + (-1044), (uint32_t)(t18));
        t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
        xi_st32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + t18 * 4u - 0x400u), (uint32_t)(t19));
        ecx = t19;
        edx = t18;
        ebp = edi;
        loc_414 = t18;
    }
E_10073516:
    if (eax == 0x20u) goto L_10073537;
E_1007351b:
    if (eax == 0x1bu) goto L_10073537;
E_10073520:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
    t20 = MeshResourceMng_ResolveTree_shared_step(XI_CAST(unsigned char *, ebx + 4u), edi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t21 = (*out_edx);
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(ebx));
    *out_edx = t21;
    t22 = MeshResourceMng_ResolveTree_shared_step_a(XI_CAST(unsigned char *, edi + 4u), ebx);
    t23 = (*out_edx);
    eax = t22;
    edx = t23;
L_100735e9: ;
E_100735e9:
    t42 = xi_ld8(XI_PTR(unsigned char *, edi) + (36));
    xi_st8(XI_PTR(unsigned char *, edi) + (26), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, edi) + (26)) & 0xfdu));
    if ((t42 & 0x7fu) != 0u)
    {
        loc_414 = xi_ld32(pnx_sp0 + (-1044));
        goto L_10073623;
    }
E_100735f4:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (40)) == 0u)
    {
E_10073600:
        ebp = 0u;
    }
    else
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (40));
E_100735fb:
        ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    }
E_10073602:
    if (xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld32(pnx_sp0 + (-1044)) * 4u - 0x400u)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
        edx = xi_ld32(pnx_sp0 + (-1044));
E_10073615:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (pnx_sp0_src + (uint32_t)(0)) + xi_ld32(pnx_sp0 + (-1044)) * 4u - 0x400u));
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
        edx = xi_ld32(pnx_sp0 + (-1044));
E_10073611:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_10073617:
    xi_st32(XI_PTR(unsigned char *, eax) + (60), (uint32_t)(ecx));
    if ((int32_t)edx <= 0)
    {
        loc_410 = xi_ld32(pnx_sp0 + (-1040));
        goto L_1007363f;
    }
E_1007361e:
    xi_st32(pnx_sp0 + (-1044), (uint32_t)(edx - 1u));
    loc_414 = edx - 1u;
    edx = edx - 1u;
L_10073623: ;
E_10073623:
    t43 = esi + (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) >> 7u & 0x7ffffu) * 0x10u;
    xi_st32(pnx_sp0 + (-1036), (uint32_t)(t43));
    if (esi + (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) >> 7u & 0x7ffffu) * 0x10u != 0u)
    {
        eax = (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) >> 7u & 0x7ffffu) << 4u;
        ebx = edi;
        esi = t43;
        loc_410 = xi_ld32(pnx_sp0 + (-1040));
        loc_40c = t43;
        goto L_100734e0;
    }
    loc_410 = xi_ld32(pnx_sp0 + (-1040));
L_1007363f: ;
E_1007363f:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_1007364a:
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_10073646:
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1007364c:
    if (esi == 0u) goto L_1007366d;
L_10073650: ;
E_10073650:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
    t44 = (YmResourceFile_fn_10073a60(esi, 1u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t45 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        eax = t44;
        edx = t45;
E_10073667:
        esi = 0u;
    }
    else
    {
        eax = t44;
        edx = t45;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_10073663:
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
E_10073669:
    if (esi != 0u)
    {
        loc_410 = xi_ld32(pnx_sp0 + (-1040));
        goto L_10073650;
    }
    loc_410 = xi_ld32(pnx_sp0 + (-1040));
L_1007366d: ;
E_1007366d:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_10073678:
        esi = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_10073674:
        esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
E_1007367a:
    if (esi == 0u) goto L_1007369f;
L_1007367e: ;
E_1007367e:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(esi));
    t46 = xi_ld32(pnx_sp0 + (-1048));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
    t47 = (YmResourceFile_fn_10073a60(esi, 2u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t48 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        eax = t47;
        edx = t48;
        edi = t46;
E_10073697:
        esi = 0u;
    }
    else
    {
        eax = t47;
        edx = t48;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        edi = t46;
E_10073693:
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
E_10073699:
    if (esi != 0u)
    {
        loc_410 = xi_ld32(pnx_sp0 + (-1040));
        goto L_1007367e;
    }
E_1007369d:
    loc_410 = xi_ld32(pnx_sp0 + (-1040));
L_100736a3: ;
E_100736a3:
    if (xi_ld32(XI_PTR(unsigned char *, ebp) + (8)) == 0u)
    {
E_100736af:
        esi = 0u;
    }
    else
    {
        ebp = xi_ld32(XI_PTR(unsigned char *, ebp) + (8));
E_100736aa:
        esi = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    }
E_100736b1:
    if (esi == 0u) goto L_100736d0;
L_100736b5: ;
E_100736b5:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(esi));
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
    t49 = (YmResourceFile_fn_10073a60(esi, 4u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t50 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
    {
        eax = t49;
        edx = t50;
E_100736ca:
        esi = 0u;
    }
    else
    {
        eax = t49;
        edx = t50;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_100736c6:
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    }
E_100736cc:
    if (esi != 0u)
    {
        loc_410 = xi_ld32(pnx_sp0 + (-1040));
        goto L_100736b5;
    }
    loc_410 = xi_ld32(pnx_sp0 + (-1040));
L_100736d0: ;
E_100736d0:
    esi = loc_410;
L_100736d4: ;
E_100736d4:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1048))) + (262152)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-1048))) + (262152));
E_100736e2:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
        (YmResourceFile_PreSet(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))), ebp, edi, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
E_100736e9:
    t57 = xi_ld32(pnx_sp0 + (-1064));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(esi));
    *out_ebx = xi_ld32(pnx_sp0 + (-1052));
    *out_esi = xi_ld32(pnx_sp0 + (-1060));
    *out_edi = t57;
    *out_ebp = xi_ld32(pnx_sp0 + (-1056));
    return;
L_10073537: ;
E_10073537:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0x40u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x41cu;
    t24 = YmGetMem_or_error(0u, XI_CAST(unsigned char *, (*out_ecx)), 0x40u, 1u, edi, edx, esi, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t25 = (*out_edx);
    XI_GLOBAL(uint8_t, 0x1047d12cu) = (uint8_t)(1u);
;
    if (t24 == 0u)
    {
E_1007355f:
        esi = 0u;
    }
    else
    {
        eax = t24;
        edx = t25;
        esi = t24;
E_10073550:
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
        (CMoResource_ConstructBase(esi, esi, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0x1032c934u));
    }
E_10073561:
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, esi) + (44), (uint32_t)(0u));
    t26 = (xi_ld32(XI_PTR(unsigned char *, esi) + (36)) & 0xffffff80u) ^ 0xau;
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t26));
    t27 = (xi_ld32(XI_PTR(unsigned char *, esi) + (36)) & 0xfc00007fu) | (uint32_t)(uint8_t)((xi_ld32(XI_PTR(unsigned char *, esi) + (36)) & 0xfc00027fu) >> 8u | 2u) << 8u;
    xi_st32(XI_PTR(unsigned char *, esi) + (36), (uint32_t)(t27));
    t28 = xi_ld32(XI_PTR(unsigned char *, edi) + (32));
    xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(edi + 0x31u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
    CMoTask_SetRect30(XI_CAST(unsigned char *, esi), edi + 0x31u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_ecx);
    t30 = xi_ld32(XI_PTR(unsigned char *, ebp) + (20));
    xi_st32(XI_PTR(unsigned char *, esi) + (40), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1028))));
    xi_st16(XI_PTR(unsigned char *, esi) + (26), (uint16_t)((xi_ld16(XI_PTR(unsigned char *, esi) + (26)) & 0xfff9u) | 1u));
    *out_eax = t30;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1028));
    t31 = (YmResourceFile_SetDvdPos(XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-1048))), (uint32_t)(pnx_sp0_src + (uint32_t)(-1028)), esi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t32 = (*out_edx);
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(esi));
    *out_edx = t32;
    t33 = MeshResourceMng_ResolveTree_shared_step(XI_CAST(unsigned char *, ebx + 4u), esi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t34 = (*out_edx);
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(ebx));
    *out_edx = t34;
    t35 = MeshResourceMng_ResolveTree_shared_step_a(XI_CAST(unsigned char *, esi + 4u), ebx);
    t36 = (*out_ecx);
    t37 = (*out_edx);
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(edi));
    *out_edx = t37;
    t38 = MeshResourceMng_ResolveTree_shared_step(XI_CAST(unsigned char *, t36), edi, edx, (uint32_t *)(uintptr_t)(out_edx));
    t39 = (*out_edx);
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(esi));
    *out_edx = t39;
    t40 = MeshResourceMng_ResolveTree_shared_step_a(XI_CAST(unsigned char *, edi + 4u), esi);
    t41 = (*out_edx);
    eax = t40;
    edx = t41;
    esi = xi_ld32(pnx_sp0 + (-1036));
    goto L_100735e9;
L_1007369f: ;
E_1007369f:
    edi = xi_ld32(pnx_sp0 + (-1048));
    goto L_100736a3;
L_100736ff: ;
E_100736ff:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
    t51 = MeshResourceMng_CreateResourceByKind(0u, XI_CAST(unsigned char *, arg2), 0u, eax, ebp, ebx, edi, edx, esi, in_fswx, ebp, edi, esi, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t52 = (*out_edx);
    if (t51 != 0u)
    {
        eax = t51;
        edx = t52;
        goto L_10073722;
    }
E_10073708:
    t53 = xi_ld32(pnx_sp0 + (-1056));
    t54 = xi_ld32(pnx_sp0 + (-1060));
    t55 = xi_ld32(pnx_sp0 + (-1064));
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-1052));
    *out_esi = t54;
    *out_edi = t55;
    *out_ebp = t53;
    return;
L_10073722: ;
E_10073722:
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(eax));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x428u);
    (YmResourceFile_fn_10073a60(eax, 7u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t56 = (*out_edx);
    edx = t56;
    esi = 0u;
    goto L_100736d4;
}
