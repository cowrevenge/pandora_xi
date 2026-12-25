/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c3400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "readNumFile_10XiFileImplFv_native_101c3400.h"
#include "TextInputFiles_AllocZeroed_101907a0.h"
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "XiFileImpl__getFileSize_101c3a00.h"
#include "fn_10312031_10312031.h"
#include "operator_delete_10311bf0.h"

uint32_t readNumFile_10XiFileImplFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x25cu;
uint32_t cf;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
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
    uint32_t t74;
    uint32_t t75;
    uint32_t t76;
    uint32_t t77;
    uint32_t t78;
    uint32_t t79;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x101c346eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-580)); in_esi = xi_ld32(pnx_sp0 + (-576)); in_ebp = xi_ld32(pnx_sp0 + (-572)); in_ebx = xi_ld32(pnx_sp0 + (-568)); *out_ebp = xi_ld32(pnx_sp0 + (-572)); *out_ebx = xi_ld32(pnx_sp0 + (-568)); *out_edi = xi_ld32(pnx_sp0 + (-580)); *out_esi = xi_ld32(pnx_sp0 + (-576)); goto E_101c346e;
    case 0x101c347cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-580)); in_esi = xi_ld32(pnx_sp0 + (-576)); in_ebp = xi_ld32(pnx_sp0 + (-572)); in_ebx = xi_ld32(pnx_sp0 + (-568)); *out_ebp = xi_ld32(pnx_sp0 + (-572)); *out_ebx = xi_ld32(pnx_sp0 + (-568)); *out_edi = xi_ld32(pnx_sp0 + (-580)); *out_esi = xi_ld32(pnx_sp0 + (-576)); goto E_101c347c;
    case 0x101c34e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; self = XI_CAST(unsigned char *, machine_edi - 0xc4u); goto E_101c34e1;
    case 0x101c34fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c34fc;
    case 0x101c352fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c352f;
    case 0x101c3597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3597;
    case 0x101c3599u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3599;
    case 0x101c35afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c35af;
    case 0x101c35cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c35cb;
    case 0x101c3606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3606;
    case 0x101c3644u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3644;
    case 0x101c364eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c364e;
    case 0x101c3656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3656;
    case 0x101c3660u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3660;
    case 0x101c3666u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101c3666;
    case 0x101c3668u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101c3668;
    case 0x101c366bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101c366b;
    case 0x101c367du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c367d;
    case 0x101c3685u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3685;
    case 0x101c368au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c368a;
    case 0x101c368fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c368f;
    case 0x101c3694u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3694;
    case 0x101c369bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c369b;
    case 0x101c36a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101c36a3;
    case 0x101c36a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c36a8;
    case 0x101c36b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c36b0;
    case 0x101c36b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_101c36b5;
    case 0x101c36bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c36ba;
    case 0x101c36bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c36bd;
    case 0x101c36c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c36c7;
    case 0x101c3718u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3718;
    case 0x101c3784u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3784;
    case 0x101c3790u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3790;
    case 0x101c379du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c379d;
    case 0x101c37b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c37b5;
    case 0x101c37c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c37c0;
    case 0x101c37cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c37cd;
    case 0x101c37f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c37f1;
    case 0x101c37f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c37f5;
    case 0x101c3801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3801;
    case 0x101c3808u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3808;
    case 0x101c380cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c380c;
    case 0x101c3818u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3818;
    case 0x101c381fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c381f;
    case 0x101c3823u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3823;
    case 0x101c3829u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3829;
    case 0x101c3839u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3839;
    case 0x101c3880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_101c3880;
    default: break;
    }
E_101c3400:
    xi_st32(pnx_sp0 + (-568), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-572), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-576), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-580), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-548), (uint32_t)(0x10337200u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x1037cca4u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-540));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t1 = (uint32_t)(uintptr_t)((XiFileImpl__getFileSize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1037cca4u, in_af, cf, in_df, ebp, ebx, edi, edx, 0u, of, pf, sf, zf, (pnx_esp - 0x8u)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(self + (204), (uint32_t)(t1));
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101c347c;
    }
    eax = t1;
E_101c346e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0xffffffffu;
L_101c347c: ;
E_101c347c:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x1037cc98u));
    t4 = (eax + 1u & 0xffffff00u) | (eax + 1u & 0xfeu);
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    xi_st32(pnx_sp0 + (-552), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x240u;
    *out_eax = (uint32_t)(uintptr_t)((TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xc4u), t4, in_df, eax, edi, edx, in_esi, edi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x1037cca4u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-540))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(1u));
    *out_ebx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    *out_eax = (uint32_t)(uintptr_t)(TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-540)), 0x100u, 0x1037cca4u, in_af, cf, in_df, eax, ebp, ebx, edi, edx, in_esi, of, pf, sf, zf, ebx, edi, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t6 = xi_ld32(self + (196));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    t7 = xi_ld32(self + (204));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t7));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-548));
    t8 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x6u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (496))), (uint32_t)(uintptr_t)(t7), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    t9 = (*out_edx);
    if ((int32_t)t8 >= 0)
    {
        eax = t8;
        goto L_101c34fc;
    }
    eax = t8;
    edx = t9;
E_101c34e1:
    t10 = xi_ld32(self + (196));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(t10));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t11 = operator_delete(t10, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    xi_st32(self + (196), (uint32_t)(0u));
    *out_ebx = xi_ld32(pnx_sp0 + (-568));
    *out_esi = xi_ld32(pnx_sp0 + (-576));
    *out_edi = xi_ld32(pnx_sp0 + (-580));
    *out_ebp = xi_ld32(pnx_sp0 + (-572));
    return 0xffffffffu;
L_101c34fc: ;
E_101c34fc:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x1037cc8cu));
    t12 = (uint32_t)((int32_t)xi_ld32(self + (204)) >> 1u);
    xi_st32(self + (200), (uint32_t)(t12));
    *out_eax = eax;
    *out_edx = t12;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t13 = (uint32_t)(uintptr_t)((XiFileImpl__getFileSize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x1037cc8cu, in_af, cf, in_df, ebp, ebx, edi, edx, 0u, of, pf, sf, zf, (pnx_esp - 0x8u)), 0u));
    t14 = (*out_ecx);
    t15 = (*out_edx);
    xi_st32(self + (192), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x1037cc7cu));
    xi_st32(pnx_sp0 + (-556), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbcu));
    if ((int32_t)t13 < 0)
    {
        ecx = t14;
        edx = t15;
        goto L_101c3599;
    }
    eax = t13;
    ecx = t14;
    edx = t15;
E_101c352f:
    xi_st32(pnx_sp0 + (-588), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbcu));
    pnx_esp = pnx_sp0_src - 0x240u;
    *out_eax = (uint32_t)(uintptr_t)((TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbcu), eax, in_df, eax, edi, edx, in_esi, edi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t16 = xi_ld32(self + (192));
    t17 = xi_ld32(self + (188));
    edi = t17;
    eax = 0u;
    ecx = t16 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t16 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x1037cc8cu));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-540))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(1u));
    *out_ebx = 1u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    *out_eax = (uint32_t)(uintptr_t)(TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-540)), 0x100u, 0x1037cc8cu, in_af, cf, in_df, eax, ebp, ebx, edi, edx, in_esi, of, pf, sf, zf, ebx, edi, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t18 = xi_ld32(self + (188));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    t19 = xi_ld32(self + (192));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t19));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-548));
    t20 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x6u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (496))), (uint32_t)(uintptr_t)(t19), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    t21 = (*out_edx);
    if ((int32_t)t20 >= 0)
    {
        edx = t21;
        goto L_101c35cb;
    }
E_101c3597:
L_101c35af: ;
E_101c35af:
    t23 = xi_ld32(self + (192));
    t24 = xi_ld32(self + (188));
    edi = t24;
    eax = 0x1010101u;
    ecx = t23 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t23 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    edx = t23;
L_101c35cb: ;
E_101c35cb:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(0x1037cc70u));
    t25 = (xi_ld32(self + (204)) + 1u & 0xffffff00u) | (xi_ld32(self + (204)) + 1u & 0xfeu);
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t25));
    xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-560))));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-560));
    pnx_esp = pnx_sp0_src - 0x240u;
    *out_eax = (TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-560)), t25, in_df, eax, edi, edx, in_esi, edi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t26 = (*out_ecx);
    xi_st32(pnx_sp0 + (-596), (uint32_t)(0x1037cc5cu));
    t27 = xi_ld32(self + (192));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(t27));
    xi_st32(pnx_sp0 + (-604), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-564))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-564));
    *out_edx = t27;
    pnx_esp = pnx_sp0_src - 0x24cu;
    t28 = (TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-564)), t27, in_df, eax, edi, edx, in_esi, edi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t29 = (*out_edx);
    xi_st32(self + (128), (uint32_t)(1u));
    eax = t28;
    edx = t29;
    ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbcu);
    edi = 0xffffffffu;
L_101c3606: ;
E_101c3606:
    t30 = xi_ld32(self + (128)) + 1u;
    xi_st32(self + (128), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(edi + 3u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(edi + 3u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0x1037cc48u));
    xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_ebx = edi + 3u;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x240u;
    t31 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1037cc48u, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t32 = (uint32_t)(uintptr_t)((XiFileImpl__getFileSize((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_af, cf, in_df, ebp, ebx, edi, edx, 0u, of, pf, sf, zf, (pnx_esp - 0x8u)), 0u));
    t33 = (*out_ecx);
    if ((int32_t)t32 < 0)
    {
        eax = t32;
        ecx = t33;
        goto L_101c37c0;
    }
    ebx = edi + 3u;
E_101c3644:
    if ((int32_t)ebx >= 9)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_101c368f;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_101c364e:
    if (edi - 3u > 5u)
    {
        cf = edi - 3u < 5u;
        pf = PARITY((uint8_t)(edi - 8u));
        zf = edi == 8u;
        sf = (int32_t)(edi - 8u) < 0;
        of = ((edi - 3u ^ 5u) & (edi - 3u ^ edi - 8u)) >> 0x1fu;
        goto L_101c368a;
    }
E_101c3656:
    t34 = xi_ld32(XI_PTR(unsigned char *, 0x101c38c8u + edi * 4u - 0xcu));
    switch (t34 - XI_RD)
    {
    case 0x101c3660u: goto L_101c3660;
    case 0x101c367du: goto L_101c367d;
    default: XI_TRAP(0x101c3659u, "switch");
    }
    return 0;
L_101c3599: ;
E_101c3599:
    t22 = xi_ld32(self + (200));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbcu));
    xi_st32(self + (192), (uint32_t)(t22));
    pnx_esp = pnx_sp0_src - 0x240u;
    *out_eax = (uint32_t)(uintptr_t)((TextInputFiles_AllocZeroed(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xbcu), t22, in_df, eax, edi, edx, in_esi, edi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    goto L_101c35af;
L_101c3660: ;
E_101c3660:
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    pf = PARITY(xi_ld32(XI_PTR(unsigned char *, eax) + (16)) & 2u);
    zf = (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) & 2u) == 0u;
    sf = (int8_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (16)) & 2u) < 0;
L_101c3666: ;
E_101c3666:
    if (zf) goto L_101c36c7;
E_101c3668:
    ecx = edi + 2u;
L_101c366b: ;
E_101c366b:
    t36 = 1u << (ecx & 0x1fu) | edx;
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t36));
    ebp = xi_ld32(pnx_sp0 + (-556));
L_101c36c7: ;
E_101c36c7:
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-540))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(1u));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    *out_eax = (uint32_t)(uintptr_t)(TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-540)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_af, cf, in_df, eax, ebp, ebx, edi, edx, in_esi, of, pf, sf, zf, ebx, edi, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t37 = xi_ld32(pnx_sp0 + (-560));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    t38 = xi_ld32(self + (204));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t38));
    *out_eax = t38;
    t39 = xi_ld32(self + (496));
    t40 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x6u, 0u, (uint32_t)(uintptr_t)(t39), (uint32_t)(uintptr_t)(t37), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    t41 = (*out_ecx);
    t42 = (*out_edx);
    if ((int32_t)t40 < 0)
    {
        ecx = t41;
        edx = t42;
        goto L_101c3839;
    }
    eax = t40;
    ecx = t41;
E_101c3718:
    xi_st32(pnx_sp0 + (-584), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(0x1037cc34u));
    xi_st32(pnx_sp0 + (-596), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(1u));
    *out_ebx = ebx;
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    pnx_esp = pnx_sp0_src - 0x240u;
    *out_eax = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), 0x1037cc34u, ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t43 = (*out_edx);
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-540))));
    *out_ebx = ebx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    *out_eax = (uint32_t)(uintptr_t)(TextInputFiles_FormatPathByKind(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(pnx_sp0_src + (uint32_t)(-540)), 0x100u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), in_af, cf, in_df, eax, ebp, ebx, edi, edx, in_esi, of, pf, sf, zf, ebx, edi, (pnx_esp - 0x10u), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t44 = xi_ld32(pnx_sp0 + (-564));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(t44));
    xi_st32(pnx_sp0 + (-584), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    t45 = xi_ld32(self + (192));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(t45));
    *out_eax = t45;
    t46 = pnx_gcall_at(pnx_esp, 0x1019f960u, 0x6u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (496))), (uint32_t)(uintptr_t)(t44), 1u, (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-548))));
    t47 = (*out_edx);
    if (t46 != xi_ld32(self + (192)))
    {
        eax = t46;
        edx = t47;
        goto L_101c3880;
    }
E_101c3784:
    if ((int32_t)xi_ld32(self + (200)) <= 0)
    {
        eax = 0u;
        ecx = xi_ld32(self + (200));
        goto L_101c37c0;
    }
    eax = 0u;
L_101c3790: ;
E_101c3790:
    if (xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(pnx_sp0 + (-564)))) == ebx)
    {
E_101c379d:
        t48 = xi_ld32(pnx_sp0 + (-552));
        xi_st8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, ebp) + (0))), (uint8_t)((uint8_t)ebx));
        xi_st16(XI_PTR(unsigned char *, eax * 2u + xi_ld32(XI_PTR(unsigned char *, t48) + (0))), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, eax * 2u + xi_ld32(pnx_sp0 + (-560))))));
    }
E_101c37b5:
    if ((int32_t)(eax + 1u) < (int32_t)xi_ld32(self + (200)))
    {
        eax = eax + 1u;
        goto L_101c3790;
    }
    eax = eax + 1u;
    ecx = xi_ld32(self + (200));
L_101c37c0: ;
E_101c37c0:
    if ((int32_t)(edi + 4u) < 14)
    {
        edx = edi + 4u;
        edi = edi + 1u;
        goto L_101c3606;
    }
E_101c37cd:
    t73 = xi_ld32(pnx_sp0 + (-560));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(t73));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    *out_eax = operator_delete(t73, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t74 = (*out_ecx);
    t75 = (*out_edx);
    t76 = xi_ld32(pnx_sp0 + (-564));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t76));
    pnx_esp = pnx_sp0_src - 0x248u;
    *out_eax = operator_delete(t76, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (16)) & 2u) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (16));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
E_101c37f1:
        if ((eax & 0x10u) != 0u)
        {
E_101c37f5:
            t77 = (eax & 0xffff00ffu) | (uint32_t)(uint8_t)(eax >> 8u | 1u) << 8u;
            xi_st32(XI_PTR(unsigned char *, ecx) + (16), (uint32_t)(t77));
            ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        }
    }
E_101c3801:
    if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) & 2u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
E_101c3808:
        if ((eax & 0x10u) != 0u)
        {
E_101c380c:
            t78 = (eax & 0xffff00ffu) | (uint32_t)(uint8_t)(eax >> 8u | 2u) << 8u;
            xi_st32(XI_PTR(unsigned char *, ecx) + (16), (uint32_t)(t78));
            ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        }
    }
E_101c3818:
    if ((xi_ld32(XI_PTR(unsigned char *, ecx) + (16)) & 2u) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (16));
E_101c381f:
        if ((eax & 0x10u) != 0u)
        {
E_101c3823:
            t79 = (eax & 0xffff00ffu) | (uint32_t)(uint8_t)(eax >> 8u | 4u) << 8u;
            xi_st32(XI_PTR(unsigned char *, ecx) + (16), (uint32_t)(t79));
        }
    }
E_101c3829:
    *out_ebx = xi_ld32(pnx_sp0 + (-568));
    *out_esi = xi_ld32(pnx_sp0 + (-576));
    *out_edi = xi_ld32(pnx_sp0 + (-580));
    *out_ebp = xi_ld32(pnx_sp0 + (-572));
    return 1u;
L_101c367d: ;
E_101c367d:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (16)) & 2u) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        goto L_101c36c7;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
E_101c3685:
    pf = PARITY(edx & 0x10u);
    zf = (edx & 0x10u) == 0u;
    sf = (int8_t)(edx & 0x10u) < 0;
    goto L_101c3666;
L_101c368a: ;
E_101c368a:
    ecx = edi + 2u;
L_101c36bd: ;
E_101c36bd:
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (16)) | 1u << (ecx & 0x1fu)));
    edx = 1u << (ecx & 0x1fu);
    goto L_101c36c7;
L_101c368f: ;
E_101c368f:
    if (edi > 5u)
    {
        cf = edi < 5u;
        pf = PARITY((uint8_t)(edi - 5u));
        zf = edi == 5u;
        sf = (int32_t)(edi - 5u) < 0;
        of = ((edi ^ 5u) & (edi ^ edi - 5u)) >> 0x1fu;
        goto L_101c36ba;
    }
E_101c3694:
    t35 = xi_ld32(XI_PTR(unsigned char *, 0x101c38e0u + edi * 4u));
    switch (t35 - XI_RD)
    {
    case 0x101c369bu: goto L_101c369b;
    case 0x101c36a8u: goto L_101c36a8;
    default: XI_TRAP(0x101c3694u, "switch");
    }
    return 0;
L_101c369b: ;
E_101c369b:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (16)) & 2u) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        goto L_101c36c7;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    pf = PARITY(xi_ld32(XI_PTR(unsigned char *, eax) + (16)) & 2u);
    zf = (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) & 2u) == 0u;
    sf = (int8_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (16)) & 2u) < 0;
E_101c36a3:
    ecx = edi + 5u;
    goto L_101c366b;
L_101c36a8: ;
E_101c36a8:
    if ((xi_ld32(XI_PTR(unsigned char *, eax) + (16)) & 2u) == 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        goto L_101c36c7;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
E_101c36b0:
    if ((edx & 0x10u) == 0u) goto L_101c36c7;
    pf = PARITY(edx & 0x10u);
    zf = (edx & 0x10u) == 0u;
    sf = (int8_t)(edx & 0x10u) < 0;
E_101c36b5:
    ecx = edi + 5u;
    goto L_101c366b;
L_101c36ba: ;
E_101c36ba:
    ecx = edi + 5u;
    goto L_101c36bd;
L_101c3839: ;
E_101c3839:
    t61 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-552))) + (0));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(t61));
    *out_eax = t61;
    t62 = xi_ld32(pnx_sp0 + (-552));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t63 = operator_delete(t61, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t64 = (*out_edx);
    t65 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    xi_st32(XI_PTR(unsigned char *, t62) + (0), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t65));
    pnx_esp = pnx_sp0_src - 0x248u;
    t66 = operator_delete(t65, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t67 = (*out_ecx);
    t68 = xi_ld32(pnx_sp0 + (-560));
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(t68));
    pnx_esp = pnx_sp0_src - 0x24cu;
    *out_eax = operator_delete(t68, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    t71 = xi_ld32(pnx_sp0 + (-564));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(t71));
    *out_eax = t71;
    pnx_esp = pnx_sp0_src - 0x250u;
    t72 = operator_delete(t71, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    *out_ebx = xi_ld32(pnx_sp0 + (-568));
    *out_esi = xi_ld32(pnx_sp0 + (-576));
    *out_edi = xi_ld32(pnx_sp0 + (-580));
    *out_ebp = xi_ld32(pnx_sp0 + (-572));
    return 0xffffffffu;
L_101c3880: ;
E_101c3880:
    t49 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-552))) + (0));
    xi_st32(pnx_sp0 + (-584), (uint32_t)(t49));
    *out_eax = eax;
    t50 = xi_ld32(pnx_sp0 + (-552));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x244u);
    t51 = operator_delete(t49, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t52 = (*out_ecx);
    t53 = xi_ld32(XI_PTR(unsigned char *, ebp) + (0));
    xi_st32(XI_PTR(unsigned char *, t50) + (0), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-588), (uint32_t)(t53));
    pnx_esp = pnx_sp0_src - 0x248u;
    *out_eax = operator_delete(t53, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t54 = (*out_ecx);
    t55 = (*out_edx);
    t56 = xi_ld32(pnx_sp0 + (-560));
    xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-592), (uint32_t)(t56));
    *out_eax = t56;
    pnx_esp = pnx_sp0_src - 0x24cu;
    t57 = operator_delete(t56, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t58 = (*out_edx);
    t59 = xi_ld32(pnx_sp0 + (-564));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(t59));
    pnx_esp = pnx_sp0_src - 0x250u;
    t60 = operator_delete(t59, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    *out_ebx = xi_ld32(pnx_sp0 + (-568));
    *out_esi = xi_ld32(pnx_sp0 + (-576));
    *out_edi = xi_ld32(pnx_sp0 + (-580));
    *out_ebp = xi_ld32(pnx_sp0 + (-572));
    return 0xffffffffu;
    return eax;
}
