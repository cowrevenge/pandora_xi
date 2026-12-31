/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e0ad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltTriangle2D_102e0ad0.h"
#include "Allocator_Generic_10311bfb.h"
#include "TF_Row_vector_deleting_dtor_102dd8e6.h"
#include "eh_vector_copy_constructor_iterator_10317843.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXBlt_BltTriangle2D(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x68u;
double d40;
    double d41;
    double d42;
    double d43;
    double d44;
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
    uint32_t loc_2c;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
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
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e0adau: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); goto E_102e0ada;
    case 0x102e0b02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102e0b02;
    case 0x102e0b10u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102e0b10;
    case 0x102e0b37u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0b37;
    case 0x102e0b47u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); goto E_102e0b47;
    case 0x102e0b5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0b5e;
    case 0x102e0b6cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102e0b6c;
    case 0x102e0b96u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0b96;
    case 0x102e0ba2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102e0ba2;
    case 0x102e0bbdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0bbd;
    case 0x102e0bc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102e0bc5;
    case 0x102e0bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0bcc;
    case 0x102e0bdbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0bdb;
    case 0x102e0beeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0bee;
    case 0x102e0bfdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102e0bfd;
    case 0x102e0c0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0c0b;
    case 0x102e0c13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102e0c13;
    case 0x102e0c1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0c1a;
    case 0x102e0c29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0c29;
    case 0x102e0c36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0c36;
    case 0x102e0c3fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0c3f;
    case 0x102e0c50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0c50;
    case 0x102e0c54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0c54;
    case 0x102e0c5au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0c5a;
    case 0x102e0c69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0c69;
    case 0x102e0c7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0c7b;
    case 0x102e0c8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0c8b;
    case 0x102e0c92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0c92;
    case 0x102e0ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0ca1;
    case 0x102e0cb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0cb5;
    case 0x102e0cc4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102e0cc4;
    case 0x102e0cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0cd2;
    case 0x102e0cd7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_102e0cd7;
    case 0x102e0cd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0cd9;
    case 0x102e0ce7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e0ce7;
    case 0x102e0d08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0d08;
    case 0x102e0d0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0d0e;
    case 0x102e0d19u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0d19;
    case 0x102e0d29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0d29;
    case 0x102e0d38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0d38;
    case 0x102e0d3bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0d3b;
    case 0x102e0d49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0d49;
    case 0x102e0d51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0d51;
    case 0x102e0d54u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0d54;
    case 0x102e0d66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0d66;
    case 0x102e0db9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0db9;
    case 0x102e0dbcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0dbc;
    case 0x102e0dc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0dc5;
    case 0x102e0dd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0dd3;
    case 0x102e0ddau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0dda;
    case 0x102e0deau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0dea;
    case 0x102e0df8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; goto E_102e0df8;
    case 0x102e0e01u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e0e01;
    case 0x102e0e09u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102e0e09;
    case 0x102e0e0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0e0c;
    case 0x102e0e1au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0e1a;
    case 0x102e0e1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0e1e;
    case 0x102e0e25u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_102e0e25;
    case 0x102e0e2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0e2a;
    case 0x102e0e31u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_ebx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0e31;
    case 0x102e0e38u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e0e38;
    case 0x102e0e40u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e0e40;
    case 0x102e0e48u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e0e48;
    case 0x102e0e50u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e0e50;
    case 0x102e0e57u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e0e57;
    case 0x102e0e5eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_102e0e5e;
    case 0x102e0e63u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e0e63;
    default: break;
    }
E_102e0ad0:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x103282a7u));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102e0adau));
E_102e0ada:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4192));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    if (t1 != 1u)
    {
        edx = xi_ld32(self + (4));
        goto L_102e0e5e;
    }
    edx = xi_ld32(self + (4));
E_102e0b02:
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4192));
    if (t2 != 1u) goto L_102e0e5e;
    esi = xi_ld32(self + (0));
E_102e0b10:
    t3 = xi_ld32(self + (8));
    t4 = ~(t3 >> 0x10u) & 1u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, edx) + (4184));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (4184));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t6));
    t7 = ~(t3 >> 0x11u) & 1u;
    *out_eax = t7;
    *out_ecx = t4;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    t8 = pnx_gcall_at(pnx_esp, 0x102dd629u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    eax = t8;
    ecx = t9;
    edx = t10;
    edi = t7;
E_102e0b37:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_3c = eax;
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        goto L_102e0e25;
    }
    esi = eax;
    loc_3c = eax;
E_102e0b47:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(edi));
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4188));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t12));
    *out_eax = xi_ld32(self + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    t13 = xi_ld32(self + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    t14 = pnx_gcall_at(pnx_esp, 0x102dd629u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(edi));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_102e0b5e:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_24 = eax;
        goto L_102e0e25;
    }
    loc_24 = eax;
E_102e0b6c:
    t17 = esi + xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188)) * 0xcu + 4u;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t18));
    t19 = loc_24 + xi_ld32(XI_PTR(unsigned char *, loc_24) + (0));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t19));
    *out_eax = t18;
    t20 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    t21 = Allocator_Generic(t18, (pnx_sp0_src - 0x4cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t22 = (*out_edx);
    eax = t21;
    edx = t22;
    esi = t20;
    edi = t19;
E_102e0b96:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    t23 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if (eax == 0u)
    {
        ecx = xi_ld32(pnx_sp0 + (-88));
E_102e0bc5:
        t27 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
        eax = 0u;
        loc_18 = 0u;
        loc_8 = 0u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-88));
E_102e0ba2:
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x102dd620u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x102dd613u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(esi));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(0xcu));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(eax + 4u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax + 4u));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

        *out_eax = eh_vector_copy_constructor_iterator(XI_CAST(unsigned char *, ecx), xi_ld32(pnx_sp0 + (-92)), 0xcu, xi_ld32(pnx_sp0 + (-96)), xi_ld32(pnx_sp0 + (-92)), 0u, edi, edx, esi, 0u, (pnx_sp0_src - 0x5cu), eax + 4u, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t24 = (*out_ecx);
        t25 = (*out_edx);
        ecx = t24;
        edx = t25;
E_102e0bbd:
        t26 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t26));
        eax = t26;
        loc_18 = t26;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102e0bcc:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_38 = eax;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        goto L_102e0e1e;
    }
    loc_38 = eax;
E_102e0bdb:
    t28 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4184));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t28 << 4u));
    *out_eax = t28 << 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    t29 = Allocator_Generic(t28 << 4u, (pnx_sp0_src - 0x4cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t30 = (*out_edx);
    eax = t29;
    edx = t30;
    esi = t28;
E_102e0bee:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    if (eax == 0u)
    {
E_102e0c13:
        t33 = xi_ld32(pnx_sp0 + (-40));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        eax = 0u;
        loc_28 = 0u;
        loc_8 = 1u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-88));
        loc_40 = eax;
E_102e0bfd:
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x102d2a17u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

        *out_eax = vector_ctor_iterator(0x102d2a17u, eax, 0x10u, esi, edx, (pnx_sp0_src - 0x58u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t31 = (*out_edx);
        edx = t31;
E_102e0c0b:
        t32 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t32));
        eax = t32;
        loc_28 = t32;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102e0c1a:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_40 = eax;
        goto L_102e0e1e;
    }
    loc_40 = eax;
E_102e0c29:
    t34 = xi_ld32(pnx_sp0 + (-36)) + 4u;
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t34));
    if (xi_ld32(pnx_sp0 + (-36)) + 4u >= edi)
    {
        loc_34 = t34;
        goto L_102e0c5a;
    }
    ecx = t34;
    loc_34 = t34;
L_102e0c36: ;
E_102e0c36:
    edx = ecx + xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    ecx = ecx + 4u;
L_102e0c50: ;
E_102e0c50:
    if (ecx < edx) goto L_102e0c3f;
E_102e0c54:
    if (edx < edi)
    {
        ecx = edx;
        goto L_102e0c36;
    }
L_102e0c5a: ;
E_102e0c5a:
    t36 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    if (loc_34 >= edi)
    {
        eax = loc_34;
        goto L_102e0e1a;
    }
    eax = loc_34;
    loc_2c = 0u;
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_102e0c69: ;
E_102e0c69:
    t37 = eax + xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax + 4u));
    esi = t37;
    loc_34 = eax + 4u;
    eax = eax + 4u;
    loc_20 = t37;
L_102e0d0e: ;
E_102e0d0e:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    if (eax < esi)
    {
        loc_14 = eax;
        goto L_102e0c7b;
    }
E_102e0d19:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(loc_2c));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (0)))), (uint32_t)(uintptr_t)(loc_2c), 0u, (uint32_t)(uintptr_t)(loc_28));
    t38 = (*out_edx);
    edx = t38;
    edi = loc_28;
E_102e0d29:
    if (xi_ld32(pnx_sp0 + (-60)) + 4u < xi_ld32(pnx_sp0 + (-48)))
    {
        eax = xi_ld32(pnx_sp0 + (-60)) + 4u;
E_102e0d38:
        edx = edi + 8u;
L_102e0d3b: ;
E_102e0d3b:
        t39 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t39));
        if (xi_ld32(pnx_sp0 + (-52)) >= esi)
        {
            edi = eax + xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        }
        else
        {
            ecx = t39;
            edi = eax + xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            loc_14 = t39;
E_102e0d49:
            xi_st32(pnx_sp0 + (-68), (uint32_t)(eax + 4u));
            loc_44 = eax + 4u;
L_102e0d54: ;
E_102e0d54:
            if (loc_44 >= edi) goto L_102e0dbc;
            eax = loc_44;
            ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-24))));
L_102e0d66: ;
E_102e0d66:
            d40 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4)) * (double)xi_ldf32(XI_PTR(unsigned char *, loc_14) + (4)));
            d41 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-8))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u)));
            xi_stf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u), (float)((float)d41));
            d42 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (-4))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 4u)));
            xi_stf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 4u), (float)((float)d42));
            d43 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (0))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 8u)));
            xi_stf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 8u), (float)((float)d43));
            d44 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d40 * (double)xi_ldf32(XI_PTR(unsigned char *, edx) + (4))) + (double)xi_ldf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 0xcu)));
            xi_stf32(XI_PTR(unsigned char *, ecx + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 0xcu), (float)((float)d44));
            if (eax + 8u < edi)
            {
                eax = eax + 8u;
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                goto L_102e0d66;
            }
E_102e0db9:
            esi = xi_ld32(pnx_sp0 + (-32));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
L_102e0dbc: ;
E_102e0dbc:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 8u));
            if (loc_14 + 8u < esi)
            {
                loc_14 = loc_14 + 8u;
                goto L_102e0d51;
            }
        }
E_102e0dc5:
        if (edi < xi_ld32(pnx_sp0 + (-48)))
        {
            eax = edi;
            edx = edx + 0x10u;
            goto L_102e0d3b;
        }
        edx = edx + 0x10u;
    }
E_102e0dd3:
    if (xi_ld32(pnx_sp0 + (-52)) >= esi)
    {
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_102e0e0c;
    }
    edi = xi_ld32(pnx_sp0 + (-52));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_102e0dda: ;
E_102e0dda:
    t45 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-24)) + 8u));
    t46 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    t47 = xi_ld32(pnx_sp0 + (-24));
    xi_st32(XI_PTR(unsigned char *, t46 * 0xcu + t47 + 8u), (uint32_t)(t45 - 1u));
    if (t45 != 1u)
    {
        loc_1c = xi_ld32(pnx_sp0 + (-28));
    }
    else
    {
        esi = t46 * 0xcu + t47;
E_102e0dea:
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-88), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-96), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(xi_ld32(self + (4)))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))), 0u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))));
        t48 = (*out_edx);
        edx = t48;
E_102e0df8:
        t49 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t49));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
        loc_1c = esi;
    }
E_102e0e01:
    if (edi + 8u < xi_ld32(pnx_sp0 + (-32)))
    {
        edi = edi + 8u;
        goto L_102e0dda;
    }
E_102e0e09:
    esi = xi_ld32(pnx_sp0 + (-32));
L_102e0e0c: ;
E_102e0e0c:
    t50 = xi_ld32(pnx_sp0 + (-44));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t50 + 1u));
    if (esi < xi_ld32(pnx_sp0 + (-72)))
    {
        eax = esi;
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_2c = t50 + 1u;
        goto L_102e0c69;
    }
    eax = esi;
    loc_40 = xi_ld32(pnx_sp0 + (-64));
L_102e0e1a: ;
E_102e0e1a:
    esi = 0u;
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
L_102e0e2a: ;
E_102e0e2a:
    if (loc_38 == 0u)
    {
        ecx = loc_38;
    }
    else
    {
        ecx = loc_38;
E_102e0e31:
        xi_st32(pnx_sp0 + (-88), (uint32_t)(3u));
        *out_ebx = (uint32_t)(uintptr_t)(self);
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

        t61 = TF_Row_vector_deleting_dtor(XI_CAST(unsigned char *, ecx), 3u, eax, edi, edx, esi, 0u, (pnx_sp0_src - 0x4cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t62 = (*out_ecx);
        t63 = (*out_edx);
        eax = t61;
        ecx = t62;
        edx = t63;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
    }
E_102e0e38:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(loc_24));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    t64 = operator_delete(loc_24, (pnx_sp0_src - 0x4cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t65 = (*out_ecx);
    t66 = (*out_edx);
    eax = t64;
    ecx = t65;
    edx = t66;
E_102e0e40:
    t67 = xi_ld32(pnx_sp0 + (-60));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(t67));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x58u;

    t68 = operator_delete(t67, (pnx_sp0_src - 0x50u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t69 = (*out_ecx);
    t70 = (*out_edx);
    eax = t68;
    ecx = t69;
    edx = t70;
E_102e0e48:
    t71 = xi_ld32(pnx_sp0 + (-64));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(t71));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x5cu;

    t72 = operator_delete(t71, (pnx_sp0_src - 0x54u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t73 = (*out_ecx);
    t74 = (*out_edx);
    eax = t72;
    ecx = t73;
    edx = t74;
E_102e0e50:
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    pnx_esp = pnx_sp0_src - 0x60u;

    *out_eax = operator_delete(0u, (pnx_sp0_src - 0x58u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
    t75 = (*out_edx);
    edx = t75;
E_102e0e57:
    eax = esi;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_4c = xi_ld32(pnx_sp0 + (-76));
    loc_50 = xi_ld32(pnx_sp0 + (-80));
    loc_54 = xi_ld32(pnx_sp0 + (-84));
L_102e0e63: ;
E_102e0e63:
    t76 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(t76));
    *out_ebx = loc_4c;
    *out_esi = loc_50;
    *out_edi = loc_54;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_102e0c3f: ;
E_102e0c3f:
    t35 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-24)) + 8u));
    xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-24)) + 8u), (uint32_t)(t35 + 1u));
    ecx = ecx + 8u;
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    goto L_102e0c50;
L_102e0c7b: ;
E_102e0c7b:
    t51 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-24))));
    if (t51 != 0u) goto L_102e0d08;
    ecx = xi_ld32(pnx_sp0 + (-24));
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0xcu + xi_ld32(pnx_sp0 + (-24));
E_102e0c8b:
    if (loc_1c == 0u) goto L_102e0ca1;
    eax = loc_1c;
E_102e0c92:
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    t52 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    t53 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t53));
    loc_1c = t53;
L_102e0ce7: ;
E_102e0ce7:
    t58 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184)) << 4u;
    t59 = xi_ld32(pnx_sp0 + (-32));
    t60 = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
    edi = t60;
    eax = 0u;
    ecx = t58 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t58 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    edx = t58;
    esi = t59;
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_102e0d08: ;
E_102e0d08:
    eax = loc_14 + 8u;
    goto L_102e0d0e;
L_102e0ca1: ;
E_102e0ca1:
    t54 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(t54 << 4u));
    *out_eax = t54 << 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

    t55 = Allocator_Generic(t54 << 4u, (pnx_sp0_src - 0x4cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t56 = (*out_edx);
    eax = t55;
    edx = t56;
    esi = t54;
E_102e0cb5:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(2u));
    if (eax == 0u)
    {
E_102e0cd7:
        eax = 0u;
        loc_8 = 2u;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-88));
        loc_44 = eax;
E_102e0cc4:
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0x102d2a17u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(eax));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x54u);

        *out_eax = vector_ctor_iterator(0x102d2a17u, eax, 0x10u, esi, edx, (pnx_sp0_src - 0x58u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
        t57 = (*out_edx);
        edx = t57;
E_102e0cd2:
        eax = xi_ld32(pnx_sp0 + (-68));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_102e0cd9:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(eax));
    if (eax == 0u)
    {
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        goto L_102e0e1e;
    }
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    goto L_102e0ce7;
L_102e0d51: ;
E_102e0d51:
    ecx = loc_14;
    goto L_102e0d54;
L_102e0e1e: ;
E_102e0e1e:
    esi = 0x8007000eu;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    goto L_102e0e2a;
L_102e0e25: ;
E_102e0e25:
    esi = 0x80004005u;
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    goto L_102e0e2a;
L_102e0e5e: ;
E_102e0e5e:
    eax = 0x80004005u;
    loc_4 = in_ebp;
    loc_4c = in_ebx;
    loc_50 = in_esi;
    loc_54 = in_edi;
    goto L_102e0e63;
    return eax;
}
