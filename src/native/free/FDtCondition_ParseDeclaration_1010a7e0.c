/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a7e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtCondition_ParseDeclaration_1010a7e0.h"
#include "FDtCondition_ParseDeclaration_shared_step_101093f0.h"
#include "GNString_Find_10109830.h"
#include "GNString_GetAt_10109570.h"
#include "GNString_SubString_10109430.h"
#include "GNString__shareData_10109260.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"

uint32_t FDtCondition_ParseDeclaration(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[132];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 92;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1010a7f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-32))); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1010a7f4;
    case 0x1010a801u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a801;
    case 0x1010a80cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a80c;
    case 0x1010a81bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a81b;
    case 0x1010a823u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a823;
    case 0x1010a82bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a82b;
    case 0x1010a833u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a833;
    case 0x1010a842u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a842;
    case 0x1010a849u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a849;
    case 0x1010a84eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a84e;
    case 0x1010a850u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a850;
    case 0x1010a85bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a85b;
    case 0x1010a865u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a865;
    case 0x1010a86au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a86a;
    case 0x1010a871u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a871;
    case 0x1010a87au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a87a;
    case 0x1010a87eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a87e;
    case 0x1010a888u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a888;
    case 0x1010a890u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a890;
    case 0x1010a896u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a896;
    case 0x1010a899u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a899;
    case 0x1010a89bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a89b;
    case 0x1010a8a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a8a1;
    case 0x1010a8adu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a8ad;
    case 0x1010a8c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a8c3;
    case 0x1010a8ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a8cc;
    case 0x1010a8dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a8df;
    case 0x1010a8e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a8e6;
    case 0x1010a8ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a8eb;
    case 0x1010a8edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a8ed;
    case 0x1010a8f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a8f8;
    case 0x1010a902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a902;
    case 0x1010a907u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a907;
    case 0x1010a90eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a90e;
    case 0x1010a917u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a917;
    case 0x1010a91bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a91b;
    case 0x1010a925u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a925;
    case 0x1010a92du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a92d;
    case 0x1010a933u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a933;
    case 0x1010a936u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a936;
    case 0x1010a938u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a938;
    case 0x1010a93eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a93e;
    case 0x1010a949u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a949;
    case 0x1010a95fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1010a95f;
    case 0x1010a968u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a968;
    case 0x1010a96au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a96a;
    case 0x1010a989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a989;
    case 0x1010a996u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1010a996;
    case 0x1010a99bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010a99b;
    case 0x1010a9b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1010a9b2;
    case 0x1010a9c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1010a9c4;
    case 0x1010a9ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1010a9ce;
    case 0x1010a9d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1010a9d7;
    case 0x1010a9e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; goto E_1010a9e5;
    case 0x1010a9eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1010a9ee;
    case 0x1010a9f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1010a9f7;
    case 0x1010aa05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1010aa05;
    case 0x1010aa09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1010aa09;
    case 0x1010aa16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1010aa16;
    case 0x1010aa24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1010aa24;
    case 0x1010aa28u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1010aa28;
    case 0x1010aa31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1010aa31;
    case 0x1010aa3cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1010aa3c;
    case 0x1010aa4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010aa4b;
    case 0x1010aa55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010aa55;
    case 0x1010aa5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010aa5e;
    case 0x1010aa6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010aa6c;
    case 0x1010aa70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010aa70;
    case 0x1010aa7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010aa7c;
    case 0x1010aa8au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010aa8a;
    case 0x1010aa8eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010aa8e;
    case 0x1010aa9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010aa9e;
    case 0x1010aaacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010aaac;
    case 0x1010aab0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1010aab0;
    case 0x1010aab9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010aab9;
    case 0x1010aac7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010aac7;
    case 0x1010aacbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010aacb;
    case 0x1010aad8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010aad8;
    case 0x1010aae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010aae6;
    case 0x1010aaeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010aaea;
    case 0x1010aaf7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010aaf7;
    case 0x1010ab05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab05;
    case 0x1010ab09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab09;
    case 0x1010ab16u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab16;
    case 0x1010ab21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab21;
    case 0x1010ab32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab32;
    case 0x1010ab3cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab3c;
    case 0x1010ab41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab41;
    case 0x1010ab4du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab4d;
    case 0x1010ab52u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab52;
    case 0x1010ab57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab57;
    case 0x1010ab63u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab63;
    case 0x1010ab69u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab69;
    case 0x1010ab6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab6e;
    case 0x1010ab7au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab7a;
    case 0x1010ab80u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab80;
    case 0x1010ab85u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab85;
    case 0x1010ab91u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab91;
    case 0x1010ab96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; goto E_1010ab96;
    default: break;
    }
E_1010a7e0:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-64), xi_ld32(pnx_sp0 + (-48)));
    t1 = (GNString_fn_10109110((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28)), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_1010a7f4:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x2eu));
    t3 = arg_0x4;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t4 = GNString_Find(XI_CAST(unsigned char *, t3), 0x2eu, edx);
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    ebx = t3;
E_1010a801:
    if ((int16_t)eax <= 0) goto L_1010a96a;
    esi = eax;
E_1010a80c:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi + 1u));
    arg_0x4 = (uint32_t)(esi + 1u);
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t6 = FDtCondition_ParseDeclaration_shared_step(XI_CAST(unsigned char *, ebx), esi + 1u, 0u, eax);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    edi = esi + 1u;
E_1010a81b:
    if ((uint8_t)eax == 0u) goto L_1010a96a;
E_1010a823:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t8 = FDtCondition_ParseDeclaration_shared_step(XI_CAST(unsigned char *, ebx), edi, 0u, eax);
    t9 = (*out_edx);
    eax = t8;
    edx = t9;
E_1010a82b:
    if ((uint8_t)eax == 0x2au) goto L_1010a96a;
E_1010a833:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_esi = esi;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t10 = GNString_SubString(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0u, esi, esi, (uint32_t *)(uintptr_t)(out_edx));
    eax = t10;
E_1010a842:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
E_1010a84e:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_1010a849:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
E_1010a850:
    edx = eax;
    ebp = 3u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1010a85b: ;
E_1010a85b:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    if (edx == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
E_1010a865:
        t11 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        if ((uint8_t)t11 != 0u)
        {
E_1010a86a:
            ecx = 0u;
            esi = 5u;
L_1010a871: ;
E_1010a871:
            if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                ecx = ecx << 6u;
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                ecx = ecx << 6u;
E_1010a87a:
                if ((uint8_t)eax <= 0x60u)
                {
E_1010a888:
                    eax = (uint8_t)eax - 0x20u;
                }
                else
                {
E_1010a87e:
                    eax = (uint8_t)eax - 0x40u;
                }
E_1010a890:
                ecx = ecx | (eax & 0x3fu);
                eax = eax & 0x3fu;
                edx = edx + 1u;
            }
E_1010a896:
            if (esi != 1u)
            {
                esi = esi - 1u;
                goto L_1010a871;
            }
            esi = esi - 1u;
E_1010a899:
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(ecx));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
E_1010a89b:
    if (ebp != 1u)
    {
        ebp = ebp - 1u;
        edi = edi + 4u;
        goto L_1010a85b;
    }
E_1010a8a1:
    if (xi_ld32(pnx_sp0 + (-32)) == (uint32_t)(uintptr_t)(pnx_sp0 + (-12)))
    {
        ebp = xi_ld32(pnx_sp0 + (-32));
    }
    else
    {
        ebp = xi_ld32(pnx_sp0 + (-32));
E_1010a8ad:
        t12 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(loc_c));
        t13 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(XI_PTR(unsigned char *, ebp) + (4), (uint32_t)(t12));
        xi_st32(XI_PTR(unsigned char *, ebp) + (8), (uint32_t)(t13));
        eax = t13;
        edx = ebp;
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_1010a8c3:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t14 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t14;
E_1010a8cc:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu));
    t15 = arg_0x4;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
    *out_esi = esi;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t16 = GNString_SubString(XI_CAST(unsigned char *, ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), t15, 0xffffffffu, esi, (uint32_t *)(uintptr_t)(out_edx));
    eax = t16;
E_1010a8df:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
E_1010a8eb:
        eax = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_1010a8e6:
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    }
E_1010a8ed:
    edx = eax;
    ebx = 3u;
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1010a8f8: ;
E_1010a8f8:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(0u));
    if (edx == 0u)
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
        loc_c = xi_ld32(pnx_sp0 + (-12));
E_1010a902:
        t17 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
        if ((uint8_t)t17 != 0u)
        {
E_1010a907:
            ecx = 0u;
            edi = 5u;
L_1010a90e: ;
E_1010a90e:
            if (xi_ld8(XI_PTR(unsigned char *, edx) + (0)) == 0u)
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                ecx = ecx << 6u;
            }
            else
            {
                eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (0));
                ecx = ecx << 6u;
E_1010a917:
                if ((uint8_t)eax <= 0x60u)
                {
E_1010a925:
                    eax = (uint8_t)eax - 0x20u;
                }
                else
                {
E_1010a91b:
                    eax = (uint8_t)eax - 0x40u;
                }
E_1010a92d:
                ecx = ecx | (eax & 0x3fu);
                eax = eax & 0x3fu;
                edx = edx + 1u;
            }
E_1010a933:
            if (edi != 1u)
            {
                edi = edi - 1u;
                goto L_1010a90e;
            }
E_1010a936:
            xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(ecx));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
E_1010a938:
    if (ebx != 1u)
    {
        ebx = ebx - 1u;
        esi = esi + 4u;
        goto L_1010a8f8;
    }
E_1010a93e:
    if (ebp + 0xcu == (uint32_t)(uintptr_t)(pnx_sp0 + (-12)))
    {
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        ebx = ebp + 0xcu;
    }
    else
    {
        ebx = ebp + 0xcu;
E_1010a949:
        t18 = xi_ld32(pnx_sp0 + (-8));
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(loc_c));
        t19 = xi_ld32(pnx_sp0 + (-4));
        xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(t18));
        xi_st32(XI_PTR(unsigned char *, ebx) + (8), (uint32_t)(t19));
        eax = t18;
        edx = t19;
    }
E_1010a95f:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t20 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_edx);
    eax = t20;
    edx = t21;
E_1010a968:
L_1010a989: ;
E_1010a989:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x3au));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t23 = GNString_Find(XI_CAST(unsigned char *, arg2), 0x3au, edx);
    t24 = (*out_edx);
    eax = t23;
    edx = t24;
E_1010a996:
    if ((int16_t)eax > 0)
    {
E_1010a9b2:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax + 1u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        *out_esi = eax + 1u;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t26 = GNString_SubString(XI_CAST(unsigned char *, arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), 0u, eax + 1u, esi, (uint32_t *)(uintptr_t)(out_edx));
        t27 = (*out_edx);
        edx = t27;
        esi = eax + 1u;
        eax = t26;
E_1010a9c4:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t28 = GNString__shareData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_edx);
        eax = t28;
        edx = t29;
E_1010a9ce:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t30 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t31 = (*out_edx);
        eax = t30;
        edx = t31;
E_1010a9d7:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036bf14u));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t32 = GNString_GetAt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0x1036bf14u, ebx);
        t33 = (*out_edx);
        eax = t32;
        edx = t33;
E_1010a9e5:
        if (eax != 0u)
        {
E_1010a9f7:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036bf10u));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
            t35 = GNString_GetAt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0x1036bf10u, ebx);
            t36 = (*out_edx);
            eax = t35;
            edx = t36;
E_1010aa05:
            if (eax != 0u)
            {
E_1010aa16:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036bf0cu));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                t37 = GNString_GetAt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0x1036bf0cu, ebx);
                t38 = (*out_edx);
                eax = t37;
                edx = t38;
E_1010aa24:
                if (eax != 0u)
                {
E_1010aa31:
                    t39 = xi_ld32(pnx_sp0 + (-32));
                    xi_st32(XI_PTR(unsigned char *, t39) + (24), (uint32_t)(3u));
                    edx = t39;
                }
                else
                {
E_1010aa28:
                    xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (24), (uint32_t)(2u));
                }
            }
            else
            {
E_1010aa09:
                xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (24), (uint32_t)(1u));
            }
        }
        else
        {
E_1010a9ee:
            t34 = xi_ld32(pnx_sp0 + (-32));
            xi_st32(XI_PTR(unsigned char *, t34) + (24), (uint32_t)(eax));
            edx = t34;
        }
E_1010aa3c:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-60), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        *out_esi = esi;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t40 = GNString_SubString(XI_CAST(unsigned char *, arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)), esi, 0xffffffffu, esi, (uint32_t *)(uintptr_t)(out_edx));
        t41 = (*out_edx);
        eax = t40;
        edx = t41;
E_1010aa4b:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t42 = GNString__shareData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), eax, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t43 = (*out_edx);
        eax = t42;
        edx = t43;
E_1010aa55:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t44 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t45 = (*out_edx);
        eax = t44;
        edx = t45;
E_1010aa5e:
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036bf08u));
        *out_ebx = ebx;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
        t46 = GNString_GetAt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0x1036bf08u, ebx);
        t47 = (*out_edx);
        eax = t46;
        edx = t47;
E_1010aa6c:
        if (eax != 0u)
        {
E_1010aa7c:
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036bf04u));
            *out_ebx = ebx;
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
            t48 = GNString_GetAt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0x1036bf04u, ebx);
            t49 = (*out_edx);
            eax = t48;
            edx = t49;
E_1010aa8a:
            if (eax != 0u)
            {
E_1010aa9e:
                xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036bf00u));
                *out_ebx = ebx;
                *out_eax = eax;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                t50 = GNString_GetAt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0x1036bf00u, ebx);
                t51 = (*out_edx);
                eax = t50;
                edx = t51;
E_1010aaac:
                if (eax != 0u)
                {
E_1010aab9:
                    xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036befcu));
                    *out_ebx = ebx;
                    *out_eax = eax;
                    *out_edx = edx;
                    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                    t53 = GNString_GetAt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0x1036befcu, ebx);
                    t54 = (*out_edx);
                    eax = t53;
                    edx = t54;
E_1010aac7:
                    if (eax != 0u)
                    {
E_1010aad8:
                        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036bef8u));
                        *out_ebx = ebx;
                        *out_eax = eax;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                        t55 = GNString_GetAt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0x1036bef8u, ebx);
                        t56 = (*out_edx);
                        eax = t55;
                        edx = t56;
E_1010aae6:
                        if (eax != 0u)
                        {
E_1010aaf7:
                            xi_st32(pnx_sp0 + (-52), (uint32_t)(0x1036bef4u));
                            *out_ebx = ebx;
                            *out_eax = eax;
                            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                            t57 = GNString_GetAt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), 0x1036bef4u, ebx);
                            eax = t57;
E_1010ab05:
                            if (eax != 0u)
                            {
E_1010ab16:
                                xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (28), (uint32_t)(6u));
                            }
                            else
                            {
E_1010ab09:
                                t58 = xi_ld32(pnx_sp0 + (-32));
                                xi_st32(XI_PTR(unsigned char *, t58) + (28), (uint32_t)(5u));
                                eax = t58;
                            }
                        }
                        else
                        {
E_1010aaea:
                            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (28), (uint32_t)(4u));
                        }
                    }
                    else
                    {
E_1010aacb:
                        xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (28), (uint32_t)(3u));
                    }
                }
                else
                {
E_1010aab0:
                    t52 = xi_ld32(pnx_sp0 + (-32));
                    xi_st32(XI_PTR(unsigned char *, t52) + (28), (uint32_t)(2u));
                    eax = t52;
                }
            }
            else
            {
E_1010aa8e:
                xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (28), (uint32_t)(1u));
            }
        }
        else
        {
E_1010aa70:
            xi_st32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32))) + (28), (uint32_t)(eax));
        }
    }
    else
    {
E_1010a99b:
        t25 = xi_ld32(pnx_sp0 + (-32));
        xi_st32(XI_PTR(unsigned char *, t25) + (24), (uint32_t)(3u));
        xi_st32(XI_PTR(unsigned char *, t25) + (28), (uint32_t)(6u));
        eax = t25;
    }
E_1010ab21:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(arg3));
    *out_edx = arg3;
    t59 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    GNString__shareData(XI_CAST(unsigned char *, t59 + 0x20u), arg3, edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t60 = (*out_edx);
    edx = t60;
    esi = t59;
E_1010ab32:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
        goto L_1010ab4d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
E_1010ab3c:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t61 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t61;
E_1010ab41:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return eax & 0xffffff00u;
L_1010a96a: ;
E_1010a96a:
    t22 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(XI_PTR(unsigned char *, t22) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t22) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t22) + (8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t22) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t22) + (16), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, t22) + (20), (uint32_t)(0u));
    eax = t22 + 0xcu;
    edx = 0u;
    ebx = t22 + 0xcu;
    goto L_1010a989;
L_1010ab4d: ;
E_1010ab4d:
    t62 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    if (t62 != 0u) goto L_1010ab63;
E_1010ab52:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t63 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t63;
E_1010ab57:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return eax & 0xffffff00u;
L_1010ab63: ;
E_1010ab63:
    t64 = xi_ld32(XI_PTR(unsigned char *, esi) + (24));
    if (t64 != 3u) goto L_1010ab7a;
E_1010ab69:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t65 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t65;
E_1010ab6e:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return eax & 0xffffff00u;
L_1010ab7a: ;
E_1010ab7a:
    t66 = xi_ld32(XI_PTR(unsigned char *, esi) + (28));
    if (t66 != 6u) goto L_1010ab91;
E_1010ab80:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t67 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t67;
E_1010ab85:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return eax & 0xffffff00u;
L_1010ab91: ;
E_1010ab91:
    *out_eax = eax;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t68 = (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-28))), edx, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    eax = t68;
E_1010ab96:
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
