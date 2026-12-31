/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e039f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltLinear3D_102e039f.h"
#include "Allocator_Generic_10311bfb.h"
#include "operator_delete_10311bf0.h"
#include "vector_ctor_iterator_102d31ed.h"

uint32_t CD3DXBlt_BltLinear3D(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1c8u;
double d100;
    double d101;
    double d102;
    double d103;
    double d104;
    double d105;
    double d106;
    double d107;
    double d108;
    double d109;
    double d110;
    double d111;
    double d112;
    double d113;
    double d114;
    double d115;
    double d116;
    double d117;
    double d118;
    double d119;
    double d120;
    double d121;
    double d122;
    double d123;
    double d124;
    double d125;
    double d126;
    double d127;
    double d128;
    double d129;
    double d130;
    double d131;
    double d132;
    double d133;
    double d134;
    double d135;
    double d136;
    double d137;
    double d138;
    double d139;
    double d48;
    double d49;
    double d50;
    double d51;
    double d52;
    double d53;
    double d54;
    double d55;
    double d56;
    double d57;
    double d58;
    double d59;
    double d60;
    double d61;
    double d62;
    double d63;
    double d64;
    double d65;
    double d66;
    double d67;
    double d68;
    double d69;
    double d70;
    double d71;
    double d72;
    double d73;
    double d74;
    double d75;
    double d76;
    double d77;
    double d78;
    double d79;
    double d80;
    double d81;
    double d82;
    double d83;
    double d84;
    double d85;
    double d86;
    double d87;
    double d88;
    double d89;
    double d90;
    double d91;
    double d92;
    double d93;
    double d94;
    double d95;
    double d96;
    double d97;
    double d98;
    double d99;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1ac;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_54;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t140;
    uint32_t t141;
    uint32_t t142;
    uint32_t t143;
    uint32_t t144;
    uint32_t t145;
    uint32_t t146;
    uint32_t t147;
    uint32_t t148;
    uint32_t t149;
    uint32_t t15;
    uint32_t t150;
    uint32_t t151;
    uint32_t t152;
    uint32_t t153;
    uint32_t t154;
    uint32_t t155;
    uint32_t t156;
    uint32_t t157;
    uint32_t t158;
    uint32_t t159;
    uint32_t t16;
    uint32_t t160;
    uint32_t t161;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e03c4u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-428)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_102e03c4;
    case 0x102e03ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-428)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-428)); goto E_102e03ce;
    case 0x102e0452u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102e0452;
    case 0x102e045bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102e045b;
    case 0x102e0463u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); goto E_102e0463;
    case 0x102e0487u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102e0487;
    case 0x102e0499u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); goto E_102e0499;
    case 0x102e04a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_102e04a0;
    case 0x102e04afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_102e04af;
    case 0x102e04d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102e04d4;
    case 0x102e04e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102e04e3;
    case 0x102e04e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102e04e5;
    case 0x102e04f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102e04f4;
    case 0x102e0532u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102e0532;
    case 0x102e053bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e053b;
    case 0x102e0554u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0554;
    case 0x102e055au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e055a;
    case 0x102e0566u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0566;
    case 0x102e056du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e056d;
    case 0x102e0597u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0597;
    case 0x102e05b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e05b5;
    case 0x102e05bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e05bc;
    case 0x102e05e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e05e2;
    case 0x102e05f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e05f2;
    case 0x102e05feu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e05fe;
    case 0x102e0a46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0a46;
    case 0x102e0a49u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0a49;
    case 0x102e0a72u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0a72;
    case 0x102e0a8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0a8b;
    case 0x102e0a8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_102e0a8f;
    case 0x102e0a94u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_102e0a94;
    case 0x102e0ac3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1ac = xi_ld32(pnx_sp0 + (-428)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e0ac3;
    default: break;
    }
E_102e039f:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x1032827fu));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0))));
    t1 = xi_ld32(XI_PTR(unsigned char *, in_fs_base) + (0));
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x102e03a9u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(uintptr_t)(self));
    if ((uint8_t)xi_ld32(self + (8)) == 3u)
    {
        eax = xi_ld32(self + (8));
        loc_10 = t1;
E_102e03ce:
        xi_st32(pnx_sp0 + (-432), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-436), (uint32_t)(in_edi));
        t2 = ~(eax >> 0x12u) & 1u;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t2));
        t3 = ~(eax >> 0x10u) & 1u;
        xi_st32(pnx_sp0 + (-440), (uint32_t)(t3));
        t4 = ~(eax >> 0x11u) & 1u;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t4));
        *out_ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184));
        *out_edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4184));
        *out_eax = xi_ld32(self + (4));
        *out_edx = t4;
        t5 = xi_ld32(self + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1b4u);
        t6 = pnx_gcall_at(pnx_esp, 0x102dfeb9u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
        t7 = (*out_edx);
        t8 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-444), (uint32_t)(t8));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t6));
        *out_ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4188));
        *out_edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4188));
        *out_eax = xi_ld32(self + (4));
        *out_edx = t7;
        t9 = xi_ld32(self + (4));
        pnx_esp = pnx_sp0_src - 0x1b8u;
        t10 = pnx_gcall_at(pnx_esp, 0x102dfeb9u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t8));
        t11 = (*out_edx);
        t12 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(pnx_sp0 + (-448), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t10));
        *out_ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4192));
        *out_edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4192));
        *out_eax = xi_ld32(self + (4));
        *out_ecx = xi_ld32(self + (0));
        *out_edx = t11;
        t13 = xi_ld32(self + (4));
        t14 = xi_ld32(self + (0));
        pnx_esp = pnx_sp0_src - 0x1bcu;
        t15 = pnx_gcall_at(pnx_esp, 0x102dfeb9u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t12));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t15));
        if (xi_ld32(pnx_sp0 + (-76)) == 0u)
        {
            eax = t15;
            ecx = t16;
            edx = t17;
            loc_40 = t15;
            loc_48 = 0u;
            loc_34 = 0u;
            goto L_102e0a8f;
        }
        eax = t15;
        ecx = t16;
        edx = t17;
        loc_40 = t15;
E_102e0452:
        if (xi_ld32(pnx_sp0 + (-80)) == 0u)
        {
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            goto L_102e0a8f;
        }
E_102e045b:
        if (eax == 0u)
        {
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            goto L_102e0a8f;
        }
E_102e0463:
        t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4184));
        xi_st32(pnx_sp0 + (-440), (uint32_t)(t18 << 4u));
        *out_eax = t18 << 4u;
        pnx_esp = pnx_sp0_src - 0x1acu;
        t19 = Allocator_Generic(t18 << 4u, (pnx_sp0_src - 0x1acu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_edx);
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t19));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
        if (t19 == 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-440));
            edx = t20;
E_102e0499:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
            eax = 0u;
            loc_38 = 0u;
        }
        else
        {
            eax = t19;
            ecx = xi_ld32(pnx_sp0 + (-440));
            edx = t20;
            edi = t18;
            loc_48 = t19;
E_102e0487:
            xi_st32(pnx_sp0 + (-440), (uint32_t)(0x102d2a17u));
            xi_st32(pnx_sp0 + (-444), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-448), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-452), (uint32_t)(eax));
            *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1b4u);
            *out_eax = vector_ctor_iterator(0x102d2a17u, eax, 0x10u, edi, edx, (pnx_sp0_src - 0x1b8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t21 = (*out_ecx);
            t22 = (*out_edx);
            t23 = xi_ld32(pnx_sp0 + (-72));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t23));
            eax = t23;
            ecx = t21;
            edx = t22;
            loc_38 = t23;
        }
E_102e04a0:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(eax));
        if (eax == 0u)
        {
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_48 = eax;
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            goto L_102e0a8f;
        }
        loc_48 = eax;
E_102e04af:
        t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4184)) << 2u;
        xi_st32(pnx_sp0 + (-440), (uint32_t)(t24 << 4u));
        *out_eax = t24 << 4u;
        pnx_esp = pnx_sp0_src - 0x1acu;
        t25 = Allocator_Generic(t24 << 4u, (pnx_sp0_src - 0x1acu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t26 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(t25));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
        if (t25 == 0u)
        {
            ecx = xi_ld32(pnx_sp0 + (-440));
            edx = t26;
E_102e04e3:
            eax = 0u;
        }
        else
        {
            eax = t25;
            ecx = xi_ld32(pnx_sp0 + (-440));
            edx = t26;
            edi = t24;
            loc_34 = t25;
E_102e04d4:
            xi_st32(pnx_sp0 + (-440), (uint32_t)(0x102d2a17u));
            xi_st32(pnx_sp0 + (-444), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (-448), (uint32_t)(0x10u));
            xi_st32(pnx_sp0 + (-452), (uint32_t)(eax));
            *out_ecx = ecx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1b4u);
            *out_eax = vector_ctor_iterator(0x102d2a17u, eax, 0x10u, edi, edx, (pnx_sp0_src - 0x1b8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
            t27 = (*out_ecx);
            t28 = (*out_edx);
            eax = xi_ld32(pnx_sp0 + (-52));
            ecx = t27;
            edx = t28;
        }
E_102e04e5:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
        if (eax == 0u)
        {
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_48 = xi_ld32(pnx_sp0 + (-72));
            loc_34 = eax;
            goto L_102e0a8f;
        }
        loc_34 = eax;
E_102e04f4:
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
        t29 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (0))) + (4184));
        t30 = eax + t29 * 0x10u;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t30));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
        t31 = eax + t29 * 0x20u;
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t31));
        t32 = eax + t29 * 0x30u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t32));
        if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (4))) + (4192)) == 0u)
        {
            eax = xi_ld32(self + (4));
            ecx = t31;
        }
        else
        {
            edi = t32;
            loc_20 = t30;
            loc_2c = eax;
            eax = xi_ld32(self + (4));
            loc_44 = t31;
            loc_30 = t32;
E_102e0532:
            t33 = xi_ld32(pnx_sp0 + (-64)) + 8u;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t33));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            loc_3c = 0u;
            loc_14 = t33;
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
L_102e053b: ;
E_102e053b:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (4188)) == 0u)
            {
                loc_28 = 0u;
                loc_1c = 0xffffffffu;
                loc_18 = 0xffffffffu;
            }
            else
            {
E_102e0554:
                ebx = xi_ld32(pnx_sp0 + (-80)) + 8u;
                loc_28 = 0u;
                loc_1c = 0xffffffffu;
                loc_18 = 0xffffffffu;
L_102e055a: ;
E_102e055a:
                xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
                if (xi_ld32(XI_PTR(unsigned char *, ebx) + (-8)) != loc_1c)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (-8));
E_102e0566:
                    if (eax == loc_18)
                    {
                        ecx = loc_18;
E_102e0597:
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_2c));
                        xi_st32(pnx_sp0 + (-68), (uint32_t)(edi));
                        xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_20));
                        xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_44));
                        loc_30 = loc_44;
                        loc_1c = ecx;
                        loc_18 = 0xffffffffu;
                        t40 = edi;
                        edi = loc_44;
                        loc_44 = t40;
                        t41 = loc_20;
                        loc_20 = loc_2c;
                        loc_2c = t41;
                    }
                    else
                    {
E_102e056d:
                        xi_st32(pnx_sp0 + (-440), (uint32_t)(loc_2c));
                        t34 = xi_ld32(XI_PTR(unsigned char *, loc_14) + (-8));
                        xi_st32(pnx_sp0 + (-444), (uint32_t)(t34));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
                        xi_st32(pnx_sp0 + (-448), (uint32_t)(eax));
                pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1b4u);
                        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t34), (uint32_t)(uintptr_t)(loc_2c));
                        t35 = xi_ld32(pnx_sp0 + (-68));
                        xi_st32(pnx_sp0 + (-440), (uint32_t)(t35));
                        t36 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (0));
                        xi_st32(pnx_sp0 + (-444), (uint32_t)(t36));
                        t37 = xi_ld32(pnx_sp0 + (-28));
                        xi_st32(pnx_sp0 + (-448), (uint32_t)(t37));
                        *out_edx = xi_ld32(pnx_sp0 + (-20));
                        t38 = xi_ld32(pnx_sp0 + (-20));
                        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(t37), (uint32_t)(uintptr_t)(t36), (uint32_t)(uintptr_t)(t35));
                        t39 = (*out_edx);
                        edx = t39;
                        loc_34 = xi_ld32(pnx_sp0 + (-52));
                        loc_3c = xi_ld32(pnx_sp0 + (-60));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_2c = xi_ld32(pnx_sp0 + (-44));
                        loc_44 = xi_ld32(pnx_sp0 + (-68));
                        loc_30 = xi_ld32(pnx_sp0 + (-48));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                        loc_28 = xi_ld32(pnx_sp0 + (-40));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                    }
                }
E_102e05b5:
                if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) != loc_18)
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
E_102e05bc:
                    xi_st32(pnx_sp0 + (-440), (uint32_t)(loc_20));
                    t42 = xi_ld32(XI_PTR(unsigned char *, loc_14) + (-8));
                    xi_st32(pnx_sp0 + (-444), (uint32_t)(t42));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
                    xi_st32(pnx_sp0 + (-448), (uint32_t)(eax));
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1b4u);
                    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t42), (uint32_t)(uintptr_t)(loc_20));
                    xi_st32(pnx_sp0 + (-440), (uint32_t)(edi));
                    t43 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-20))) + (0));
                    xi_st32(pnx_sp0 + (-444), (uint32_t)(t43));
                    t44 = xi_ld32(pnx_sp0 + (-24));
                    xi_st32(pnx_sp0 + (-448), (uint32_t)(t44));
                    *out_edx = xi_ld32(pnx_sp0 + (-20));
                    t45 = xi_ld32(pnx_sp0 + (-20));
                    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (0))) + (0))) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0))), (uint32_t)(uintptr_t)(t44), (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(edi));
                    t46 = (*out_edx);
                    edx = t46;
                    loc_34 = xi_ld32(pnx_sp0 + (-52));
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                }
E_102e05e2:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4184)) == 0u)
                {
                    loc_24 = 0u;
                }
                else
                {
E_102e05f2:
                    t47 = xi_ld32(pnx_sp0 + (-56));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(t47));
                    eax = xi_ld32(pnx_sp0 + (-76)) + 8u;
                    loc_24 = 0u;
                    loc_54 = t47;
L_102e05fe: ;
E_102e05fe:
                    d48 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
                    d49 = xi_fr(pnx_fcw, d48 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u)));
                    xi_stf32(pnx_sp0 + (-280), (float)((float)(double)(float)d49));
                    d50 = xi_fr(pnx_fcw, d48 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 4u)));
                    xi_stf32(pnx_sp0 + (-276), (float)((float)(double)(float)d50));
                    d51 = xi_fr(pnx_fcw, d48 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 8u)));
                    xi_stf32(pnx_sp0 + (-272), (float)((float)(double)(float)d51));
                    d52 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4));
                    d53 = xi_fr(pnx_fcw, d52 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 4u)));
                    d54 = xi_fr(pnx_fcw, d52 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u)));
                    d55 = xi_fr(pnx_fcw, d48 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 0xcu)));
                    xi_stf32(pnx_sp0 + (-100), (float)((float)(double)(float)d53));
                    d56 = xi_fr(pnx_fcw, d52 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 8u)));
                    xi_stf32(pnx_sp0 + (-96), (float)((float)(double)(float)d56));
                    d57 = xi_fr(pnx_fcw, d52 * (double)xi_ldf32(XI_PTR(unsigned char *, edi + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 0xcu)));
                    xi_stf32(pnx_sp0 + (-92), (float)((float)(double)(float)d57));
                    d58 = (double)(float)xi_fr(pnx_fcw, d54 + (double)(float)d49);
                    xi_stf32(pnx_sp0 + (-152), (float)((float)d58));
                    d59 = (double)(float)xi_fr(pnx_fcw, (double)(float)d53 + (double)(float)d50);
                    xi_stf32(pnx_sp0 + (-148), (float)((float)d59));
                    d60 = (double)(float)xi_fr(pnx_fcw, (double)(float)d56 + (double)(float)d51);
                    xi_stf32(pnx_sp0 + (-144), (float)((float)d60));
                    d61 = xi_fr(pnx_fcw, d58 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
                    xi_stf32(pnx_sp0 + (-376), (float)((float)(double)(float)d61));
                    d62 = xi_fr(pnx_fcw, d59 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
                    xi_stf32(pnx_sp0 + (-372), (float)((float)(double)(float)d62));
                    d63 = xi_fr(pnx_fcw, d60 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
                    xi_stf32(pnx_sp0 + (-368), (float)((float)(double)(float)d63));
                    d64 = xi_fr(pnx_fcw, (double)(float)d57 + d55);
                    d65 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
                    d66 = xi_fr(pnx_fcw, d65 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_44 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u)));
                    d67 = xi_fr(pnx_fcw, d64 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
                    xi_stf32(pnx_sp0 + (-408), (float)((float)(double)(float)d66));
                    d68 = xi_fr(pnx_fcw, d65 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_44 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 4u)));
                    xi_stf32(pnx_sp0 + (-404), (float)((float)(double)(float)d68));
                    d69 = xi_fr(pnx_fcw, d65 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_44 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 8u)));
                    xi_stf32(pnx_sp0 + (-400), (float)((float)(double)(float)d69));
                    d70 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4));
                    d71 = xi_fr(pnx_fcw, d70 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_44 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 4u)));
                    d72 = xi_fr(pnx_fcw, d70 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_44 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u)));
                    d73 = xi_fr(pnx_fcw, d65 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_44 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 0xcu)));
                    xi_stf32(pnx_sp0 + (-180), (float)((float)(double)(float)d71));
                    d74 = xi_fr(pnx_fcw, d70 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_44 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 8u)));
                    xi_stf32(pnx_sp0 + (-176), (float)((float)(double)(float)d74));
                    d75 = xi_fr(pnx_fcw, d70 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_44 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 0xcu)));
                    xi_stf32(pnx_sp0 + (-172), (float)((float)(double)(float)d75));
                    d76 = (double)(float)xi_fr(pnx_fcw, d72 + (double)(float)d66);
                    xi_stf32(pnx_sp0 + (-312), (float)((float)d76));
                    d77 = (double)(float)xi_fr(pnx_fcw, (double)(float)d71 + (double)(float)d68);
                    xi_stf32(pnx_sp0 + (-308), (float)((float)d77));
                    d78 = (double)(float)xi_fr(pnx_fcw, (double)(float)d74 + (double)(float)d69);
                    xi_stf32(pnx_sp0 + (-304), (float)((float)d78));
                    d79 = xi_fr(pnx_fcw, d76 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-4)));
                    xi_stf32(pnx_sp0 + (-216), (float)((float)(double)(float)d79));
                    d80 = xi_fr(pnx_fcw, d77 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-4)));
                    xi_stf32(pnx_sp0 + (-212), (float)((float)(double)(float)d80));
                    d81 = xi_fr(pnx_fcw, d78 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-4)));
                    xi_stf32(pnx_sp0 + (-208), (float)((float)(double)(float)d81));
                    d82 = xi_fr(pnx_fcw, (double)(float)d75 + d73);
                    d83 = xi_fr(pnx_fcw, d82 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-4)));
                    d84 = (double)(float)xi_fr(pnx_fcw, (double)(float)d79 + (double)(float)d61);
                    xi_stf32(pnx_sp0 + (-248), (float)((float)d84));
                    d85 = (double)(float)xi_fr(pnx_fcw, (double)(float)d80 + (double)(float)d62);
                    xi_stf32(pnx_sp0 + (-244), (float)((float)d85));
                    d86 = (double)(float)xi_fr(pnx_fcw, (double)(float)d81 + (double)(float)d63);
                    xi_stf32(pnx_sp0 + (-240), (float)((float)d86));
                    d87 = xi_fr(pnx_fcw, d84 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_14) + (4)));
                    xi_stf32(pnx_sp0 + (-392), (float)((float)(double)(float)d87));
                    d88 = xi_fr(pnx_fcw, d85 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_14) + (4)));
                    xi_stf32(pnx_sp0 + (-388), (float)((float)(double)(float)d88));
                    d89 = xi_fr(pnx_fcw, d86 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_14) + (4)));
                    xi_stf32(pnx_sp0 + (-384), (float)((float)(double)(float)d89));
                    d90 = xi_fr(pnx_fcw, d83 + d67);
                    d91 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
                    d92 = xi_fr(pnx_fcw, d91 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_20 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u)));
                    d93 = xi_fr(pnx_fcw, d90 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_14) + (4)));
                    xi_stf32(pnx_sp0 + (-344), (float)((float)(double)(float)d92));
                    d94 = xi_fr(pnx_fcw, d91 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_20 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 4u)));
                    xi_stf32(pnx_sp0 + (-340), (float)((float)(double)(float)d94));
                    d95 = xi_fr(pnx_fcw, d91 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_20 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 8u)));
                    xi_stf32(pnx_sp0 + (-336), (float)((float)(double)(float)d95));
                    d96 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4));
                    d97 = xi_fr(pnx_fcw, d96 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_20 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 4u)));
                    d98 = xi_fr(pnx_fcw, d96 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_20 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u)));
                    d99 = xi_fr(pnx_fcw, d91 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_20 + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 0xcu)));
                    xi_stf32(pnx_sp0 + (-116), (float)((float)(double)(float)d97));
                    d100 = xi_fr(pnx_fcw, d96 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_20 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 8u)));
                    xi_stf32(pnx_sp0 + (-112), (float)((float)(double)(float)d100));
                    d101 = xi_fr(pnx_fcw, d96 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_20 + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 0xcu)));
                    xi_stf32(pnx_sp0 + (-108), (float)((float)(double)(float)d101));
                    d102 = (double)(float)xi_fr(pnx_fcw, d98 + (double)(float)d92);
                    xi_stf32(pnx_sp0 + (-136), (float)((float)d102));
                    d103 = (double)(float)xi_fr(pnx_fcw, (double)(float)d97 + (double)(float)d94);
                    xi_stf32(pnx_sp0 + (-132), (float)((float)d103));
                    d104 = (double)(float)xi_fr(pnx_fcw, (double)(float)d100 + (double)(float)d95);
                    xi_stf32(pnx_sp0 + (-128), (float)((float)d104));
                    d105 = xi_fr(pnx_fcw, d102 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
                    xi_stf32(pnx_sp0 + (-296), (float)((float)(double)(float)d105));
                    d106 = xi_fr(pnx_fcw, d103 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
                    xi_stf32(pnx_sp0 + (-292), (float)((float)(double)(float)d106));
                    d107 = xi_fr(pnx_fcw, d104 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
                    xi_stf32(pnx_sp0 + (-288), (float)((float)(double)(float)d107));
                    d108 = xi_fr(pnx_fcw, (double)(float)d101 + d99);
                    d109 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (4));
                    d110 = xi_fr(pnx_fcw, d109 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_2c + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u)));
                    d111 = xi_fr(pnx_fcw, d108 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (4)));
                    xi_stf32(pnx_sp0 + (-168), (float)((float)(double)(float)d110));
                    d112 = xi_fr(pnx_fcw, d109 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_2c + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 4u)));
                    xi_stf32(pnx_sp0 + (-164), (float)((float)(double)(float)d112));
                    d113 = xi_fr(pnx_fcw, d109 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_2c + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 8u)));
                    xi_stf32(pnx_sp0 + (-160), (float)((float)(double)(float)d113));
                    d114 = (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (-4));
                    d115 = xi_fr(pnx_fcw, d114 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_2c + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 4u)));
                    d116 = xi_fr(pnx_fcw, d114 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_2c + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u)));
                    d117 = xi_fr(pnx_fcw, d109 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_2c + xi_ld32(XI_PTR(unsigned char *, eax) + (0)) * 0x10u + 0xcu)));
                    xi_stf32(pnx_sp0 + (-196), (float)((float)(double)(float)d115));
                    d118 = xi_fr(pnx_fcw, d114 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_2c + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 8u)));
                    xi_stf32(pnx_sp0 + (-192), (float)((float)(double)(float)d118));
                    d119 = xi_fr(pnx_fcw, d114 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_2c + xi_ld32(XI_PTR(unsigned char *, eax) + (-8)) * 0x10u + 0xcu)));
                    xi_stf32(pnx_sp0 + (-188), (float)((float)(double)(float)d119));
                    d120 = (double)(float)xi_fr(pnx_fcw, d116 + (double)(float)d110);
                    xi_stf32(pnx_sp0 + (-232), (float)((float)d120));
                    d121 = (double)(float)xi_fr(pnx_fcw, (double)(float)d115 + (double)(float)d112);
                    xi_stf32(pnx_sp0 + (-228), (float)((float)d121));
                    d122 = (double)(float)xi_fr(pnx_fcw, (double)(float)d118 + (double)(float)d113);
                    xi_stf32(pnx_sp0 + (-224), (float)((float)d122));
                    d123 = xi_fr(pnx_fcw, d120 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-4)));
                    xi_stf32(pnx_sp0 + (-264), (float)((float)(double)(float)d123));
                    d124 = xi_fr(pnx_fcw, d121 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-4)));
                    xi_stf32(pnx_sp0 + (-260), (float)((float)(double)(float)d124));
                    d125 = xi_fr(pnx_fcw, d122 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-4)));
                    xi_stf32(pnx_sp0 + (-256), (float)((float)(double)(float)d125));
                    d126 = xi_fr(pnx_fcw, (double)(float)d119 + d117);
                    d127 = xi_fr(pnx_fcw, d126 * (double)xi_ldf32(XI_PTR(unsigned char *, ebx) + (-4)));
                    d128 = (double)(float)xi_fr(pnx_fcw, (double)(float)d123 + (double)(float)d105);
                    xi_stf32(pnx_sp0 + (-328), (float)((float)d128));
                    d129 = (double)(float)xi_fr(pnx_fcw, (double)(float)d124 + (double)(float)d106);
                    xi_stf32(pnx_sp0 + (-324), (float)((float)d129));
                    d130 = (double)(float)xi_fr(pnx_fcw, (double)(float)d125 + (double)(float)d107);
                    xi_stf32(pnx_sp0 + (-320), (float)((float)d130));
                    d131 = xi_fr(pnx_fcw, d128 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_14) + (-4)));
                    xi_stf32(pnx_sp0 + (-360), (float)((float)(double)(float)d131));
                    d132 = xi_fr(pnx_fcw, d129 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_14) + (-4)));
                    xi_stf32(pnx_sp0 + (-356), (float)((float)(double)(float)d132));
                    d133 = xi_fr(pnx_fcw, d130 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_14) + (-4)));
                    xi_stf32(pnx_sp0 + (-352), (float)((float)(double)(float)d133));
                    d134 = xi_fr(pnx_fcw, d127 + d111);
                    d135 = xi_fr(pnx_fcw, d134 * (double)xi_ldf32(XI_PTR(unsigned char *, loc_14) + (-4)));
                    xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_54 + 0x10u));
                    d136 = (double)(float)xi_fr(pnx_fcw, (double)(float)d131 + (double)(float)d87);
                    xi_stf32(pnx_sp0 + (-424), (float)((float)d136));
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 + 1u));
                    d137 = (double)(float)xi_fr(pnx_fcw, (double)(float)d132 + (double)(float)d88);
                    xi_stf32(pnx_sp0 + (-420), (float)((float)d137));
                    d138 = (double)(float)xi_fr(pnx_fcw, (double)(float)d133 + (double)(float)d89);
                    xi_stf32(pnx_sp0 + (-416), (float)((float)d138));
                    d139 = (double)(float)xi_fr(pnx_fcw, d135 + d93);
                    xi_stf32(pnx_sp0 + (-412), (float)((float)d139));
                    t140 = xi_ld32(pnx_sp0 + (-88));
                    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-424));
                    edi = loc_54;
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
                    if (loc_24 + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t140) + (4))) + (4184)))
                    {
                        eax = eax + 0x10u;
                        edi = loc_30;
                        loc_24 = loc_24 + 1u;
                        loc_54 = loc_54 + 0x10u;
                        goto L_102e05fe;
                    }
                    edx = loc_24 + 1u;
                    edi = loc_30;
                    loc_24 = loc_24 + 1u;
E_102e0a46:
                    esi = xi_ld32(pnx_sp0 + (-88));
                }
E_102e0a49:
                t141 = xi_ld32(pnx_sp0 + (-56));
                xi_st32(pnx_sp0 + (-440), (uint32_t)(t141));
                xi_st32(pnx_sp0 + (-444), (uint32_t)(loc_3c));
                xi_st32(pnx_sp0 + (-448), (uint32_t)(loc_28));
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1b4u);
                *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (4))), (uint32_t)(uintptr_t)(loc_28), (uint32_t)(uintptr_t)(loc_3c), (uint32_t)(uintptr_t)(t141));
                t142 = (*out_edx);
                t143 = xi_ld32(pnx_sp0 + (-40)) + 1u;
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t143));
                if (t143 < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4188)))
                {
                    edx = t142;
                    ebx = ebx + 0x10u;
                    loc_34 = xi_ld32(pnx_sp0 + (-52));
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                    loc_28 = t143;
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    goto L_102e055a;
                }
                edx = t142;
                loc_34 = xi_ld32(pnx_sp0 + (-52));
                loc_3c = xi_ld32(pnx_sp0 + (-60));
                loc_20 = xi_ld32(pnx_sp0 + (-32));
                loc_2c = xi_ld32(pnx_sp0 + (-44));
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_30 = xi_ld32(pnx_sp0 + (-48));
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_28 = t143;
                loc_1c = xi_ld32(pnx_sp0 + (-28));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
            }
E_102e0a72:
            xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 0x10u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(loc_3c + 1u));
            if (loc_3c + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (4192)))
            {
                eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
                loc_3c = loc_3c + 1u;
                loc_14 = loc_14 + 0x10u;
                goto L_102e053b;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            ecx = loc_3c + 1u;
        }
E_102e0a8b:
        esi = 0u;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_48 = xi_ld32(pnx_sp0 + (-72));
L_102e0a94: ;
E_102e0a94:
        t144 = xi_ld32(pnx_sp0 + (-76));
        xi_st32(pnx_sp0 + (-440), (uint32_t)(t144));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1b4u);
        t145 = operator_delete(t144, (pnx_sp0_src - 0x1acu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t146 = (*out_ecx);
        t147 = (*out_edx);
        t148 = xi_ld32(pnx_sp0 + (-80));
        xi_st32(pnx_sp0 + (-444), (uint32_t)(t148));
        pnx_esp = pnx_sp0_src - 0x1b8u;
        t149 = operator_delete(t148, (pnx_sp0_src - 0x1b0u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t150 = (*out_ecx);
        t151 = (*out_edx);
        t152 = xi_ld32(pnx_sp0 + (-64));
        xi_st32(pnx_sp0 + (-448), (uint32_t)(t152));
        pnx_esp = pnx_sp0_src - 0x1bcu;
        t153 = operator_delete(t152, (pnx_sp0_src - 0x1b4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t154 = (*out_ecx);
        t155 = (*out_edx);
        t156 = xi_ld32(pnx_sp0 + (-72));
        xi_st32(pnx_sp0 + (-452), (uint32_t)(t156));
        pnx_esp = pnx_sp0_src - 0x1c0u;
        t157 = operator_delete(t156, (pnx_sp0_src - 0x1b8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t158 = (*out_ecx);
        t159 = (*out_edx);
        t160 = xi_ld32(pnx_sp0 + (-52));
        xi_st32(pnx_sp0 + (-456), (uint32_t)(t160));
        pnx_esp = pnx_sp0_src - 0x1c4u;
        *out_eax = operator_delete(t160, (pnx_sp0_src - 0x1bcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t161 = (*out_edx);
        eax = esi;
        edx = t161;
        ebx = xi_ld32(pnx_sp0 + (-432));
        edi = xi_ld32(pnx_sp0 + (-436));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_1ac = xi_ld32(pnx_sp0 + (-428));
    }
    else
    {
        loc_10 = t1;
E_102e03c4:
        eax = 0x80004005u;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_1ac = in_esi;
    }
E_102e0ac3:
    xi_st32(XI_PTR(unsigned char *, in_fs_base) + (0), (uint32_t)(loc_10));
    *out_ebx = ebx;
    *out_esi = loc_1ac;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e0a8f: ;
E_102e0a8f:
    esi = 0x8007000eu;
    goto L_102e0a94;
    return eax;
}
