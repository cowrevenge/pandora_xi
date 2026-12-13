/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b4500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshStripBuildFromMeshes_102b4500.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqMemRealloc_10275eb0.h"
#include "sq_debug_printf_102858b0.h"

void sqshStripBuildFromMeshes(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[352];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 312;
double d40;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_88;
    uint32_t loc_b0;
    uint32_t loc_d0;
    uint32_t loc_e4;
    uint32_t loc_e8;
    uint32_t loc_ec;
    uint32_t loc_f0;
    uint32_t loc_f4;
    uint32_t loc_f8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t100;
    uint32_t t101;
    uint32_t t102;
    uint32_t t103;
    uint32_t t104;
    uint32_t t105;
    uint32_t t106;
    uint32_t t107;
    uint32_t t108;
    uint32_t t109;
    uint32_t t11;
    uint32_t t110;
    uint32_t t111;
    uint32_t t112;
    uint32_t t113;
    uint32_t t114;
    uint32_t t115;
    uint32_t t116;
    uint32_t t117;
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
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t86;
    uint32_t t87;
    uint32_t t88;
    uint32_t t89;
    uint32_t t9;
    uint32_t t90;
    uint32_t t91;
    uint32_t t92;
    uint32_t t93;
    uint32_t t94;
    uint32_t t95;
    uint32_t t96;
    uint32_t t97;
    uint32_t t98;
    uint32_t t99;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x102b4521u: self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-260)); in_esi = xi_ld32(pnx_sp0 + (-256)); in_ebx = xi_ld32(pnx_sp0 + (-252)); *out_ebx = xi_ld32(pnx_sp0 + (-252)); *out_edi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-256)); goto E_102b4521;
    case 0x102b452fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-260)); in_esi = xi_ld32(pnx_sp0 + (-256)); in_ebx = xi_ld32(pnx_sp0 + (-252)); *out_ebx = xi_ld32(pnx_sp0 + (-252)); *out_edi = xi_ld32(pnx_sp0 + (-260)); *out_esi = xi_ld32(pnx_sp0 + (-256)); goto E_102b452f;
    case 0x102b4550u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; zf = in_zf; loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_102b4550;
    case 0x102b4553u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_102b4553;
    case 0x102b455eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_ebp = machine_ebp; esi = machine_esi; zf = in_zf; loc_f0 = xi_ld32(pnx_sp0 + (-240)); goto E_102b455e;
    case 0x102b4594u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_e8 = xi_ld32(pnx_sp0 + (-232)); goto E_102b4594;
    case 0x102b459du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b459d;
    case 0x102b459fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b459f;
    case 0x102b45adu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b45ad;
    case 0x102b45c5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b45c5;
    case 0x102b45d0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b45d0;
    case 0x102b45d8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b45d8;
    case 0x102b45e7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b45e7;
    case 0x102b45eau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b45ea;
    case 0x102b45feu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b45fe;
    case 0x102b4608u: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b4608;
    case 0x102b4610u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b4610;
    case 0x102b4649u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b4649;
    case 0x102b464cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b464c;
    case 0x102b4677u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4677;
    case 0x102b467cu: eax = in_eax; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b467c;
    case 0x102b4681u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b4681;
    case 0x102b46adu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b46ad;
    case 0x102b46b2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b46b2;
    case 0x102b46b7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b46b7;
    case 0x102b46c2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b46c2;
    case 0x102b46c9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b46c9;
    case 0x102b46ffu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b46ff;
    case 0x102b4702u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b4702;
    case 0x102b4719u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b4719;
    case 0x102b4729u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b4729;
    case 0x102b4748u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b4748;
    case 0x102b4754u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4754;
    case 0x102b4767u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4767;
    case 0x102b476fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b476f;
    case 0x102b4779u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4779;
    case 0x102b4782u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4782;
    case 0x102b4783u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4783;
    case 0x102b4789u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4789;
    case 0x102b47aau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b47aa;
    case 0x102b47adu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b47ad;
    case 0x102b47bcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b47bc;
    case 0x102b47ebu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b47eb;
    case 0x102b47f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b47f7;
    case 0x102b47fdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b47fd;
    case 0x102b4806u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4806;
    case 0x102b480bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b480b;
    case 0x102b4812u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b4812;
    case 0x102b4818u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b4818;
    case 0x102b481fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b481f;
    case 0x102b4825u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b4825;
    case 0x102b4834u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b4834;
    case 0x102b4837u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_ec = xi_ld32(pnx_sp0 + (-236)); loc_e8 = xi_ld32(pnx_sp0 + (-232)); loc_e4 = xi_ld32(pnx_sp0 + (-228)); loc_d0 = xi_ld32(pnx_sp0 + (-208)); loc_b0 = xi_ld32(pnx_sp0 + (-176)); goto E_102b4837;
    case 0x102b484cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b484c;
    case 0x102b4853u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4853;
    case 0x102b4859u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4859;
    case 0x102b4860u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4860;
    case 0x102b4866u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4866;
    case 0x102b487au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b487a;
    case 0x102b4882u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4882;
    case 0x102b4885u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4885;
    case 0x102b4889u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4889;
    case 0x102b4890u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4890;
    case 0x102b489eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b489e;
    case 0x102b48a4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b48a4;
    case 0x102b48abu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b48ab;
    case 0x102b48b1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b48b1;
    case 0x102b48c5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b48c5;
    case 0x102b48c8u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b48c8;
    case 0x102b48dfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b48df;
    case 0x102b48edu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b48ed;
    case 0x102b48efu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b48ef;
    case 0x102b48f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b48f7;
    case 0x102b48fcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b48fc;
    case 0x102b48feu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b48fe;
    case 0x102b4902u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4902;
    case 0x102b4909u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4909;
    case 0x102b4912u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4912;
    case 0x102b4917u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4917;
    case 0x102b492cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b492c;
    case 0x102b492fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b492f;
    case 0x102b4942u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4942;
    case 0x102b49d0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b49d0;
    case 0x102b49dau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b49da;
    case 0x102b49ddu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b49dd;
    case 0x102b49e5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b49e5;
    case 0x102b49f0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b49f0;
    case 0x102b49f5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b49f5;
    case 0x102b49f9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b49f9;
    case 0x102b4a02u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4a02;
    case 0x102b4a04u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4a04;
    case 0x102b4a11u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4a11;
    case 0x102b4a62u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4a62;
    case 0x102b4a68u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4a68;
    case 0x102b4a6fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4a6f;
    case 0x102b4a75u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4a75;
    case 0x102b4a8au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4a8a;
    case 0x102b4a8du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4a8d;
    case 0x102b4a91u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4a91;
    case 0x102b4a98u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4a98;
    case 0x102b4aa6u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4aa6;
    case 0x102b4aacu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4aac;
    case 0x102b4ab3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4ab3;
    case 0x102b4ab9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4ab9;
    case 0x102b4acdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4acd;
    case 0x102b4ad0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4ad0;
    case 0x102b4ae7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4ae7;
    case 0x102b4afcu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4afc;
    case 0x102b4affu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4aff;
    case 0x102b4b03u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b03;
    case 0x102b4b0au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b0a;
    case 0x102b4b18u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b18;
    case 0x102b4b1eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b1e;
    case 0x102b4b25u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b25;
    case 0x102b4b2bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b2b;
    case 0x102b4b3fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b3f;
    case 0x102b4b42u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b42;
    case 0x102b4b59u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b59;
    case 0x102b4b77u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b77;
    case 0x102b4b7cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b7c;
    case 0x102b4b82u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b82;
    case 0x102b4b94u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); goto E_102b4b94;
    case 0x102b4ba2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4ba2;
    case 0x102b4baeu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4bae;
    case 0x102b4bdfu: eax = in_eax; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_102b4bdf;
    case 0x102b4be1u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_102b4be1;
    case 0x102b4befu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_102b4bef;
    case 0x102b4bf3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_ec = xi_ld32(pnx_sp0 + (-236)); goto E_102b4bf3;
    case 0x102b4c0eu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4c0e;
    case 0x102b4c1cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4c1c;
    case 0x102b4c24u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4c24;
    case 0x102b4c2cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4c2c;
    case 0x102b4c7du: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b4c7d;
    case 0x102b4c80u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b4c80;
    case 0x102b4cb3u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4cb3;
    case 0x102b4cb7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4cb7;
    case 0x102b4cc5u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; loc_f8 = xi_ld32(pnx_sp0 + (-248)); loc_f4 = xi_ld32(pnx_sp0 + (-244)); loc_88 = xi_ld32(pnx_sp0 + (-136)); goto E_102b4cc5;
    case 0x102b4ce4u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b4ce4;
    case 0x102b4d00u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b4d00;
    case 0x102b4d0bu: ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b4d0b;
    case 0x102b4d14u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b4d14;
    case 0x102b4d1au: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b4d1a;
    case 0x102b4d36u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b4d36;
    case 0x102b4d3cu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; zf = in_zf; goto E_102b4d3c;
    default: break;
    }
E_102b4500:
    xi_st32(pnx_sp0 + (-252), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(0u));
    if (arg4 == 0u)
    {
        eax = arg4;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
E_102b4521:
        xi_st32(pnx_sp0 + (-264), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103bff90u));
        *out_ebx = arg1;
        *out_eax = arg4;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-284), xi_ld32(pnx_sp0 + (-260)));
        t1 = (sq_debug_printf(0x103bff90u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        eax = t1;
        ecx = t2;
        edx = t3;
    }
E_102b452f:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0x7du));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103bff60u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(arg3));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-256)));
    t4 = (SqMem_AllocZeroed(arg3, 0x18u, 0x103bff60u, 0x7du, eax, ecx, edi, edx, esi, &pnx_callee_eax), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-240), (uint32_t)(t4));
    if ((int32_t)arg3 <= 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        loc_f0 = t4;
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        loc_f0 = t4;
E_102b4550:
        eax = eax + 0x10u;
        esi = arg3;
L_102b4553: ;
E_102b4553:
        xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
        if (esi != 1u)
        {
            eax = eax + 0x18u;
            esi = esi - 1u;
            goto L_102b4553;
        }
        eax = eax + 0x18u;
    }
E_102b455e:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x84u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103bff60u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x28u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-204), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-172), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(0u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (256), xi_ld32(pnx_sp0 + (-260)));
    t7 = (SqMem_AllocZeroed(arg1, 0x28u, 0x103bff60u, 0x84u, eax, ecx, edi, edx, esi, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    xi_st32(pnx_sp0 + (-232), (uint32_t)(t7));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
    if ((int32_t)arg1 <= 0)
    {
        edx = t8;
        loc_e8 = t7;
        loc_f8 = 0u;
        loc_b0 = 0u;
        loc_d0 = 0u;
    }
    else
    {
        eax = t7;
        loc_e8 = t7;
E_102b4594:
        ecx = arg2;
        esi = eax;
        loc_f8 = 0u;
        loc_f4 = xi_ld32(pnx_sp0 + (-244));
        loc_b0 = xi_ld32(pnx_sp0 + (-176));
        loc_d0 = xi_ld32(pnx_sp0 + (-208));
L_102b459d: ;
E_102b459d:
        eax = 0u;
L_102b459f: ;
E_102b459f:
        xi_st32(XI_PTR(unsigned char *, eax * 4u + esi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx) + (0))));
        if ((int32_t)(eax + 1u) < 3)
        {
            eax = eax + 1u;
            ecx = ecx + 4u;
            goto L_102b459f;
        }
        ecx = ecx + 4u;
E_102b45ad:
        xi_st32(pnx_sp0 + (-236), (uint32_t)(ecx));
        t9 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(0u));
        if (t9 == t10)
        {
            loc_ec = ecx;
        }
        else
        {
            eax = t9;
            loc_ec = ecx;
            ecx = t10;
E_102b45c5:
            if (eax != xi_ld32(XI_PTR(unsigned char *, esi) + (8)))
            {
                edx = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
E_102b45d0:
                if (ecx != edx)
                {
E_102b45d8:
                    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(loc_b0));
                    if (loc_b0 != 0u)
                    {
                        eax = loc_b0;
E_102b45e7:
                        xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(esi));
                    }
E_102b45ea:
                    xi_st32(XI_PTR(unsigned char *, esi) + (28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200))));
                    xi_st32(pnx_sp0 + (-176), (uint32_t)(esi));
                    if ((XI_GLOBAL(uint32_t, 0x109aecacu)) == 0u)
                    {
                        loc_b0 = esi;
                        goto L_102b467c;
                    }
                    eax = (XI_GLOBAL(uint32_t, 0x109aecacu));
                    loc_b0 = esi;
E_102b45fe:
                    if (xi_ld8(XI_PTR(unsigned char *, eax + loc_f8)) == 0u) goto L_102b467c;
                    edx = loc_f8;
E_102b4608:
                    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-200));
                    ebp = -loc_f4;
                    edi = 0u;
L_102b4610: ;
E_102b4610:
                    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x9fu));
                    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103bff60u));
                    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x18u));
                    xi_st32(pnx_sp0 + (-280), (uint32_t)(1u));
                    *out_eax = eax;
                    t11 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + esi));
                    xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-244)));
                    t12 = sqMemPoolAlloc(0u, 1u, 0x18u, 0x103bff60u, 0x9fu, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                    t13 = xi_divs(t11, arg3);
                    t14 = xi_mods(t11, arg3);
                    t15 = xi_ld32(XI_PTR(unsigned char *, t14 * 0x18u + xi_ld32(pnx_sp0 + (-240)) + 0x10u));
                    t16 = xi_ld32(pnx_sp0 + (-240));
                    t17 = xi_ld32(XI_PTR(unsigned char *, t14 * 0x18u + xi_ld32(pnx_sp0 + (-240)) + 0x10u));
                    xi_st32(XI_PTR(unsigned char *, t12) + (16), (uint32_t)(t15));
                    if (t17 == 0u)
                    {
                        ecx = t12;
                        edx = t14 * 0x18u + t16;
                    }
                    else
                    {
                        eax = t15;
                        ecx = t12;
                        edx = t14 * 0x18u + t16;
E_102b4649:
                        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(ecx));
                    }
E_102b464c:
                    t18 = xi_ld32(pnx_sp0 + (-244));
                    xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(edx));
                    xi_st32(XI_PTR(unsigned char *, edx) + (16), (uint32_t)(ecx));
                    xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(ebp - 1u));
                    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(esi));
                    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(0u));
                    xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(ebp - 2u));
                    xi_st32(XI_PTR(unsigned char *, edi * 4u + esi + 0xcu), (uint32_t)(ecx));
                    xi_st32(pnx_sp0 + (-244), (uint32_t)(t18 + 2u));
                    if ((int32_t)(edi + 1u) < 3)
                    {
                        eax = t18 + 2u;
                        ebp = ebp - 2u;
                        edi = edi + 1u;
                        loc_e8 = xi_ld32(pnx_sp0 + (-232));
                        loc_f8 = xi_ld32(pnx_sp0 + (-248));
                        loc_ec = xi_ld32(pnx_sp0 + (-236));
                        loc_b0 = xi_ld32(pnx_sp0 + (-176));
                        loc_f4 = t18 + 2u;
                        loc_d0 = xi_ld32(pnx_sp0 + (-208));
                        goto L_102b4610;
                    }
                    loc_f4 = t18 + 2u;
E_102b4677:
                    loc_e8 = xi_ld32(pnx_sp0 + (-232));
                    loc_f8 = xi_ld32(pnx_sp0 + (-248));
                    loc_ec = xi_ld32(pnx_sp0 + (-236));
                    loc_b0 = xi_ld32(pnx_sp0 + (-176));
                    loc_d0 = xi_ld32(pnx_sp0 + (-208));
                }
            }
        }
L_102b4729: ;
E_102b4729:
        xi_st32(pnx_sp0 + (-248), (uint32_t)(loc_f8 + 1u));
        if ((int32_t)(loc_f8 + 1u) < (int32_t)arg1)
        {
            ecx = loc_ec;
            esi = esi + 0x28u;
            loc_f8 = loc_f8 + 1u;
            goto L_102b459d;
        }
        edx = arg1;
        loc_f8 = loc_f8 + 1u;
    }
E_102b4748:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
    ecx = 4u;
    loc_88 = xi_ld32(pnx_sp0 + (-136));
L_102b4754: ;
E_102b4754:
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 0x28u;
        ecx = ecx - 1u;
        goto L_102b4754;
    }
    ecx = ecx - 1u;
E_102b4767:
    if (loc_b0 == 0u)
    {
        eax = loc_b0;
        goto L_102b47bc;
    }
    eax = loc_b0;
L_102b476f: ;
E_102b476f:
    ecx = 0u;
    edx = eax + 0xcu;
    esi = 3u;
L_102b4779: ;
E_102b4779:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (4)) != 0u)
    {
E_102b4782:
        ecx = ecx + 1u;
    }
E_102b4783:
    if (esi != 1u)
    {
        edx = edx + 4u;
        esi = esi - 1u;
        goto L_102b4779;
    }
E_102b4789:
    xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(ecx));
    t32 = xi_ld32(XI_PTR(unsigned char *, ecx * 0x28u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
    t33 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
    t34 = xi_ld32(XI_PTR(unsigned char *, ecx * 0x28u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136))));
    xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t32));
    if (t34 == 0u)
    {
        edx = t32;
        esi = ecx * 0x28u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
        ecx = ecx * 0x28u;
        edi = t33;
    }
    else
    {
        edx = t32;
        esi = ecx * 0x28u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-136));
        ecx = ecx * 0x28u;
        edi = t33;
E_102b47aa:
        xi_st32(XI_PTR(unsigned char *, edx) + (28), (uint32_t)(eax));
    }
E_102b47ad:
    t35 = ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160));
    xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t35));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(eax));
    if (edi != 0u)
    {
        eax = edi;
        goto L_102b476f;
    }
    eax = edi;
    ecx = t35;
L_102b47bc: ;
E_102b47bc:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0xdfu));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103bff60u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(4u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(1u));
    XI_GLOBAL(uint32_t, 0x109aeca4u) = (uint32_t)(1u);
;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-244)));
    t36 = sqMemPoolAlloc(0u, 1u, 4u, 0x103bff60u, 0xdfu, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t37 = machine_edx;
    XI_GLOBAL(uint32_t, 0x109aeca8u) = (uint32_t)(t36);
;
    xi_st32(XI_PTR(unsigned char *, t36) + (0), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-244), (uint32_t)(1u));
    edx = t37;
    ebx = 1u;
    loc_f4 = 1u;
    loc_f8 = xi_ld32(pnx_sp0 + (-248));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
L_102b47eb: ;
E_102b47eb:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    ecx = 1u;
L_102b47f7: ;
E_102b47f7:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        goto L_102b484c;
    }
E_102b47fd:
    if ((int32_t)(ecx + 1u) < 4)
    {
        eax = eax + 0x28u;
        ecx = ecx + 1u;
        goto L_102b47f7;
    }
    ecx = ecx + 1u;
E_102b4806:
E_102b4ba2:
    if (arg4 == 0u)
    {
        ebp = xi_ld32(pnx_sp0 + (-264));
    }
    else
    {
        ebp = xi_ld32(pnx_sp0 + (-264));
E_102b4bae:
        t38 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109aeca8u)) + (0));
        xi_st32(pnx_sp0 + (-264), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103bff50u));
        *out_ebx = arg4;
        xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-260)));
        (sq_debug_printf(0x103bff50u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        xi_st32(pnx_sp0 + (-248), (uint32_t)(0u));
        t39 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109aeca8u)) + (0));
        xi_st32(pnx_sp0 + (-236), (uint32_t)(t39));
        if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109aeca8u)) + (0)) == 0u)
        {
            eax = t39;
            ecx = 1u;
            edx = 0u;
            loc_f8 = 0u;
            loc_ec = t39;
        }
        else
        {
            eax = t39;
            esi = (XI_GLOBAL(uint32_t, 0x109aeca8u));
            loc_ec = t39;
E_102b4bdf:
            ecx = 1u;
            edx = 0u;
            edi = eax;
L_102b4be1: ;
E_102b4be1:
            if (edi != 1u)
            {
                edx = edx - xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi));
                ecx = ecx - xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi)) + 1u;
                edi = edi - 1u;
                goto L_102b4be1;
            }
            eax = -xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi));
            edx = edx - xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi));
            ecx = ecx - xi_ld32(XI_PTR(unsigned char *, ecx * 4u + esi)) + 1u;
E_102b4bef:
            xi_st32(pnx_sp0 + (-248), (uint32_t)(edx));
            loc_f8 = edx;
        }
E_102b4bf3:
        d40 = xi_fr(pnx_fcw, (double)(int32_t)loc_f8 / (double)(int32_t)loc_ec);
        xi_stf64(pnx_sp0 + (-268), (double)(d40));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103bff34u));
        *out_ebx = arg4;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-264)));
        (sq_debug_printf(0x103bff34u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t41 = in_ecx;
        t42 = machine_edx;
        ecx = t41;
        edx = t42;
        loc_f4 = xi_ld32(pnx_sp0 + (-244));
        loc_f8 = xi_ld32(pnx_sp0 + (-248));
        loc_88 = xi_ld32(pnx_sp0 + (-136));
    }
E_102b4c0e:
    if (loc_88 == 0u)
    {
        eax = loc_88;
        edi = 0u;
        goto L_102b4cb3;
    }
    eax = loc_88;
    edi = 0u;
L_102b4c1c: ;
E_102b4c1c:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (24)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
        edi = edi + 1u;
        goto L_102b4c1c;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
    edi = edi + 1u;
E_102b4c24:
    if (edi != 0u)
    {
E_102b4c2c:
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0x16cu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103bff60u));
        t43 = edi * 3u + (XI_GLOBAL(uint32_t, 0x109aeca4u)) + 1u;
        t44 = (XI_GLOBAL(uint32_t, 0x109aeca4u));
        XI_GLOBAL(uint32_t, 0x109aeca4u) = (uint32_t)(t43);
;
        xi_st32(pnx_sp0 + (-272), (uint32_t)(t43 * 4u));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-276), (uint32_t)((XI_GLOBAL(uint32_t, 0x109aeca8u))));
        *out_eax = (XI_GLOBAL(uint32_t, 0x109aeca8u));
        *out_edx = t43 * 4u;
        t45 = (XI_GLOBAL(uint32_t, 0x109aeca8u));
        xi_st32(pnx_sp0 + (264), xi_ld32(pnx_sp0 + (-240)));
        t46 = sqMemRealloc(0u, XI_CAST(unsigned char *, t44), t45, t43 * 4u, 0x103bff60u, 0x16cu, eax, ebp, ebx, t44, edi, edx, esi, eax, ebp, ebx, edi, edx, esi, t45, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t47 = machine_edx;
        t48 = xi_ld32(pnx_sp0 + (-244));
        XI_GLOBAL(uint32_t, 0x109aeca8u) = (uint32_t)(t46);
;
        xi_st32(XI_PTR(unsigned char *, t46 + t48 * 4u), (uint32_t)(edi * 3u));
        t49 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109aeca8u)) + (0)) + 1u;
        xi_st32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x109aeca8u)) + (0), (uint32_t)(t49));
        if (xi_ld32(pnx_sp0 + (-136)) == 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-136));
            ecx = t48 + 1u;
            edx = t47;
        }
        else
        {
            eax = xi_ld32(pnx_sp0 + (-136));
            ecx = t48 + 1u;
E_102b4c7d:
            ecx = ecx << 2u;
L_102b4c80: ;
E_102b4c80:
            xi_st32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x109aeca8u))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
            t50 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
            xi_st32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x109aeca8u)) + 4u), (uint32_t)(t50));
            t51 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
            xi_st32(XI_PTR(unsigned char *, ecx + (XI_GLOBAL(uint32_t, 0x109aeca8u)) + 8u), (uint32_t)(t51));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (24)) != 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
                ecx = ecx + 0xcu;
                goto L_102b4c80;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
            ecx = ecx + 0xcu;
            edx = t51;
        }
    }
L_102b4cb3: ;
E_102b4cb3:
    if (arg4 != 0u)
    {
E_102b4cb7:
        xi_st32(pnx_sp0 + (-264), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103bff14u));
        *out_ebx = arg4;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (240), xi_ld32(pnx_sp0 + (-260)));
        (sq_debug_printf(0x103bff14u, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t52 = in_ecx;
        t53 = machine_edx;
        ecx = t52;
        edx = t53;
    }
E_102b4cc5:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0x17fu));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103bff60u));
    t54 = xi_ld32(pnx_sp0 + (-232));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t54));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-260)));
    sqMemFree(t54, 0x103bff60u, 0x17fu, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t55 = in_ecx;
    t56 = machine_edx;
    if (xi_ld32(pnx_sp0 + (-208)) == 0u)
    {
        ecx = t55;
        edx = t56;
        goto L_102b4d00;
    }
    eax = xi_ld32(pnx_sp0 + (-208));
    ecx = t55;
    edx = t56;
L_102b4ce4: ;
E_102b4ce4:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0x184u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103bff60u));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
    *out_ecx = ecx;
    *out_edx = edx;
    t57 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
    xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-260)));
    sqMemFree(eax, 0x103bff60u, 0x184u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t58 = in_ecx;
    t59 = machine_edx;
    if (t57 != 0u)
    {
        eax = t57;
        ecx = t58;
        edx = t59;
        goto L_102b4ce4;
    }
    ecx = t58;
    edx = t59;
L_102b4d00: ;
E_102b4d00:
    if ((int32_t)arg3 <= 0)
    {
        eax = arg3;
    }
    else
    {
E_102b4d0b:
        ecx = xi_ld32(pnx_sp0 + (-240));
        ebx = arg3;
        edi = xi_ld32(pnx_sp0 + (-240)) + 0x10u;
L_102b4d14: ;
E_102b4d14:
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            goto L_102b4d36;
        }
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
L_102b4d1a: ;
E_102b4d1a:
        xi_st32(pnx_sp0 + (-264), (uint32_t)(0x18cu));
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103bff60u));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(eax));
        *out_ecx = ecx;
        *out_edx = edx;
        t60 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-260)));
        sqMemFree(eax, 0x103bff60u, 0x18cu, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t61 = in_ecx;
        t62 = machine_edx;
        if (t60 != 0u)
        {
            eax = t60;
            ecx = t61;
            edx = t62;
            goto L_102b4d1a;
        }
        eax = t60;
        ecx = t61;
        edx = t62;
L_102b4d36: ;
E_102b4d36:
        if (ebx != 1u)
        {
            ebx = ebx - 1u;
            edi = edi + 0x18u;
            goto L_102b4d14;
        }
    }
E_102b4d3c:
    xi_st32(pnx_sp0 + (-264), (uint32_t)(0x190u));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0x103bff60u));
    t63 = xi_ld32(pnx_sp0 + (-240));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(t63));
    xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-260)));
    sqMemFree(t63, 0x103bff60u, 0x190u, 0u, eax, ecx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    *out_ebx = xi_ld32(pnx_sp0 + (-252));
    *out_esi = xi_ld32(pnx_sp0 + (-256));
    *out_edi = xi_ld32(pnx_sp0 + (-260));
    *out_ebp = ebp;
    return;
L_102b467c: ;
E_102b467c:
    eax = 0u;
    ebx = esi + 0xcu;
L_102b4681: ;
E_102b4681:
    xi_st32(pnx_sp0 + (-228), (uint32_t)(eax + 1u));
    t19 = xi_divs(eax + 1u, 3u);
    t20 = xi_mods(eax + 1u, 3u);
    t21 = xi_ld32(XI_PTR(unsigned char *, esi + t20 * 4u));
    t22 = xi_divs(t21, arg3);
    t23 = xi_mods(t21, arg3);
    if (xi_ld32(XI_PTR(unsigned char *, t23 * 0x18u + xi_ld32(pnx_sp0 + (-240)) + 0x10u)) == 0u)
    {
        ecx = 3u;
        edx = t23 * 3u;
        ebp = t21;
        edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (-12));
        loc_e4 = eax + 1u;
        eax = xi_ld32(XI_PTR(unsigned char *, t23 * 0x18u + xi_ld32(pnx_sp0 + (-240)) + 0x10u));
        goto L_102b46c9;
    }
    ecx = 3u;
    edx = t23 * 3u;
    ebp = t21;
    edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (-12));
    loc_e4 = eax + 1u;
    eax = xi_ld32(XI_PTR(unsigned char *, t23 * 0x18u + xi_ld32(pnx_sp0 + (-240)) + 0x10u));
L_102b46ad: ;
E_102b46ad:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != ebp) goto L_102b46c2;
E_102b46b2:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (12)) != edi) goto L_102b46c2;
E_102b46b7:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_102b480b;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
L_102b46c2: ;
E_102b46c2:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        goto L_102b46ad;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
L_102b46c9: ;
E_102b46c9:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0xbdu));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103bff60u));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-280), (uint32_t)(1u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (260), xi_ld32(pnx_sp0 + (-244)));
    t26 = sqMemPoolAlloc(0u, 1u, 0x18u, 0x103bff60u, 0xbdu, in_df, eax, ebp, ebx, ecx, edi, edx, esi, edi, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t27 = xi_divs(edi, arg3);
    t28 = xi_mods(edi, arg3);
    t29 = xi_ld32(XI_PTR(unsigned char *, t28 * 0x18u + xi_ld32(pnx_sp0 + (-240)) + 0x10u));
    t30 = xi_ld32(pnx_sp0 + (-240));
    t31 = xi_ld32(XI_PTR(unsigned char *, t28 * 0x18u + xi_ld32(pnx_sp0 + (-240)) + 0x10u));
    xi_st32(XI_PTR(unsigned char *, t26) + (16), (uint32_t)(t29));
    if (t31 == 0u)
    {
        ecx = t26;
        edx = t28 * 0x18u + t30;
    }
    else
    {
        eax = t29;
        ecx = t26;
        edx = t28 * 0x18u + t30;
E_102b46ff:
        xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(ecx));
    }
E_102b4702:
    xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(edx));
    xi_st32(XI_PTR(unsigned char *, edx) + (16), (uint32_t)(ecx));
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(esi));
    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(edi));
    xi_st32(XI_PTR(unsigned char *, ecx) + (12), (uint32_t)(ebp));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(ecx));
    loc_e8 = xi_ld32(pnx_sp0 + (-232));
    loc_f8 = xi_ld32(pnx_sp0 + (-248));
    loc_ec = xi_ld32(pnx_sp0 + (-236));
    loc_b0 = xi_ld32(pnx_sp0 + (-176));
    loc_e4 = xi_ld32(pnx_sp0 + (-228));
    loc_d0 = xi_ld32(pnx_sp0 + (-208));
    loc_f4 = xi_ld32(pnx_sp0 + (-244));
L_102b4719: ;
E_102b4719:
    if ((int32_t)loc_e4 < 3)
    {
        eax = loc_e4;
        ebx = ebx + 4u;
        goto L_102b4681;
    }
    goto L_102b4729;
L_102b480b: ;
E_102b480b:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (16)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
E_102b4812:
        t24 = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
        xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(t24));
    }
E_102b4818:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_102b481f:
        t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
        xi_st32(XI_PTR(unsigned char *, ecx) + (16), (uint32_t)(t25));
    }
E_102b4825:
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(loc_d0));
    if (loc_d0 != 0u)
    {
        ecx = loc_d0;
E_102b4834:
        xi_st32(XI_PTR(unsigned char *, ecx) + (20), (uint32_t)(eax));
    }
E_102b4837:
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-224))));
    xi_st32(pnx_sp0 + (-208), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(eax));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(esi));
    loc_d0 = eax;
    goto L_102b4719;
L_102b484c: ;
E_102b484c:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (24)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
E_102b4853:
        t64 = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
        xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t64));
    }
E_102b4859:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (28)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
E_102b4860:
        t65 = xi_ld32(XI_PTR(unsigned char *, edi) + (24));
        xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t65));
    }
E_102b4866:
    xi_st32(XI_PTR(unsigned char *, edi) + (32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-248), (uint32_t)(3u));
    edx = edi + 0xcu;
    esi = edi + 0xcu;
    loc_f8 = 3u;
L_102b487a: ;
E_102b487a:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0)) != edi)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0));
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_102b4882:
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
    }
E_102b4885:
    if (eax != 0u)
    {
E_102b4889:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) == 0u)
        {
E_102b4890:
            t66 = xi_ld32(XI_PTR(unsigned char *, eax) + (36)) - 1u;
            xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(t66));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (24)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
E_102b489e:
                t67 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
                xi_st32(XI_PTR(unsigned char *, ecx) + (28), (uint32_t)(t67));
            }
E_102b48a4:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) != 0u)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
E_102b48ab:
                t68 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
                xi_st32(XI_PTR(unsigned char *, ecx) + (24), (uint32_t)(t68));
            }
E_102b48b1:
            t69 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax) + (36)) * 0x28u - 0x88u));
            t70 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax) + (36)) * 0x28u - 0x88u));
            xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t69));
            if (t70 != 0u)
            {
                ecx = t69;
E_102b48c5:
                xi_st32(XI_PTR(unsigned char *, ecx) + (28), (uint32_t)(eax));
            }
E_102b48c8:
            t71 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax) + (36)) * 0x28u - 0xa0u;
            t72 = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
            xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t71));
            xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t72 * 0x28u - 0x88u), (uint32_t)(eax));
        }
    }
E_102b48df:
    xi_st32(pnx_sp0 + (-248), (uint32_t)(loc_f8 - 1u));
    if (loc_f8 != 1u)
    {
        esi = esi + 4u;
        loc_f8 = loc_f8 - 1u;
        goto L_102b487a;
    }
    loc_f8 = loc_f8 - 1u;
E_102b48ed:
    ebp = 0u;
L_102b48ef: ;
E_102b48ef:
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0)) != edi)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edx) + (0))) + (0));
E_102b48fc:
        eax = ecx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
E_102b48f7:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
E_102b48fe:
    if (eax == 0u) goto L_102b4909;
E_102b4902:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) == 0u) goto L_102b4912;
L_102b4909: ;
E_102b4909:
    if ((int32_t)(ebp + 1u) < 3)
    {
        edx = edx + 4u;
        ebp = ebp + 1u;
        goto L_102b48ef;
    }
    ebp = ebp + 1u;
L_102b4912: ;
E_102b4912:
    if (ebp != 3u)
    {
E_102b4942:
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x10au));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103bff60u));
        t73 = (XI_GLOBAL(uint32_t, 0x109aeca4u)) + 4u;
        t74 = (XI_GLOBAL(uint32_t, 0x109aeca8u));
        XI_GLOBAL(uint32_t, 0x109aeca4u) = (uint32_t)(t73);
;
        xi_st32(pnx_sp0 + (-276), (uint32_t)(t73 * 4u));
        xi_st32(pnx_sp0 + (-280), (uint32_t)(t74));
        *out_eax = t73;
        xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-244)));
        t75 = sqMemRealloc(0u, XI_CAST(unsigned char *, t73 * 4u), t74, t73 * 4u, 0x103bff60u, 0x10au, eax, ebp, ebx, t73 * 4u, edi, edx, esi, eax, ebp, ebx, edi, edx, esi, t74, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        XI_GLOBAL(uint32_t, 0x109aeca8u) = (uint32_t)(t75);
;
        xi_st32(pnx_sp0 + (-248), (uint32_t)(ebx * 4u));
        xi_st32(XI_PTR(unsigned char *, ebx * 4u + t75), (uint32_t)(0xfffffffdu));
        t76 = xi_divs(ebp + 2u, 3u);
        t77 = xi_mods(ebp + 2u, 3u);
        t78 = xi_ld32(XI_PTR(unsigned char *, edi + t77 * 4u));
        xi_st32(XI_PTR(unsigned char *, ebx * 4u + (XI_GLOBAL(uint32_t, 0x109aeca8u)) + 4u), (uint32_t)(t78));
        t79 = xi_divs(ebp + 3u, 3u);
        t80 = xi_mods(ebp + 3u, 3u);
        t81 = xi_ld32(XI_PTR(unsigned char *, edi + t80 * 4u));
        xi_st32(XI_PTR(unsigned char *, ebx * 4u + (XI_GLOBAL(uint32_t, 0x109aeca8u)) + 8u), (uint32_t)(t81));
        t82 = xi_divs(ebp + 4u, 3u);
        t83 = xi_mods(ebp + 4u, 3u);
        xi_st32(pnx_sp0 + (-244), (uint32_t)(ebx + 4u));
        t84 = xi_ld32(XI_PTR(unsigned char *, edi + t83 * 4u));
        xi_st32(XI_PTR(unsigned char *, ebx * 4u + (XI_GLOBAL(uint32_t, 0x109aeca8u)) + 0xcu), (uint32_t)(t84));
        edx = t84;
        loc_f8 = ebx * 4u;
        loc_f4 = ebx + 4u;
        ebx = (XI_GLOBAL(uint32_t, 0x109aeca8u));
L_102b49d0: ;
E_102b49d0:
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp * 4u + edi + 0xcu))) + (0)) != edi)
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + edi + 0xcu));
            esi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebp * 4u + edi + 0xcu))) + (0));
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + edi + 0xcu));
E_102b49da:
            esi = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        }
E_102b49dd:
        if (esi == 0u) goto L_102b4b94;
E_102b49e5:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (32)) != 0u) goto L_102b4b94;
E_102b49f0:
        eax = esi + 0xcu;
        edi = 0u;
L_102b49f5: ;
E_102b49f5:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == ecx) goto L_102b4a04;
E_102b49f9:
        if ((int32_t)(edi + 1u) < 3)
        {
            eax = eax + 4u;
            edi = edi + 1u;
            goto L_102b49f5;
        }
        edi = edi + 1u;
E_102b4a02:
L_102b4a11: ;
E_102b4a11:
        xi_st32(pnx_sp0 + (-268), (uint32_t)(0x127u));
        xi_st32(pnx_sp0 + (-272), (uint32_t)(0x103bff60u));
        t87 = (XI_GLOBAL(uint32_t, 0x109aeca4u)) + 1u;
        XI_GLOBAL(uint32_t, 0x109aeca4u) = (uint32_t)(t87);
;
        xi_st32(pnx_sp0 + (-276), (uint32_t)(t87 * 4u));
        xi_st32(pnx_sp0 + (-280), (uint32_t)(ebx));
        *out_eax = t87;
        xi_st32(pnx_sp0 + (244), xi_ld32(pnx_sp0 + (-244)));
        t88 = sqMemRealloc(0u, XI_CAST(unsigned char *, ecx), ebx, t87 * 4u, 0x103bff60u, 0x127u, eax, ebp, ebx, ecx, edi, edx, esi, eax, ebp, ebx, edi, edx, esi, ebx, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
        t89 = xi_ld32(pnx_sp0 + (-244));
        XI_GLOBAL(uint32_t, 0x109aeca8u) = (uint32_t)(t88);
;
        t90 = xi_ld32(XI_PTR(unsigned char *, ebp * 4u + esi));
        xi_st32(XI_PTR(unsigned char *, t88 + t89 * 4u), (uint32_t)(t90));
        xi_st32(pnx_sp0 + (-244), (uint32_t)(t89 + 1u));
        t91 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109aeca8u)) + xi_ld32(pnx_sp0 + (-248)))) - 1u;
        xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x109aeca8u)) + xi_ld32(pnx_sp0 + (-248))), (uint32_t)(t91));
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (24)) == 0u)
        {
            loc_f4 = t89 + 1u;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
            loc_f4 = t89 + 1u;
E_102b4a62:
            t92 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
            xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t92));
        }
E_102b4a68:
        if (xi_ld32(XI_PTR(unsigned char *, esi) + (28)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
E_102b4a6f:
            t93 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
            xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t93));
        }
E_102b4a75:
        t94 = xi_divs(edi + 1u, 3u);
        t95 = xi_mods(edi + 1u, 3u);
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + t95 * 4u + 0xcu))) + (0)) != esi)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + t95 * 4u + 0xcu))) + (0));
            edx = t95;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi + t95 * 4u + 0xcu));
            edx = t95;
E_102b4a8a:
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        }
E_102b4a8d:
        if (eax != 0u)
        {
E_102b4a91:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) == 0u)
            {
E_102b4a98:
                t96 = xi_ld32(XI_PTR(unsigned char *, eax) + (36)) - 1u;
                t97 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
                xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(t96));
                if (t97 != 0u)
                {
                    ecx = t97;
E_102b4aa6:
                    t98 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
                    xi_st32(XI_PTR(unsigned char *, ecx) + (28), (uint32_t)(t98));
                }
E_102b4aac:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
E_102b4ab3:
                    t99 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
                    xi_st32(XI_PTR(unsigned char *, ecx) + (24), (uint32_t)(t99));
                }
E_102b4ab9:
                t100 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax) + (36)) * 0x28u - 0x88u));
                t101 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax) + (36)) * 0x28u - 0x88u));
                xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t100));
                if (t101 != 0u)
                {
                    ecx = t100;
E_102b4acd:
                    xi_st32(XI_PTR(unsigned char *, ecx) + (28), (uint32_t)(eax));
                }
E_102b4ad0:
                t102 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax) + (36)) * 0x28u - 0xa0u;
                t103 = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
                xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t102));
                xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t103 * 0x28u - 0x88u), (uint32_t)(eax));
            }
        }
E_102b4ae7:
        t104 = xi_divs(edx + 1u, 3u);
        t105 = xi_mods(edx + 1u, 3u);
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + t105 * 4u + 0xcu))) + (0)) != esi)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + t105 * 4u + 0xcu))) + (0));
            edx = t105;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, esi + t105 * 4u + 0xcu));
            edx = t105;
E_102b4afc:
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (4));
        }
E_102b4aff:
        if (eax != 0u)
        {
E_102b4b03:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (32)) == 0u)
            {
E_102b4b0a:
                t106 = xi_ld32(XI_PTR(unsigned char *, eax) + (36)) - 1u;
                t107 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
                xi_st32(XI_PTR(unsigned char *, eax) + (36), (uint32_t)(t106));
                if (t107 != 0u)
                {
                    ecx = t107;
E_102b4b18:
                    t108 = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
                    xi_st32(XI_PTR(unsigned char *, ecx) + (28), (uint32_t)(t108));
                }
E_102b4b1e:
                if (xi_ld32(XI_PTR(unsigned char *, eax) + (28)) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (28));
E_102b4b25:
                    t109 = xi_ld32(XI_PTR(unsigned char *, eax) + (24));
                    xi_st32(XI_PTR(unsigned char *, ecx) + (24), (uint32_t)(t109));
                }
E_102b4b2b:
                t110 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax) + (36)) * 0x28u - 0x88u));
                t111 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax) + (36)) * 0x28u - 0x88u));
                xi_st32(XI_PTR(unsigned char *, eax) + (24), (uint32_t)(t110));
                if (t111 != 0u)
                {
                    ecx = t110;
E_102b4b3f:
                    xi_st32(XI_PTR(unsigned char *, ecx) + (28), (uint32_t)(eax));
                }
E_102b4b42:
                t112 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, eax) + (36)) * 0x28u - 0xa0u;
                t113 = xi_ld32(XI_PTR(unsigned char *, eax) + (36));
                xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(t112));
                xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + t113 * 0x28u - 0x88u), (uint32_t)(eax));
                edx = t112;
            }
        }
E_102b4b59:
        t114 = xi_ld32(pnx_sp0 + (-248));
        xi_st32(XI_PTR(unsigned char *, esi) + (32), (uint32_t)(1u));
        if ((int32_t)(xi_ld32(XI_PTR(unsigned char *, t114 + (XI_GLOBAL(uint32_t, 0x109aeca8u)))) & 0x80000001u) >= 0)
        {
            ebx = (XI_GLOBAL(uint32_t, 0x109aeca8u));
            edi = esi;
            zf = (xi_ld32(XI_PTR(unsigned char *, t114 + (XI_GLOBAL(uint32_t, 0x109aeca8u)))) & 0x80000001u) == 0u;
        }
        else
        {
            ecx = xi_ld32(XI_PTR(unsigned char *, t114 + (XI_GLOBAL(uint32_t, 0x109aeca8u)))) & 0x80000001u;
            ebx = (XI_GLOBAL(uint32_t, 0x109aeca8u));
            edi = esi;
E_102b4b77:
            zf = (ecx - 1u | 0xfffffffeu) + 1u == 0u;
        }
E_102b4b7c:
        if (zf)
        {
            loc_f8 = xi_ld32(pnx_sp0 + (-248));
        }
        else
        {
E_102b4b82:
            t115 = xi_divs(ebp + 2u, 3u);
            t116 = xi_mods(ebp + 2u, 3u);
            edx = t116;
            ebp = t116;
            loc_f8 = xi_ld32(pnx_sp0 + (-248));
        }
        goto L_102b49d0;
    }
    else
    {
E_102b4917:
        xi_st32(XI_PTR(unsigned char *, edi) + (24), (uint32_t)(loc_88));
        if (loc_88 == 0u)
        {
            edx = loc_88;
        }
        else
        {
            eax = loc_88;
            edx = loc_88;
E_102b492c:
            xi_st32(XI_PTR(unsigned char *, eax) + (28), (uint32_t)(edi));
        }
E_102b492f:
        xi_st32(XI_PTR(unsigned char *, edi) + (28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-160))));
        xi_st32(pnx_sp0 + (-136), (uint32_t)(edi));
        loc_88 = edi;
    }
    goto L_102b47eb;
L_102b4a04: ;
E_102b4a04:
    t85 = xi_divs(edi + 2u, 3u);
    t86 = xi_mods(edi + 2u, 3u);
    ecx = 3u;
    ebp = t86;
    goto L_102b4a11;
L_102b4b94: ;
E_102b4b94:
    t117 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 1u;
    xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(t117));
    ebx = loc_f4;
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    goto L_102b47eb;
}
