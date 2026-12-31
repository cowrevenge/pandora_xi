/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e1c0b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodecDXT_Encode_102e1c0b.h"
#include "Allocator_Generic_10311bfb.h"
#include "CD3DXCodec_Convert_102e17b2.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXCodecDXT_Encode(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e1c15u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e1c15;
    case 0x102e1c3bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-40)); in_esi = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_102e1c3b;
    case 0x102e1c51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1c51;
    case 0x102e1c62u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1c62;
    case 0x102e1c82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1c82;
    case 0x102e1cb1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1cb1;
    case 0x102e1cc6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1cc6;
    case 0x102e1cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102e1cd2;
    case 0x102e1ce2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1ce2;
    case 0x102e1ce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_102e1ce7;
    case 0x102e1ce9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e1ce9;
    case 0x102e1cf8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1cf8;
    case 0x102e1d01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1d01;
    case 0x102e1d0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1d0a;
    case 0x102e1d19u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1d19;
    case 0x102e1d1bu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1d1b;
    case 0x102e1d2cu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1d2c;
    case 0x102e1d37u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1d37;
    case 0x102e1d44u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1d44;
    case 0x102e1d47u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1d47;
    case 0x102e1d55u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1d55;
    case 0x102e1d86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1d86;
    case 0x102e1d88u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1d88;
    case 0x102e1d97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1d97;
    case 0x102e1dcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1dcb;
    case 0x102e1dcfu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1dcf;
    case 0x102e1e0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1e0a;
    case 0x102e1e12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1e12;
    case 0x102e1e1cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1e1c;
    case 0x102e1e34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1e34;
    case 0x102e1e37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1e37;
    case 0x102e1e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1e40;
    case 0x102e1e4au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1e4a;
    case 0x102e1e4du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1e4d;
    case 0x102e1e70u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1e70;
    case 0x102e1e9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1e9a;
    case 0x102e1ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1ea0;
    case 0x102e1eb4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1eb4;
    case 0x102e1ebfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1ebf;
    case 0x102e1ec3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1ec3;
    case 0x102e1ed0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1ed0;
    case 0x102e1edau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1eda;
    case 0x102e1ee3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1ee3;
    case 0x102e1eecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1eec;
    case 0x102e1f24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1f24;
    case 0x102e1f2eu: ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1f2e;
    case 0x102e1f31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1f31;
    case 0x102e1f3du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1f3d;
    case 0x102e1f55u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1f55;
    case 0x102e1f65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1f65;
    case 0x102e1f73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1f73;
    case 0x102e1f7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1f7c;
    case 0x102e1f89u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1f89;
    case 0x102e1f9fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1f9f;
    case 0x102e1faeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1fae;
    case 0x102e1fcbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1fcb;
    case 0x102e1fd1u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1fd1;
    case 0x102e1fd6u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1fd6;
    case 0x102e1fe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1fe1;
    case 0x102e1fe9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e1fe9;
    case 0x102e1ff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e1ff0;
    case 0x102e1ff4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e1ff4;
    default: break;
    }
E_102e1c0b:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103282cdu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102e1c15u));
E_102e1c15:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_esi));
    t1 = arg_0x8;
    t2 = xi_ld32(self + (4148));
    t3 = arg_0x4;
    arg_0x8 = (uint32_t)(t1 + xi_ld32(self + (4160)));
    t4 = xi_ld32(self + (4288));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    arg_0x4 = (uint32_t)(t2 + t3);
    if (t4 != 0u)
    {
        edx = in_edx;
        esi = t2 + t3;
        loc_4 = in_ebp;
        loc_20 = in_ebx;
        loc_24 = in_esi;
        loc_28 = in_edi;
        goto L_102e1c82;
    }
    esi = t2 + t3;
E_102e1c3b:
    t5 = xi_ld32(self + (4264)) * xi_ld32(self + (4268)) * 8u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t5));
    *out_eax = t5;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t6 = Allocator_Generic(t5, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_102e1c51:
    xi_st32(self + (4288), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_102e1ff4;
    }
    edi = eax;
E_102e1c62:
    t8 = xi_ld32(self + (4264)) * xi_ld32(self + (4268)) * 8u;
    eax = 0u;
    ecx = t8 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t8 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    edx = t8;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_102e1c82: ;
E_102e1c82:
    t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4288)) + ((esi - xi_ld32(self + (4240))) >> 2u) * 8u + (arg_0x8 - xi_ld32(self + (4252))) * xi_ld32(self + (4264)) * 8u + 4u));
    t10 = xi_ld32(self + (4288)) + ((esi - xi_ld32(self + (4240))) >> 2u) * 8u + (arg_0x8 - xi_ld32(self + (4252))) * xi_ld32(self + (4264)) * 8u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
    if (t9 != 0u)
    {
        eax = ((esi - xi_ld32(self + (4240))) >> 2u) + (arg_0x8 - xi_ld32(self + (4252))) * xi_ld32(self + (4264));
        edi = t10;
        loc_14 = t10;
        goto L_102e1d01;
    }
    ecx = xi_ld32(self + (4288));
    edi = t10;
    loc_14 = t10;
E_102e1cb1:
    t11 = xi_ld32(self + (4260)) << 4u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t11 << 4u));
    *out_eax = t11 << 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t12 = Allocator_Generic(t11 << 4u, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
E_102e1cc6:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
    t14 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (eax == 0u)
    {
E_102e1ce7:
        eax = 0u;
        loc_8 = 0u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-44));
        loc_18 = eax;
E_102e1cd2:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x102d2a17u));
        t15 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t15));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

        *out_eax = vector_ctor_iterator(0x102d2a17u, eax, 0x10u, t15, edx, (pnx_sp0_src - 0x2cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_edx);
        edx = t16;
E_102e1ce2:
        eax = xi_ld32(pnx_sp0 + (-24));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102e1ce9:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_102e1ff4;
    }
E_102e1cf8:
    t17 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(0u));
    t18 = xi_ld32(self + (4284));
    xi_st32(self + (4284), (uint32_t)(t18 + 1u));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_102e1d01: ;
E_102e1d01:
    t19 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    if (t19 == 0u)
    {
E_102e1d0a:
        xi_st32(pnx_sp0 + (-44), (uint32_t)(4u));
        if (xi_ld32(self + (4156)) < 4u)
        {
            ecx = 4u;
        }
        else
        {
            eax = xi_ld32(self + (4156));
E_102e1d19:
            ecx = eax;
        }
E_102e1d1b:
        if ((esi & 3u) < xi_ld32(self + (4148))) goto L_102e1dcf;
        eax = esi & 3u;
E_102e1d2c:
        if (eax + 4u > ecx) goto L_102e1dcf;
E_102e1d37:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
        if (xi_ld32(self + (4152)) < 4u)
        {
            loc_1c = 4u;
        }
        else
        {
            eax = xi_ld32(self + (4152));
E_102e1d44:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
            loc_1c = eax;
        }
E_102e1d47:
        if (xi_ld32(self + (4236)) >= xi_ld32(self + (4144)))
        {
            edx = 4u;
        }
        else
        {
            eax = xi_ld32(self + (4236));
E_102e1d55:
            t20 = xi_ld32(self + (24)) + (eax >> 2u) * xi_ld32(self + (4224)) + (esi >> 2u) * xi_ld32(self + (4176)) + xi_ld32(self + (4180)) * arg_0x8;
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t20));
            t21 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t21));
            *out_edx = 4u;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(self + (4228))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(t20));
            t22 = (*out_edx);
            edx = t22;
E_102e1d86:
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
        }
E_102e1d88:
        if (xi_ld32(self + (4244)) <= loc_1c)
        {
            eax = xi_ld32(self + (4244));
        }
        else
        {
            eax = xi_ld32(self + (4244));
E_102e1d97:
            t23 = xi_ld32(self + (24)) + (esi >> 2u) * xi_ld32(self + (4176)) + xi_ld32(self + (4180)) * arg_0x8 + ((eax - 4u) >> 2u) * xi_ld32(self + (4224));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(t23));
            t24 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t24));
            *out_eax = t23;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

            t25 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(self + (4228))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t24), (uint32_t)(uintptr_t)(t23));
            t26 = (*out_edx);
            eax = t25;
            edx = t26;
E_102e1dcb:
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
    }
L_102e1e37: ;
E_102e1e37:
    t32 = xi_ld32(self + (4168));
    if (t32 != 0u)
    {
E_102e1e40:
        t33 = arg_0xc;
        xi_st32(pnx_sp0 + (-44), (uint32_t)(t33));
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t34 = (uint32_t)(uintptr_t)(CD3DXCodec_Convert(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t33, eax, (uint32_t)(uintptr_t)(self), edx, esi, (pnx_sp0_src - 0x20u), pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        eax = t34;
E_102e1e4a:
        arg_0xc = (uint32_t)(eax);
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
E_102e1e4d:
    if (xi_ld32(self + (4144)) - xi_ld32(self + (4236)) >= xi_ld32(self + (4144)) + xi_ld32(self + (4184)) - xi_ld32(self + (4236)))
    {
        edx = xi_ld32(self + (4144)) + xi_ld32(self + (4184)) - xi_ld32(self + (4236));
        goto L_102e1ea0;
    }
    eax = xi_ld32(self + (4144)) - xi_ld32(self + (4236));
    ecx = esi - xi_ld32(self + (4240)) & 3u;
    edx = xi_ld32(self + (4144)) + xi_ld32(self + (4184)) - xi_ld32(self + (4236));
L_102e1e70: ;
E_102e1e70:
    t35 = arg_0xc;
    t36 = arg_0xc;
    t37 = xi_ld32(XI_PTR(unsigned char *, loc_14) + (4));
    arg_0xc = (uint32_t)(t35 + 0x10u);
    esi = t36;
    edi = t37 + (((eax & 0xfffffffcu) | ecx) << 2u | (eax & 3u)) * 0x10u;
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
    if (eax + 1u < edx)
    {
        eax = eax + 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        goto L_102e1e70;
    }
E_102e1e9a:
    esi = arg_0x4;
    edi = xi_ld32(pnx_sp0 + (-20));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
L_102e1ea0: ;
E_102e1ea0:
    t38 = xi_ld32(self + (4212));
    if (t38 != 0u)
    {
        eax = esi - xi_ld32(self + (4240)) & 3u;
E_102e1ebf:
        t40 = arg_0xc;
        arg_0xc = (uint32_t)(0u);
L_102e1ec3: ;
E_102e1ec3:
        if ((xi_ld32(self + (4220)) & arg_0xc) == eax)
        {
E_102e1ed0:
            t41 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            t42 = arg_0xc;
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t41 | 1u << (t42 & 0x1fu)));
            edx = 1u << (t42 & 0x1fu);
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
        }
E_102e1eda:
        t43 = arg_0xc;
        arg_0xc = (uint32_t)(t43 + 1u);
        t44 = arg_0xc;
        if (t44 < 4u) goto L_102e1ec3;
    }
    else
    {
        eax = esi - xi_ld32(self + (4240)) & 3u;
E_102e1eb4:
        t39 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t39 | 1u << (eax & 0x1fu)));
        edx = 1u << (eax & 0x1fu);
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
E_102e1ee3:
    t45 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    if (t45 == 0xfu)
    {
E_102e1eec:
        t46 = xi_ld32(self + (4236));
        t47 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        t48 = xi_ld32(self + (24));
        t49 = xi_ld32(self + (4176));
        t50 = xi_ld32(self + (4224));
        t51 = xi_ld32(self + (4180));
        t52 = arg_0x8;
        arg_0x8 = (uint32_t)(t47);
        xi_st32(pnx_sp0 + (-28), (uint32_t)(t46));
        eax = t46;
        ecx = t47;
        esi = t48 + (esi >> 2u) * t49 + (t46 >> 2u) * t50 + t51 * (uint32_t)(uintptr_t)(t52);
        loc_1c = t46;
L_102e1f9f: ;
E_102e1f9f:
        xi_st32(pnx_sp0 + (-24), (uint32_t)(esi));
        if (eax < xi_ld32(self + (4244)))
        {
            loc_18 = esi;
            goto L_102e1f24;
        }
E_102e1fae:
        if (edi + 8u >= xi_ld32(self + (4288)) + xi_ld32(self + (4268)) * xi_ld32(self + (4264)) * 8u)
        {
            eax = edi + 8u;
            ecx = xi_ld32(self + (4288)) + xi_ld32(self + (4268)) * xi_ld32(self + (4264)) * 8u;
            edx = xi_ld32(self + (4288));
            goto L_102e1fe1;
        }
        eax = edi + 8u;
        edx = xi_ld32(self + (4288));
E_102e1fcb:
        t53 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        if (t53 != 0u)
        {
            ecx = 0u;
            goto L_102e1fe1;
        }
E_102e1fd1:
        t54 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
        if (t54 != 0u)
        {
            ecx = 0u;
            goto L_102e1fe1;
        }
E_102e1fd6:
        t55 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        xi_st32(XI_PTR(unsigned char *, edi) + (12), (uint32_t)(t55));
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0u));
        eax = t55;
L_102e1ff0: ;
E_102e1ff0:
        t60 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
        xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(0u));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
L_102e1ff4: ;
E_102e1ff4:
    t74 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t74));
    *out_ebx = loc_20;
    *out_esi = loc_24;
    *out_edi = loc_28;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_102e1dcf: ;
E_102e1dcf:
    t27 = xi_ld32(self + (4236));
    t28 = xi_ld32(XI_PTR(unsigned char *, loc_14) + (4));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t27));
    eax = t27;
    ecx = t28;
    edx = 4u;
    edi = xi_ld32(self + (24)) + (esi >> 2u) * xi_ld32(self + (4176)) + (t27 >> 2u) * xi_ld32(self + (4224)) + xi_ld32(self + (4180)) * arg_0x8;
    loc_18 = t28;
    loc_1c = t27;
L_102e1e0a: ;
E_102e1e0a:
    if (eax >= xi_ld32(self + (4244))) goto L_102e1e34;
E_102e1e12:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_18));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(self + (4228))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(loc_18), (uint32_t)(uintptr_t)(edi));
    t29 = (*out_edx);
    edx = t29;
E_102e1e1c:
    t30 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t30 + 0x100u));
    t31 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t31 + 4u));
    eax = t31 + 4u;
    ecx = xi_ld32(pnx_sp0 + (-44));
    edi = edi + xi_ld32(self + (4224));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_18 = t30 + 0x100u;
    loc_1c = t31 + 4u;
    goto L_102e1e0a;
L_102e1e34: ;
E_102e1e34:
    edi = loc_14;
    goto L_102e1e37;
L_102e1f24: ;
E_102e1f24:
    t61 = xi_ld32(self + (4212));
    if (t61 == 0u)
    {
        eax = 0u;
    }
    else
    {
E_102e1f2e:
        eax = 0u;
        edx = arg_0x8;
L_102e1f31: ;
E_102e1f31:
        t62 = arg_0xc;
        arg_0xc = (uint32_t)(0u);
        arg_0x4 = (uint32_t)(edx);
        ecx = eax << 2u;
L_102e1f3d: ;
E_102e1f3d:
        if (ecx != (xi_ld32(self + (4220)) & eax) * 4u + (arg_0xc & xi_ld32(self + (4216))))
        {
            esi = (xi_ld32(self + (4220)) & eax) * 4u + (arg_0xc & xi_ld32(self + (4216)));
E_102e1f55:
            t63 = arg_0x8;
            t64 = arg_0x4;
            t65 = esi;
            esi = t63 + t65 * 0x10u;
            edi = t64;
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
            xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
            edi = xi_ld32(pnx_sp0 + (-20));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
        }
E_102e1f65:
        t66 = arg_0xc;
        arg_0xc = (uint32_t)(t66 + 1u);
        t67 = arg_0x4;
        arg_0x4 = (uint32_t)(t67 + 0x10u);
        t68 = arg_0xc;
        if (t68 < 4u)
        {
            ecx = ecx + 1u;
            goto L_102e1f3d;
        }
        ecx = ecx + 1u;
E_102e1f73:
        if (eax + 1u < 4u)
        {
            eax = eax + 1u;
            edx = arg_0x4;
            goto L_102e1f31;
        }
        eax = eax + 1u;
        edx = arg_0x4;
    }
E_102e1f7c:
    t69 = arg_0x8;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t69));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_18));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(self + (4232))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(loc_18), (uint32_t)(uintptr_t)(t69));
    t70 = (*out_edx);
    edx = t70;
    esi = loc_18;
E_102e1f89:
    t71 = arg_0x8;
    t72 = xi_ld32(self + (4224));
    arg_0x8 = (uint32_t)(t71 + 0x100u);
    t73 = xi_ld32(pnx_sp0 + (-28));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t73 + 4u));
    eax = t73 + 4u;
    ecx = xi_ld32(pnx_sp0 + (-44));
    esi = esi + t72;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_1c = t73 + 4u;
    goto L_102e1f9f;
L_102e1fe1: ;
E_102e1fe1:
    t56 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t56));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x28u);

    t57 = operator_delete(t56, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t58 = (*out_edx);
    eax = t57;
    edx = t58;
E_102e1fe9:
    t59 = xi_ld32(self + (4284));
    xi_st32(self + (4284), (uint32_t)(t59 - 1u));
    goto L_102e1ff0;
}
