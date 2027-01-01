/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002ce20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject_a_1002ce20.h"
#include "Mem_AllocObject_10028640.h"
#include "YmFreeMem_prefixed_10028700.h"

uint32_t CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_step_AllocObject_a(uint32_t pnx_entry, struct CYyOs2VtxBuffer *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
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
    uint32_t t9;
    uint32_t zf;
    switch (pnx_entry)
    {
    case 0x1002ce32u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1002ce32;
    case 0x1002ce3au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1002ce3a;
    case 0x1002ce3eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1002ce3e;
    case 0x1002ce4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1002ce4c;
    case 0x1002ce58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1002ce58;
    case 0x1002ce63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1002ce63;
    case 0x1002ce66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1002ce66;
    case 0x1002ce72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002ce72;
    case 0x1002ce88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002ce88;
    case 0x1002ce8cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002ce8c;
    case 0x1002ce8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002ce8f;
    case 0x1002ce91u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002ce91;
    case 0x1002cea8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002cea8;
    case 0x1002ceacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002ceac;
    case 0x1002ceafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002ceaf;
    case 0x1002ceb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002ceb1;
    case 0x1002cedau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1002ceda;
    case 0x1002cedeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1002cede;
    case 0x1002cee8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1002cee8;
    case 0x1002ceefu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1002ceef;
    case 0x1002cefau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1002cefa;
    case 0x1002cf05u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1002cf05;
    case 0x1002cf1du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002cf1d;
    case 0x1002cf23u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002cf23;
    case 0x1002cf2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002cf2c;
    case 0x1002cf35u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002cf35;
    case 0x1002cf4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002cf4b;
    case 0x1002cf4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002cf4f;
    case 0x1002cf54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002cf54;
    case 0x1002cf69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002cf69;
    case 0x1002cf6eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002cf6e;
    case 0x1002cf73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002cf73;
    case 0x1002cf7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002cf7c;
    case 0x1002cf86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002cf86;
    case 0x1002cf96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002cf96;
    case 0x1002cf9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002cf9e;
    case 0x1002cfc7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002cfc7;
    case 0x1002d013u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d013;
    case 0x1002d029u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d029;
    case 0x1002d041u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002d041;
    case 0x1002d053u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002d053;
    case 0x1002d05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002d05f;
    case 0x1002d06au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002d06a;
    case 0x1002d076u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d076;
    case 0x1002d08bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d08b;
    case 0x1002d090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d090;
    case 0x1002d095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d095;
    case 0x1002d09eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d09e;
    case 0x1002d0a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d0a8;
    case 0x1002d0b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d0b8;
    case 0x1002d0c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d0c0;
    case 0x1002d0e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d0e9;
    case 0x1002d135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d135;
    case 0x1002d148u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d148;
    case 0x1002d155u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d155;
    case 0x1002d168u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d168;
    case 0x1002d16du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d16d;
    case 0x1002d172u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d172;
    case 0x1002d17cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d17c;
    case 0x1002d186u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d186;
    case 0x1002d194u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d194;
    case 0x1002d19cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d19c;
    case 0x1002d1c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d1c5;
    case 0x1002d20bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d20b;
    case 0x1002d20fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d20f;
    case 0x1002d220u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d220;
    case 0x1002d226u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1002d226;
    case 0x1002d229u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1002d229;
    case 0x1002d23fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d23f;
    case 0x1002d251u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1002d251;
    case 0x1002d258u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1002d258;
    case 0x1002d25eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d25e;
    case 0x1002d264u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_1002d264;
    case 0x1002d26du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d26d;
    case 0x1002d271u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d271;
    case 0x1002d274u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d274;
    case 0x1002d276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d276;
    case 0x1002d27fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d27f;
    case 0x1002d283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d283;
    case 0x1002d287u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d287;
    case 0x1002d289u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d289;
    case 0x1002d292u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d292;
    case 0x1002d296u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d296;
    case 0x1002d29au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d29a;
    case 0x1002d29cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d29c;
    case 0x1002d2a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d2a5;
    case 0x1002d2adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d2ad;
    case 0x1002d2b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d2b0;
    case 0x1002d2b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-48)); in_esi = xi_ld32(pnx_sp0 + (-44)); in_ebp = xi_ld32(pnx_sp0 + (-40)); in_ebx = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-40)); *out_ebx = xi_ld32(pnx_sp0 + (-36)); *out_edi = xi_ld32(pnx_sp0 + (-48)); *out_esi = xi_ld32(pnx_sp0 + (-44)); goto E_1002d2b2;
    case 0x1002d2c0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d2c0;
    case 0x1002d2cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d2cf;
    case 0x1002d2dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebp = machine_ebp; self = XI_CAST(struct CYyOs2VtxBuffer *, machine_esi); edi = machine_edi; zf = in_zf; goto E_1002d2df;
    case 0x1002d2f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; zf = in_zf; goto E_1002d2f6;
    default: break;
    }

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u)) == 0u)
    {
    E_1002ce3a: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        loc_20 = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u));
    E_1002ce32: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax))));
        loc_20 = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    E_1002ce3e: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t1));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u)) != 0u)
    {
        ecx = t1;
        loc_18 = t1;
        goto L_1002ce58;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    loc_24 = in_ebx;
    loc_28 = in_ebp;
    loc_2c = in_esi;
    loc_30 = in_edi;
L_1002ce4c: ;
    E_1002ce4c: ;
    *out_ebx = loc_24;
    *out_esi = loc_2c;
    *out_edi = loc_30;
    *out_ebp = loc_28;
    return (eax & 0xffffff00u) | 1u;
L_1002ce58: ;
    E_1002ce58: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
        goto L_1002d2b2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    E_1002ce63: ;
    if (eax != 1u)
    {
        eax = eax - 1u;
        loc_24 = in_ebx;
        loc_28 = in_ebp;
        loc_2c = in_esi;
        loc_30 = in_edi;
        goto L_1002ce4c;
    }
    E_1002ce66: ;
    t2 = (XI_GLOBAL(uint32_t, 0x103290f8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8au), (uint32_t)(0u));
    edi = t2;
L_1002ce72: ;
    E_1002ce72: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) * 2u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t4));
    *out_eax = t4;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u))));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u))));
    t6 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t5 + 0x2cu)), 0x12u, 0u, t3, 0u, 5u, t4, 0u, t3, (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    E_1002ce88: ;
    if (eax == 0u) goto L_1002ce91;
    E_1002ce8c: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    pnx_gcall_at((pnx_sp0_src - 0x30u), edi, 0x12u, 0u, ecx, 0u, 1u, 0u);
    E_1002ce8f: ;
    goto L_1002ce72;
L_1002ce91: ;
    E_1002ce91: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) << 3u;
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t10));
    *out_eax = t10;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu))));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu))));
    t12 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t11 + 0x2cu)), 0x12u, 0u, t9, 0u, 5u, t10, 0u, t9, (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), 0u);
    t13 = (*out_ecx);
    t14 = (*out_edx);
    eax = t12;
    ecx = t13;
    edx = t14;
    E_1002cea8: ;
    if (eax == 0u) goto L_1002ceb1;
    E_1002ceac: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    pnx_gcall_at((pnx_sp0_src - 0x30u), edi, 0x12u, 0u, ecx, 0u, 1u, 0u);
    E_1002ceaf: ;
    goto L_1002ce91;
L_1002ceb1: ;
    E_1002ceb1: ;
    t15 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t15));
    t16 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u)) * 2u + xi_ld32(pnx_sp0 + (-4));
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu));
    arg_0x4 = t16;
    if (xi_ld16(XI_PTR(unsigned char *, t18)) == 0xffffu)
    {
        ecx = t18;
        edx = t16;
        goto L_1002d251;
    }
    eax = (t17 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, t18));
    ecx = t18;
    edx = t16;
    loc_1c = t15;
L_1002ceda: ;
    E_1002ceda: ;
    if ((int8_t)(eax >> 8u) >= 0)
    {
    E_1002cf05: ;
        t19 = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ecx + 2u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t19));
        if ((int32_t)(uint16_t)eax > 17235)
        {
            eax = (uint16_t)eax;
            edx = t19;
            loc_10 = t19;
            goto L_1002d05f;
        }
        edx = t19;
        zf = (uint16_t)eax == 0x4353u;
        eax = (uint16_t)eax;
    E_1002cf1d: ;
        if (zf) goto L_1002d053;
    E_1002cf23: ;
        if (eax == 0x43u) goto L_1002d041;
    E_1002cf2c: ;
        if (eax != 0x54u) goto L_1002d229;
    E_1002cf35: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx + 4u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(int16_t)edx));
        if ((int16_t)edx <= 0)
        {
            loc_c = (uint32_t)(int16_t)edx;
        }
        else
        {
            eax = (uint32_t)(int16_t)edx;
            ebp = ecx + 4u;
            loc_14 = ecx + 4u;
            loc_c = (uint32_t)(int16_t)edx;
    E_1002cf4b: ;
            xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
            loc_10 = eax;
L_1002cf4f: ;
    E_1002cf4f: ;
            ecx = ebp + 0xau;
            edx = 0u;
L_1002cf54: ;
    E_1002cf54: ;
            if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + xi_ld16(XI_PTR(unsigned char *, ebp + edx * 2u)) * 8u)) != 0xffffffffu)
            {
                eax = xi_ld16(XI_PTR(unsigned char *, ebp + edx * 2u));
                ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + xi_ld16(XI_PTR(unsigned char *, ebp + edx * 2u)) * 8u));
                edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + xi_ld16(XI_PTR(unsigned char *, ebp + edx * 2u)) * 8u;
                goto L_1002cf6e;
            }
            eax = xi_ld16(XI_PTR(unsigned char *, ebp + edx * 2u));
            ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + xi_ld16(XI_PTR(unsigned char *, ebp + edx * 2u)) * 8u));
            edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + xi_ld16(XI_PTR(unsigned char *, ebp + edx * 2u)) * 8u;
    E_1002cf69: ;
            t20 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
            if (t20 == ebx) goto L_1002cfc7;
L_1002cf6e: ;
    E_1002cf6e: ;
            if (ebx != xi_ld32(XI_PTR(unsigned char *, ecx - 4u))) goto L_1002cf7c;
    E_1002cf73: ;
            if (xi_ld32(XI_PTR(unsigned char *, edi + 4u)) == xi_ld32(XI_PTR(unsigned char *, ecx))) goto L_1002cfc7;
L_1002cf7c: ;
    E_1002cf7c: ;
            if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)))
            {
                edi = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    E_1002cf96: ;
                if (xi_ld32(pnx_sp0 + (-24)) != 0u)
                {
                    ebx = xi_ld32(pnx_sp0 + (-24));
    E_1002cf9e: ;
                    xi_st16(XI_PTR(unsigned char *, ebx + edi * 2u), (uint16_t)((uint16_t)eax));
                    t21 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)) + 0x42u))));
                    t22 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
                    t23 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)) + 0x42u)) + 2u));
                    t24 = xi_ld32(pnx_sp0 + (-20));
                    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(t22 + 1u));
                    eax = t21 + t22 + t23;
                    ebp = t24;
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
            }
            else
            {
    E_1002cf86: ;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0u));
                eax = xi_ld16(XI_PTR(unsigned char *, ebp + edx * 2u));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
L_1002cfc7: ;
    E_1002cfc7: ;
            t25 = arg_0x4;
            xi_st16(XI_PTR(unsigned char *, t25), (uint16_t)((uint16_t)eax));
            arg_0x4 = t25 + 2u;
            t26 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u)) + 1u;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u), (uint32_t)(t26));
            t27 = xi_ld32(XI_PTR(unsigned char *, ecx - 4u));
            t28 = xi_ld32(pnx_sp0 + (-28));
            xi_st32(XI_PTR(unsigned char *, eax * 8u + t28), (uint32_t)(t27));
            xi_st32(XI_PTR(unsigned char *, eax * 8u + t28 + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
            t29 = xi_ld32(XI_PTR(unsigned char *, ecx - 4u));
            xi_st32(XI_PTR(unsigned char *, eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au))), (uint32_t)(t29));
            xi_st32(XI_PTR(unsigned char *, eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ecx))));
            if ((int32_t)(edx + 1u) < 3)
            {
                ecx = ecx + 8u;
                edx = edx + 1u;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_10 = xi_ld32(pnx_sp0 + (-16));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_1002cf54;
            }
    E_1002d013: ;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(ebp + 0x1eu));
            t30 = xi_ld32(pnx_sp0 + (-16)) - 1u;
            t31 = xi_ld32(pnx_sp0 + (-16));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t30));
            if (t31 != 1u)
            {
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_10 = t30;
                loc_14 = ebp + 0x1eu;
                ebp = ebp + 0x1eu;
                loc_c = xi_ld32(pnx_sp0 + (-12));
                goto L_1002cf4f;
            }
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    E_1002d029: ;
        eax = loc_c * 0x1eu + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu)) + 4u;
        edx = loc_c * 0x1eu + 4u;
L_1002d220: ;
    E_1002d220: ;
        edi = (XI_GLOBAL(uint32_t, 0x103290f8u));
L_1002d226: ;
    E_1002d226: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu), (uint32_t)(eax));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
    E_1002cede: ;
        if ((eax >> 4u & 0xfu) == 0u)
        {
    E_1002cefa: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu), (uint32_t)(ecx + 0x12u));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
        else
        {
            eax = eax >> 4u & 0xfu;
    E_1002cee8: ;
            if (eax == 1u)
            {
    E_1002ceef: ;
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu), (uint32_t)(ecx + 0x2eu));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
        }
    }
L_1002d229: ;
    E_1002d229: ;
    t56 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8au)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x8au), (uint32_t)(t56));
    if ((int32_t)t56 > 1000)
    {
        ecx = t56;
        goto L_1002d276;
    }
    eax = t56;
    E_1002d23f: ;
    if (xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu)))) != 0xffffu)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu))));
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_1002ceda;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu));
L_1002d251: ;
    E_1002d251: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au));
    E_1002d258: ;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        *out_ecx = ecx;
        YmFreeMem_prefixed(XI_CAST(unsigned char *, (*out_ecx)), (*out_edx), (pnx_sp0_src - 0x38u), eax);
        t69 = (*out_ecx);
        ecx = t69;
    E_1002d25e: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au), (uint32_t)(0u));
    }
L_1002d264: ;
    E_1002d264: ;
    t70 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t70));
    *out_eax = t70;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t70));
    t71 = xi_ld32(XI_PTR(unsigned char *, t70));
    t72 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t71 + 0x30u)), 0x12u, 0u, ecx, 0u, 1u, t70);
    t73 = (*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
    E_1002d26d: ;
    if (eax == 0u) goto L_1002d29c;
    E_1002d271: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    pnx_gcall_at((pnx_sp0_src - 0x30u), edi, 0x12u, 0u, ecx, 0u, 1u, 0u);
    t75 = (*out_ecx);
    ecx = t75;
    E_1002d274: ;
    goto L_1002d264;
L_1002d041: ;
    E_1002d041: ;
    t32 = ecx + (uint32_t)(int16_t)edx * 0xau + 4u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu), (uint32_t)(t32));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1002d229;
L_1002d053: ;
    E_1002d053: ;
    eax = ecx + (uint32_t)(int16_t)edx * 2u + 0xcu;
    edx = (uint32_t)(int16_t)edx;
    goto L_1002d226;
L_1002d05f: ;
    E_1002d05f: ;
    if (eax != 0x5453u) goto L_1002d229;
    E_1002d06a: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx + 4u));
    edx = ecx + 0xeu;
    ebp = ecx + 4u;
    edi = 0u;
    loc_c = ecx + 4u;
L_1002d076: ;
    E_1002d076: ;
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + xi_ld16(XI_PTR(unsigned char *, ebp + edi * 2u)) * 8u)) != 0xffffffffu)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, ebp + edi * 2u));
        ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + xi_ld16(XI_PTR(unsigned char *, ebp + edi * 2u)) * 8u));
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + xi_ld16(XI_PTR(unsigned char *, ebp + edi * 2u)) * 8u;
        goto L_1002d090;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, ebp + edi * 2u));
    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + xi_ld16(XI_PTR(unsigned char *, ebp + edi * 2u)) * 8u));
    ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + xi_ld16(XI_PTR(unsigned char *, ebp + edi * 2u)) * 8u;
    E_1002d08b: ;
    t33 = xi_ld32(XI_PTR(unsigned char *, ebx + 4u));
    if (t33 == ecx) goto L_1002d0e9;
L_1002d090: ;
    E_1002d090: ;
    if (ecx != xi_ld32(XI_PTR(unsigned char *, edx - 4u))) goto L_1002d09e;
    E_1002d095: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + 4u)) == xi_ld32(XI_PTR(unsigned char *, edx))) goto L_1002d0e9;
L_1002d09e: ;
    E_1002d09e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)))
    {
        ebx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    E_1002d0b8: ;
        if (xi_ld32(pnx_sp0 + (-24)) != 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-24));
    E_1002d0c0: ;
            xi_st16(XI_PTR(unsigned char *, ebx * 2u + ecx), (uint16_t)((uint16_t)eax));
            t34 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)) + 0x42u))));
            t35 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
            t36 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)) + 0x42u)) + 2u));
            t37 = xi_ld32(pnx_sp0 + (-12));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(t35 + 1u));
            eax = t34 + t35 + t36;
            ebp = t37;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
    }
    else
    {
    E_1002d0a8: ;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0u));
        eax = xi_ld16(XI_PTR(unsigned char *, ebp + edi * 2u));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
L_1002d0e9: ;
    E_1002d0e9: ;
    t38 = arg_0x4;
    xi_st16(XI_PTR(unsigned char *, t38), (uint16_t)((uint16_t)eax));
    arg_0x4 = t38 + 2u;
    t39 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u)) + 1u;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u), (uint32_t)(t39));
    t40 = xi_ld32(XI_PTR(unsigned char *, edx - 4u));
    t41 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(XI_PTR(unsigned char *, eax * 8u + t41), (uint32_t)(t40));
    xi_st32(XI_PTR(unsigned char *, eax * 8u + t41 + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx))));
    t42 = xi_ld32(XI_PTR(unsigned char *, edx - 4u));
    xi_st32(XI_PTR(unsigned char *, eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au))), (uint32_t)(t42));
    xi_st32(XI_PTR(unsigned char *, eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)) + 4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edx))));
    if ((int32_t)(edi + 1u) < 3)
    {
        edx = edx + 8u;
        edi = edi + 1u;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        goto L_1002d076;
    }
    edx = edx + 8u;
    E_1002d135: ;
    if ((int16_t)xi_ld16(pnx_sp0 + (-16)) > 1)
    {
        eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16));
        ecx = ebp + 0x1eu;
    E_1002d148: ;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(eax - 1u));
        ebx = arg_0x4;
        ebp = xi_ld32(pnx_sp0 + (-28));
        loc_c = eax - 1u;
L_1002d155: ;
    E_1002d155: ;
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, ecx)) * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au)))) != 0xffffffffu)
        {
            eax = xi_ld16(XI_PTR(unsigned char *, ecx));
            edx = xi_ld16(XI_PTR(unsigned char *, ecx)) * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au));
            edi = xi_ld32(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, ecx)) * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au))));
            goto L_1002d16d;
        }
        eax = xi_ld16(XI_PTR(unsigned char *, ecx));
        edx = xi_ld16(XI_PTR(unsigned char *, ecx)) * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au));
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld16(XI_PTR(unsigned char *, ecx)) * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au))));
    E_1002d168: ;
        t43 = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
        if (t43 == edi) goto L_1002d1c5;
L_1002d16d: ;
    E_1002d16d: ;
        if (edi != xi_ld32(XI_PTR(unsigned char *, ecx + 2u))) goto L_1002d17c;
    E_1002d172: ;
        if (xi_ld32(XI_PTR(unsigned char *, edx + 4u)) == xi_ld32(XI_PTR(unsigned char *, ecx + 6u))) goto L_1002d1c5;
L_1002d17c: ;
    E_1002d17c: ;
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u)) < xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)))
        {
            edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
    E_1002d194: ;
            if (xi_ld32(pnx_sp0 + (-24)) != 0u)
            {
                edi = xi_ld32(pnx_sp0 + (-24));
    E_1002d19c: ;
                xi_st16(XI_PTR(unsigned char *, edi + edx * 2u), (uint16_t)((uint16_t)eax));
                t44 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)) + 0x42u))));
                t45 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u));
                t46 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-32)) + 0x42u)) + 2u));
                t47 = xi_ld32(pnx_sp0 + (-28));
                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(t45 + 1u));
                eax = t44 + t45 + t46;
                ebp = t47;
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
        }
        else
        {
    E_1002d186: ;
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0u));
            eax = xi_ld16(XI_PTR(unsigned char *, ecx));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
L_1002d1c5: ;
    E_1002d1c5: ;
        xi_st16(XI_PTR(unsigned char *, ebx), (uint16_t)((uint16_t)eax));
        t48 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u)) + 1u;
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u), (uint32_t)(t48));
        t49 = xi_ld32(XI_PTR(unsigned char *, ecx + 2u));
        xi_st32(XI_PTR(unsigned char *, eax * 8u + ebp), (uint32_t)(t49));
        t50 = xi_ld32(XI_PTR(unsigned char *, ecx + 6u));
        xi_st32(XI_PTR(unsigned char *, eax * 8u + ebp + 4u), (uint32_t)(t50));
        t51 = xi_ld32(XI_PTR(unsigned char *, ecx + 2u));
        xi_st32(XI_PTR(unsigned char *, eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au))), (uint32_t)(t51));
        t52 = xi_ld32(XI_PTR(unsigned char *, ecx + 6u));
        t53 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au));
        xi_st32(XI_PTR(unsigned char *, eax * 8u + t53 + 4u), (uint32_t)(t52));
        t54 = xi_ld32(pnx_sp0 + (-12)) - 1u;
        t55 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t54));
        if (t55 != 1u)
        {
            ecx = ecx + 0xau;
            ebx = ebx + 2u;
            loc_c = t54;
            goto L_1002d155;
        }
        edx = t53;
        ebx = ebx + 2u;
    E_1002d20b: ;
        arg_0x4 = ebx;
    }
    E_1002d20f: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu)) + (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-16)) * 0xau + 0x18u;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_1002d220;
L_1002d276: ;
    E_1002d276: ;
    t57 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t57));
    *out_eax = t57;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t57));
    t58 = xi_ld32(XI_PTR(unsigned char *, t57));
    t59 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t58 + 0x30u)), 0x12u, 0u, ecx, 0u, 1u, t57);
    t60 = (*out_ecx);
    t61 = (*out_edx);
    eax = t59;
    ecx = t60;
    edx = t61;
    E_1002d27f: ;
    if (eax == 0u) goto L_1002d289;
    E_1002d283: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    pnx_gcall_at((pnx_sp0_src - 0x30u), edi, 0x12u, 0u, ecx, 0u, 1u, 0u);
    t62 = (*out_ecx);
    ecx = t62;
    E_1002d287: ;
    goto L_1002d276;
L_1002d289: ;
    E_1002d289: ;
    t63 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t63));
    *out_eax = t63;
    *out_edx = edx;
    t64 = xi_ld32(XI_PTR(unsigned char *, t63));
    t65 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t64 + 0x30u)), 0x12u, 0u, t64, 0u, 1u, t63);
    t66 = (*out_ecx);
    t67 = (*out_edx);
    eax = t65;
    ecx = t66;
    edx = t67;
    E_1002d292: ;
    if (eax == 0u) goto L_1002d2f6;
    E_1002d296: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x30u), edi, 0x12u, 0u, ecx, 0u, 1u, 0u);
    t68 = (*out_edx);
    edx = t68;
    E_1002d29a: ;
    goto L_1002d289;
L_1002d29c: ;
    E_1002d29c: ;
    t76 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t76));
    *out_eax = t76;
    *out_edx = edx;
    t77 = xi_ld32(XI_PTR(unsigned char *, t76));
    t78 = pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, t77 + 0x30u)), 0x12u, 0u, t77, 0u, 1u, t76);
    t79 = (*out_ecx);
    t80 = (*out_edx);
    eax = t78;
    ecx = t79;
    edx = t80;
    E_1002d2a5: ;
    if (eax == 0u)
    {
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        goto L_1002ce4c;
    }
    E_1002d2ad: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x30u), edi, 0x12u, 0u, ecx, 0u, 1u, 0u);
    t81 = (*out_edx);
    edx = t81;
    E_1002d2b0: ;
    goto L_1002d29c;
L_1002d2b2: ;
    E_1002d2b2: ;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    t82 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u)) << 3u;
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t82));
    t83 = Mem_AllocObject(XI_CAST(unsigned char *, ecx), t82, 4u, t82, (pnx_sp0_src - 0x3cu), out_ecx, out_edx);
    eax = t83;
    E_1002d2c0: ;
    t84 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au), (uint32_t)(eax));
    if (t84 * 2u == 0u) goto L_1002d2df;
    eax = 0u;
    ecx = t84 * 2u;
L_1002d2cf: ;
    E_1002d2cf: ;
    xi_st32(XI_PTR(unsigned char *, eax * 4u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7au))), (uint32_t)(0xffffffffu));
    if (eax + 1u < ecx)
    {
        eax = eax + 1u;
        goto L_1002d2cf;
    }
L_1002d2df: ;
    E_1002d2df: ;
    t85 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x82u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x7eu), (uint32_t)(t85));
    t86 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(t86 + 1u));
    eax = t86 + 1u;
L_1002d2f6: ;
    E_1002d2f6: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-36));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    *out_ebp = xi_ld32(pnx_sp0 + (-40));
    return eax & 0xffffff00u;
}
