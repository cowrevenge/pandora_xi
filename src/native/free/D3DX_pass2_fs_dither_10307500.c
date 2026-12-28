/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_pass2_fs_dither_10307500.h"
#include "D3DX_fill_inverse_cmap_10307387.h"

uint32_t D3DX_pass2_fs_dither(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x10, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x78u;
uint32_t eax = in_eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_8;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1030754du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_18 = xi_ld32(pnx_sp0 + (-24)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_1030754d;
    case 0x10307562u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_10307562;
    case 0x10307565u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_10307565;
    case 0x10307579u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_10307579;
    case 0x103075a7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_103075a7;
    case 0x103075bcu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_103075bc;
    case 0x103075e0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_103075e0;
    case 0x103075e5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_103075e5;
    case 0x103075e8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_103075e8;
    case 0x10307680u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_10307680;
    case 0x1030768fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_1030768f;
    case 0x10307695u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_10307695;
    case 0x1030773fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_1030773f;
    case 0x10307745u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_10307745;
    case 0x10307769u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-120)); in_ebx = xi_ld32(pnx_sp0 + (-116)); in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-116)); *out_edi = xi_ld32(pnx_sp0 + (-120)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_10307769;
    case 0x1030776bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-112)); goto E_1030776b;
    default: break;
    }
E_10307500:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (284));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (420))) + (24));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (420))) + (40));
    t4 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (116))) + (0));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (116))) + (8));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (420));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg1) + (92));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (116))) + (4));
    if ((int32_t)arg_0x10 <= 0)
    {
        eax = arg_0x10;
        edx = t7;
    }
    else
    {
        eax = arg_0x10;
        ecx = t6;
        edx = t7;
        loc_18 = t1;
        loc_50 = t2;
        loc_2c = t3;
        loc_5c = t4;
        loc_64 = t5;
        loc_6c = t6;
        loc_44 = t7;
        loc_60 = t8;
E_1030754d:
        loc_28 = arg3;
        loc_48 = eax;
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
L_10307565: ;
E_10307565:
        t9 = xi_ld8(XI_PTR(unsigned char *, ecx) + (36));
        t10 = xi_ld32(XI_PTR(unsigned char *, arg2 + loc_28 - arg3));
        if ((uint8_t)t9 == 0u)
        {
            eax = t10;
            loc_c = t10;
            loc_14 = xi_ld32(XI_PTR(unsigned char *, loc_28) + (0));
E_103075a7:
            t14 = xi_ld32(XI_PTR(unsigned char *, ecx) + (32));
            xi_st8(XI_PTR(unsigned char *, ecx) + (36), (uint8_t)(1u));
            esi = t14;
            loc_3c = 1u;
            loc_8 = 3u;
        }
        else
        {
            eax = t10;
            esi = xi_ld32(XI_PTR(unsigned char *, loc_28) + (0));
E_10307579:
            t11 = xi_ld8(XI_PTR(unsigned char *, ecx) + (36));
            xi_st8(XI_PTR(unsigned char *, ecx) + (36), (uint8_t)(0u));
            t12 = eax + edx * 3u - 3u;
            t13 = edx + esi - 1u;
            eax = t12;
            esi = edx * 6u + xi_ld32(XI_PTR(unsigned char *, ecx) + (32)) + 6u;
            loc_c = t12;
            loc_14 = t13;
            loc_3c = 0xffffffffu;
            loc_8 = 0xfffffffdu;
        }
E_103075bc:
        arg_0x10 = (uint32_t)(0u);
        if (loc_44 == 0u)
        {
            edx = loc_44;
            loc_24 = 0u;
            loc_20 = 0u;
            loc_1c = 0u;
        }
        else
        {
            edx = loc_44;
E_103075e0:
            ebx = 0u;
            edi = 0u;
            loc_24 = 0u;
            loc_20 = 0u;
            loc_1c = 0u;
            loc_38 = 0u;
            loc_34 = 0u;
            loc_30 = 0u;
            loc_40 = edx;
L_103075e8: ;
E_103075e8:
            t15 = esi + loc_8 * 2u;
            t16 = xi_ld8(XI_PTR(unsigned char *, loc_18 + xi_ld8(XI_PTR(unsigned char *, eax) + (1)) + xi_ld32(XI_PTR(unsigned char *, loc_2c + (uint32_t)((int32_t)(ebx + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + loc_8 * 2u + 2u)) + 8u) >> 4u) * 4u))));
            t17 = xi_ld8(XI_PTR(unsigned char *, loc_18 + xi_ld8(XI_PTR(unsigned char *, eax) + (2)) + xi_ld32(XI_PTR(unsigned char *, loc_2c + (uint32_t)((int32_t)(arg_0x10 + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, esi + loc_8 * 2u + 4u)) + 8u) >> 4u) * 4u))));
            t18 = xi_ld8(XI_PTR(unsigned char *, loc_18 + xi_ld8(XI_PTR(unsigned char *, eax) + (0)) + xi_ld32(XI_PTR(unsigned char *, loc_2c + (uint32_t)((int32_t)(edi + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, t15) + (0)) + 8u) >> 4u) * 4u))));
            arg_0x10 = (uint32_t)(t17);
            t19 = xi_ld16(XI_PTR(unsigned char *, ((int32_t)t16 >> 2u) * 0x40u + (uint32_t)((int32_t)t17 >> 3u) * 2u + xi_ld32(XI_PTR(unsigned char *, loc_50 + (uint32_t)((int32_t)t18 >> 3u) * 4u))));
            t20 = (uint32_t)((int32_t)t16 >> 2u) * 0x40u + (uint32_t)((int32_t)t17 >> 3u) * 2u + xi_ld32(XI_PTR(unsigned char *, loc_50 + (uint32_t)((int32_t)t18 >> 3u) * 4u));
            if ((uint16_t)t19 != 0u)
            {
                eax = t20;
                ebx = t16;
                edi = t18;
                loc_68 = t15;
            }
            else
            {
                ecx = (uint32_t)((int32_t)t18 >> 3u);
                edx = (uint32_t)((int32_t)t16 >> 2u) * 0x20u + (uint32_t)((int32_t)t17 >> 3u);
                ebx = t16;
                edi = t18;
                loc_68 = t15;
                loc_10 = (uint32_t)((int32_t)t16 >> 2u);
                loc_54 = (uint32_t)((int32_t)t17 >> 3u);
                loc_58 = t20;
E_10307680:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x70u);
                (D3DX_fill_inverse_cmap(0u, arg1, ecx, loc_54, edi, esi, loc_10, ebx, edi, esi, (pnx_esp - 0x18u), arg1, ecx, loc_54, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
E_1030768f:
                eax = loc_58;
            }
E_10307695:
            t21 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            xi_st8(XI_PTR(unsigned char *, loc_14) + (0), (uint8_t)((uint8_t)(t21 - 1u)));
            t22 = edi - xi_ld8(XI_PTR(unsigned char *, loc_5c + t21 - 1u));
            t23 = arg_0x10;
            t24 = xi_ld8(XI_PTR(unsigned char *, loc_64 + t21 - 1u));
            t25 = xi_ld8(XI_PTR(unsigned char *, loc_60 + t21 - 1u));
            arg_0x10 = (uint32_t)(t22);
            xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)(loc_1c + t22 * 3u)));
            t26 = loc_30 + t22 * 5u;
            t27 = arg_0x10;
            arg_0x10 = (uint32_t)(ebx - t25);
            xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)((uint16_t)(ebx * 3u + loc_20 - t25 * 3u)));
            t28 = ebx * 5u + loc_34 - t25 * 5u;
            t29 = arg_0x10;
            arg_0x10 = (uint32_t)(t23 - t24);
            xi_st16(XI_PTR(unsigned char *, esi) + (4), (uint16_t)((uint16_t)(loc_24 + t23 * 3u - t24 * 3u)));
            t30 = loc_38 + t23 * 5u - t24 * 5u;
            t31 = t23 * 7u - t24 * 7u;
            t32 = arg_0x10;
            arg_0x10 = (uint32_t)(t31);
            if (loc_40 != 1u)
            {
                ebx = ebx * 7u - t25 * 7u;
                esi = loc_68;
                edi = t22 * 7u;
                loc_c = loc_8 + loc_c;
                loc_14 = loc_14 + loc_3c;
                loc_24 = t30;
                loc_20 = t28;
                loc_1c = t26;
                loc_38 = t32;
                loc_34 = t29;
                loc_30 = t27;
                loc_40 = loc_40 - 1u;
                goto L_103075e5;
            }
            eax = loc_3c;
            esi = loc_68;
            loc_24 = t30;
            loc_20 = t28;
            loc_1c = t26;
E_1030773f:
            ecx = loc_6c;
            edx = loc_44;
        }
E_10307745:
        xi_st16(XI_PTR(unsigned char *, esi) + (0), (uint16_t)((uint16_t)loc_1c));
        xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)((uint16_t)loc_20));
        xi_st16(XI_PTR(unsigned char *, esi) + (4), (uint16_t)((uint16_t)loc_24));
        if (loc_48 != 1u)
        {
            loc_28 = loc_28 + 4u;
            loc_48 = loc_48 - 1u;
            goto L_10307562;
        }
        eax = (eax & 0xffff0000u) | (uint16_t)loc_24;
E_10307769: ;
    }
E_1030776b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return (uint32_t)(eax);
L_10307562: ;
E_10307562:
    goto L_10307565;
L_103075e5: ;
E_103075e5:
    eax = loc_c;
    goto L_103075e8;
}
