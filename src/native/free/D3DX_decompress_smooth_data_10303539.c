/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10303539.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_decompress_smooth_data_10303539.h"

uint32_t D3DX_decompress_smooth_data(uint32_t pnx_entry, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x7, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[372];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 332;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_110;
    uint32_t loc_114;
    uint32_t loc_118;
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
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t loc_4c;
    uint32_t loc_50;
    uint32_t loc_54;
    uint32_t loc_58;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t loc_6c;
    uint32_t loc_70;
    uint32_t loc_74;
    uint32_t loc_78;
    uint32_t loc_7c;
    uint32_t loc_8;
    uint32_t loc_80;
    uint32_t loc_84;
    uint32_t loc_88;
    uint32_t loc_8c;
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
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10303560u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-276)); goto E_10303560;
    case 0x1030356cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-276)); goto E_1030356c;
    case 0x10303577u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-276)); goto E_10303577;
    case 0x10303590u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-276)); goto E_10303590;
    case 0x10303598u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-276)); goto E_10303598;
    case 0x103035a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-276)); goto E_103035a3;
    case 0x103035b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-280)); in_edi = xi_ld32(pnx_sp0 + (-276)); in_ebx = xi_ld32(pnx_sp0 + (-272)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_74 = xi_ld32(pnx_sp0 + (-116)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-272)); *out_edi = xi_ld32(pnx_sp0 + (-276)); *out_esi = xi_ld32(pnx_sp0 + (-280)); goto E_103035b6;
    case 0x103035cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103035cd;
    case 0x103035d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103035d7;
    case 0x103035e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103035e5;
    case 0x103035f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; goto E_103035f2;
    case 0x103035f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103035f9;
    case 0x10303607u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303607;
    case 0x1030360au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030360a;
    case 0x10303611u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303611;
    case 0x10303617u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303617;
    case 0x1030363au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030363a;
    case 0x10303650u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10303650;
    case 0x103036b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103036b8;
    case 0x103036bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103036bd;
    case 0x103036d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103036d1;
    case 0x103036d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103036d5;
    case 0x103036d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103036d8;
    case 0x103036deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103036de;
    case 0x103036eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103036ea;
    case 0x103036edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103036ed;
    case 0x10303734u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_78 = xi_ld32(pnx_sp0 + (-120)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10303734;
    case 0x10303750u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10303750;
    case 0x1030376fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030376f;
    case 0x10303778u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303778;
    case 0x10303782u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303782;
    case 0x1030379fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030379f;
    case 0x103037aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103037ae;
    case 0x103037b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103037b7;
    case 0x103037bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103037bc;
    case 0x103037cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103037cb;
    case 0x103037d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103037d4;
    case 0x103037d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103037d7;
    case 0x103037d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103037d9;
    case 0x103037e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103037e0;
    case 0x103037eau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103037ea;
    case 0x103037f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103037f4;
    case 0x10303811u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303811;
    case 0x1030381au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030381a;
    case 0x10303823u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303823;
    case 0x10303828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303828;
    case 0x10303831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303831;
    case 0x1030383au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030383a;
    case 0x1030383du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030383d;
    case 0x1030383fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030383f;
    case 0x1030384bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030384b;
    case 0x10303854u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303854;
    case 0x1030385bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030385b;
    case 0x10303880u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303880;
    case 0x1030388fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030388f;
    case 0x10303898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303898;
    case 0x1030389du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030389d;
    case 0x103038acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103038ac;
    case 0x103038b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103038b5;
    case 0x103038b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103038b8;
    case 0x103038bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103038ba;
    case 0x103038beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103038be;
    case 0x103038c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103038c7;
    case 0x103038d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103038d1;
    case 0x103038f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103038f3;
    case 0x10303902u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303902;
    case 0x1030390bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030390b;
    case 0x10303910u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303910;
    case 0x1030391fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030391f;
    case 0x10303928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303928;
    case 0x1030392bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030392b;
    case 0x1030392du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030392d;
    case 0x10303934u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303934;
    case 0x1030393du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030393d;
    case 0x10303947u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303947;
    case 0x1030396cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030396c;
    case 0x1030397bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_1030397b;
    case 0x10303984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303984;
    case 0x10303989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303989;
    case 0x10303998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_10303998;
    case 0x103039a1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103039a1;
    case 0x103039a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103039a4;
    case 0x103039a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103039a6;
    case 0x103039adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_103039ad;
    case 0x10303a04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10303a04;
    case 0x10303a1fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303a1f;
    case 0x10303a39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303a39;
    case 0x10303a4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_118 = xi_ld32(pnx_sp0 + (-280)); loc_114 = xi_ld32(pnx_sp0 + (-276)); loc_110 = xi_ld32(pnx_sp0 + (-272)); loc_8c = xi_ld32(pnx_sp0 + (-140)); loc_88 = xi_ld32(pnx_sp0 + (-136)); loc_84 = xi_ld32(pnx_sp0 + (-132)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_7c = xi_ld32(pnx_sp0 + (-124)); loc_74 = xi_ld32(pnx_sp0 + (-116)); loc_70 = xi_ld32(pnx_sp0 + (-112)); loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_60 = xi_ld32(pnx_sp0 + (-96)); loc_5c = xi_ld32(pnx_sp0 + (-92)); loc_58 = xi_ld32(pnx_sp0 + (-88)); loc_54 = xi_ld32(pnx_sp0 + (-84)); loc_50 = xi_ld32(pnx_sp0 + (-80)); loc_4c = xi_ld32(pnx_sp0 + (-76)); loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10303a4f;
    default: break;
    }
E_10303539:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-276), (uint32_t)(in_edi));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (388));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(t1));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (280)) - 1u;
    xi_st32(pnx_sp0 + (-136), (uint32_t)(t2));
    edx = in_edx;
    edi = arg_0x4;
    loc_74 = t1;
    loc_88 = t2;
L_10303598: ;
E_10303598:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (124)) <= (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (132))) goto L_10303560;
L_103035a3: ;
E_103035a3:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (32)) <= 0)
    {
        loc_4 = in_ebp;
        loc_110 = in_ebx;
        loc_114 = in_edi;
        loc_118 = in_esi;
    }
    else
    {
        esi = xi_ld32(XI_PTR(unsigned char *, edi) + (196));
E_103035b6:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0xffffffb8u));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(0xffffffb8u - loc_74));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_74 + 0x48u));
        loc_4 = in_ebp;
        loc_110 = in_ebx;
        loc_114 = in_edi;
        loc_118 = in_esi;
        loc_54 = 0u;
        loc_70 = 0u;
        loc_6c = 0xffffffb8u - loc_74;
        loc_24 = loc_74 + 0x48u;
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
        loc_4c = xi_ld32(pnx_sp0 + (-76));
L_103035cd: ;
E_103035cd:
        if (xi_ld8(XI_PTR(unsigned char *, esi) + (48)) != 0u)
        {
E_103035d7:
            if (xi_ld32(XI_PTR(unsigned char *, edi) + (136)) >= loc_88)
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
                ebx = xi_ld32(XI_PTR(unsigned char *, edi) + (136));
E_103035f9:
                t5 = xi_divu(xi_ld32(XI_PTR(unsigned char *, esi) + (32)), ecx);
                t6 = xi_modu(xi_ld32(XI_PTR(unsigned char *, esi) + (32)), ecx);
                xi_st32(pnx_sp0 + (-20), (uint32_t)(t6));
                if (t6 != 0u)
                {
                    edx = t6;
                    loc_14 = t6;
                }
                else
                {
                    edx = t6;
E_10303607:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
                    loc_14 = ecx;
                }
E_1030360a:
                xi_st8(pnx_sp0 + (-9), (uint8_t)(1u));
                eax = loc_14;
            }
            else
            {
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
                ebx = xi_ld32(XI_PTR(unsigned char *, edi) + (136));
E_103035e5:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
                xi_st8(pnx_sp0 + (-9), (uint8_t)(0u));
                eax = ecx * 2u;
                loc_14 = ecx;
            }
E_10303611:
            xi_st32(pnx_sp0 + (-284), (uint32_t)(0u));
            if (ebx == 0u)
            {
E_1030363a:
                xi_st32(pnx_sp0 + (-288), (uint32_t)(eax));
                xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, loc_24) + (0))));
                xi_st32(pnx_sp0 + (-300), (uint32_t)(edi));
                *out_eax = loc_24;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (-304), xi_ld32(pnx_sp0 + (-300)));
                t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (4))) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (4))));
                t13 = (*out_edx);
                arg_0x7 = (uint32_t)(1u);
                eax = t12;
                edx = t13;
            }
            else
            {
E_10303617:
                xi_st32(pnx_sp0 + (-288), (uint32_t)(eax + ecx));
                t7 = (ebx - 1u) * ecx;
                xi_st32(pnx_sp0 + (-292), (uint32_t)(t7));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-296), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, loc_24) + (0))));
                xi_st32(pnx_sp0 + (-300), (uint32_t)(edi));
                *out_eax = loc_24;
                *out_edx = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                t8 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-300)));
                t9 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t8) + (32))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
                t10 = (*out_edx);
                t11 = xi_ld32(XI_PTR(unsigned char *, esi) + (12));
                arg_0x7 = (uint32_t)(0u);
                eax = t11 * 4u + t9;
                edx = t10;
            }
E_10303650:
            xi_st32(pnx_sp0 + (-124), (uint32_t)(eax));
            xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
            t14 = xi_ld32(pnx_sp0 + (-112)) + xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-116))) + (112));
            xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
            t15 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (0));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(t15));
            t16 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (2));
            xi_st32(pnx_sp0 + (-68), (uint32_t)(t16));
            t17 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (16));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(t17));
            t18 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (32));
            xi_st32(pnx_sp0 + (-80), (uint32_t)(t18));
            t19 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (4));
            xi_st32(pnx_sp0 + (-72), (uint32_t)(t19));
            t20 = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (76))) + (18));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(t20));
            t21 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (408)) + xi_ld32(pnx_sp0 + (-108)) + xi_ld32(pnx_sp0 + (-36)) + 4u));
            xi_st32(pnx_sp0 + (-140), (uint32_t)(t21));
            t22 = xi_ld32(XI_PTR(unsigned char *, arg2 + xi_ld32(pnx_sp0 + (-84)) * 4u));
            xi_st32(pnx_sp0 + (-104), (uint32_t)(t22));
            if ((int32_t)xi_ld32(pnx_sp0 + (-20)) <= 0)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_110 = xi_ld32(pnx_sp0 + (-272));
                loc_114 = xi_ld32(pnx_sp0 + (-276));
                loc_74 = xi_ld32(pnx_sp0 + (-116));
                loc_88 = xi_ld32(pnx_sp0 + (-136));
                loc_118 = xi_ld32(pnx_sp0 + (-280));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_70 = xi_ld32(pnx_sp0 + (-112));
                loc_6c = xi_ld32(pnx_sp0 + (-108));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_1c = 0u;
                loc_60 = xi_ld32(pnx_sp0 + (-96));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
            }
            else
            {
                loc_7c = eax;
                loc_8 = t14;
                loc_20 = t15;
                loc_44 = t16;
                loc_30 = t17;
                loc_50 = t18;
                loc_48 = t19;
                loc_38 = t20;
                loc_8c = t21;
                loc_68 = t22;
E_103036b8:
                loc_1c = 0u;
                loc_60 = xi_ld32(pnx_sp0 + (-96));
                loc_4c = xi_ld32(pnx_sp0 + (-76));
L_103036bd: ;
E_103036bd:
                t23 = xi_ld32(XI_PTR(unsigned char *, loc_1c * 4u + loc_7c));
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t23));
                if (arg_0x7 == 0u)
                {
                    edx = loc_1c * 4u + loc_7c;
                    loc_10 = t23;
                    goto L_103036d5;
                }
                eax = loc_1c;
                ecx = t23;
                edx = loc_1c * 4u + loc_7c;
                loc_10 = t23;
E_103036d1:
                if (eax == 0u) goto L_103036d8;
L_103036d5: ;
E_103036d5:
                ecx = xi_ld32(XI_PTR(unsigned char *, edx) + (-4));
L_103036d8: ;
E_103036d8:
                if (xi_ld8(pnx_sp0 + (-9)) == 0u) goto L_103036ea;
E_103036de:
                if (loc_1c == xi_ld32(pnx_sp0 + (-20)) - 1u)
                {
                    eax = loc_10;
                    goto L_103036ed;
                }
L_103036ea: ;
E_103036ea:
                eax = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
L_103036ed: ;
E_103036ed:
                xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-64), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0))));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-44), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0))));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-132), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0))));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-24), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_10) + (0))));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-52), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_10) + (0))));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-88), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_10) + (0))));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-60), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0))));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-40), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0))));
                xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-128), (uint32_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0))));
                t24 = xi_ld32(XI_PTR(unsigned char *, esi) + (28)) - 1u;
                xi_st32(pnx_sp0 + (-120), (uint32_t)(t24));
                xi_st32(pnx_sp0 + (-92), (uint32_t)(eax + 0x80u));
                xi_st32(pnx_sp0 + (-100), (uint32_t)(ecx + 0x80u));
                edx = t24;
                loc_60 = 0u;
                loc_4c = 0u;
                loc_40 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
                loc_2c = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
                loc_84 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0));
                loc_18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_10) + (0));
                loc_34 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_10) + (0));
                loc_58 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, loc_10) + (0));
                loc_3c = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                loc_28 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                loc_80 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));
                loc_78 = t24;
                loc_5c = eax + 0x80u;
                loc_64 = ecx + 0x80u;
                ecx = ecx + 0x80u;
L_10303734: ;
E_10303734:
                xi_st32(pnx_sp0 + (-284), (uint32_t)(1u));
                xi_st32(pnx_sp0 + (-288), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
                xi_st32(pnx_sp0 + (-292), (uint32_t)(loc_10));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-268)));
                pnx_gcall(0x102f593cu, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(loc_10), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-268))), 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-280))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-276))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-272))));
                t25 = (*out_edx);
                if (xi_ld32(pnx_sp0 + (-76)) >= xi_ld32(pnx_sp0 + (-120)))
                {
                    edx = t25;
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                }
                else
                {
                    edx = t25;
E_10303750:
                    t26 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-100))) + (0));
                    xi_st32(pnx_sp0 + (-64), (uint32_t)(t26));
                    t27 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-16))) + (128));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(t27));
                    t28 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-92))) + (0));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(t28));
                    loc_40 = t26;
                    loc_18 = t27;
                    loc_3c = t28;
                }
E_1030376f:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (4)) != 0u)
                {
E_10303778:
                    if (xi_ld16(pnx_sp0 + (-266)) == 0u)
                    {
E_10303782:
                        t29 = xi_ld32(pnx_sp0 + (-68));
                        if ((int32_t)((xi_ld32(pnx_sp0 + (-88)) - loc_18) * xi_ld32(pnx_sp0 + (-32)) * 0x24u) < 0)
                        {
                            eax = t29 << 7u;
                            ecx = t29 << 8u;
                            edx = (xi_ld32(pnx_sp0 + (-88)) - loc_18) * xi_ld32(pnx_sp0 + (-32)) * 0x24u;
E_103037bc:
                            t32 = xi_divs(eax - edx, ecx);
                            t33 = xi_mods(eax - edx, ecx);
                            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (4)) <= 0)
                            {
                                eax = t32;
                                edx = t33;
                            }
                            else
                            {
                                eax = t32;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (4));
E_103037cb:
                                if ((int32_t)eax < (int32_t)(1u << (ecx & 0x1fu)))
                                {
                                    edx = 1u << (ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << (ecx & 0x1fu);
E_103037d4:
                                    eax = edx - 1u;
                                }
                            }
E_103037d7:
                            eax = -eax;
                        }
                        else
                        {
                            eax = t29 << 7u;
                            ecx = t29 << 8u;
                            edx = (xi_ld32(pnx_sp0 + (-88)) - loc_18) * xi_ld32(pnx_sp0 + (-32)) * 0x24u;
E_1030379f:
                            t30 = xi_divs(eax + edx, ecx);
                            t31 = xi_mods(eax + edx, ecx);
                            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (4)) <= 0)
                            {
                                eax = t30;
                                edx = t31;
                            }
                            else
                            {
                                eax = t30;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (4));
E_103037ae:
                                if ((int32_t)eax < (int32_t)(1u << (ecx & 0x1fu)))
                                {
                                    edx = 1u << (ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << (ecx & 0x1fu);
E_103037b7:
                                    eax = edx - 1u;
                                }
                            }
                        }
E_103037d9:
                        xi_st16(pnx_sp0 + (-266), (uint16_t)((uint16_t)eax));
                    }
                }
E_103037e0:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (8)) == 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (8));
                }
                else
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (8));
E_103037ea:
                    if (xi_ld16(pnx_sp0 + (-252)) == 0u)
                    {
E_103037f4:
                        t34 = xi_ld32(pnx_sp0 + (-48));
                        if ((int32_t)((xi_ld32(pnx_sp0 + (-44)) - xi_ld32(pnx_sp0 + (-40))) * xi_ld32(pnx_sp0 + (-32)) * 0x24u) < 0)
                        {
                            eax = t34 << 7u;
                            edx = (xi_ld32(pnx_sp0 + (-44)) - xi_ld32(pnx_sp0 + (-40))) * xi_ld32(pnx_sp0 + (-32)) * 0x24u;
                            ebx = t34 << 8u;
E_10303828:
                            t37 = xi_divs(eax - edx, ebx);
                            t38 = xi_mods(eax - edx, ebx);
                            if ((int32_t)ecx <= 0)
                            {
                                eax = t37;
                                edx = t38;
                            }
                            else
                            {
                                eax = t37;
E_10303831:
                                if ((int32_t)eax < (int32_t)(1u << (ecx & 0x1fu)))
                                {
                                    edx = 1u << (ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << (ecx & 0x1fu);
E_1030383a:
                                    eax = edx - 1u;
                                }
                            }
E_1030383d:
                            eax = -eax;
                        }
                        else
                        {
                            eax = t34 << 7u;
                            edx = (xi_ld32(pnx_sp0 + (-44)) - xi_ld32(pnx_sp0 + (-40))) * xi_ld32(pnx_sp0 + (-32)) * 0x24u;
                            ebx = t34 << 8u;
E_10303811:
                            t35 = xi_divs(eax + edx, ebx);
                            t36 = xi_mods(eax + edx, ebx);
                            if ((int32_t)ecx <= 0)
                            {
                                eax = t35;
                                edx = t36;
                            }
                            else
                            {
                                eax = t35;
E_1030381a:
                                if ((int32_t)eax < (int32_t)(1u << (ecx & 0x1fu)))
                                {
                                    edx = 1u << (ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << (ecx & 0x1fu);
E_10303823:
                                    eax = edx - 1u;
                                }
                            }
                        }
E_1030383f:
                        xi_st16(pnx_sp0 + (-252), (uint16_t)((uint16_t)eax));
                    }
                }
E_1030384b:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (12)) != 0u)
                {
E_10303854:
                    if (xi_ld16(pnx_sp0 + (-236)) == 0u)
                    {
E_1030385b:
                        t39 = xi_ld32(pnx_sp0 + (-52)) * 2u;
                        t40 = xi_ld32(pnx_sp0 + (-80));
                        if ((int32_t)((xi_ld32(pnx_sp0 + (-40)) + xi_ld32(pnx_sp0 + (-44)) - t39) * xi_ld32(pnx_sp0 + (-32)) * 9u) < 0)
                        {
                            eax = t40 << 7u;
                            ecx = t40 << 8u;
                            edx = (xi_ld32(pnx_sp0 + (-40)) + xi_ld32(pnx_sp0 + (-44)) - t39) * xi_ld32(pnx_sp0 + (-32)) * 9u;
E_1030389d:
                            t43 = xi_divs(eax - edx, ecx);
                            t44 = xi_mods(eax - edx, ecx);
                            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (12)) <= 0)
                            {
                                eax = t43;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (12));
                                edx = t44;
                            }
                            else
                            {
                                eax = t43;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (12));
E_103038ac:
                                if ((int32_t)eax < (int32_t)(1u << (ecx & 0x1fu)))
                                {
                                    edx = 1u << (ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << (ecx & 0x1fu);
E_103038b5:
                                    eax = edx - 1u;
                                }
                            }
E_103038b8:
                            eax = -eax;
                        }
                        else
                        {
                            eax = t40 << 7u;
                            ecx = t40 << 8u;
                            edx = (xi_ld32(pnx_sp0 + (-40)) + xi_ld32(pnx_sp0 + (-44)) - t39) * xi_ld32(pnx_sp0 + (-32)) * 9u;
E_10303880:
                            t41 = xi_divs(eax + edx, ecx);
                            t42 = xi_mods(eax + edx, ecx);
                            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (12)) <= 0)
                            {
                                eax = t41;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (12));
                                edx = t42;
                            }
                            else
                            {
                                eax = t41;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (12));
E_1030388f:
                                if ((int32_t)eax < (int32_t)(1u << (ecx & 0x1fu)))
                                {
                                    edx = 1u << (ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << (ecx & 0x1fu);
E_10303898:
                                    eax = edx - 1u;
                                }
                            }
                        }
E_103038ba:
                        xi_st16(pnx_sp0 + (-236), (uint16_t)((uint16_t)eax));
                    }
                }
E_103038be:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (16)) != 0u)
                {
E_103038c7:
                    if (xi_ld16(pnx_sp0 + (-250)) == 0u)
                    {
E_103038d1:
                        t45 = xi_ld32(pnx_sp0 + (-56));
                        if ((int32_t)((loc_3c + xi_ld32(pnx_sp0 + (-132)) - loc_40 - xi_ld32(pnx_sp0 + (-128))) * xi_ld32(pnx_sp0 + (-32)) * 5u) < 0)
                        {
                            eax = t45 << 7u;
                            ecx = t45 << 8u;
                            edx = (loc_3c + xi_ld32(pnx_sp0 + (-132)) - loc_40 - xi_ld32(pnx_sp0 + (-128))) * xi_ld32(pnx_sp0 + (-32)) * 5u;
E_10303910:
                            t48 = xi_divs(eax - edx, ecx);
                            t49 = xi_mods(eax - edx, ecx);
                            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (16)) <= 0)
                            {
                                eax = t48;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (16));
                                edx = t49;
                            }
                            else
                            {
                                eax = t48;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (16));
E_1030391f:
                                if ((int32_t)eax < (int32_t)(1u << (ecx & 0x1fu)))
                                {
                                    edx = 1u << (ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << (ecx & 0x1fu);
E_10303928:
                                    eax = edx - 1u;
                                }
                            }
E_1030392b:
                            eax = -eax;
                        }
                        else
                        {
                            eax = t45 << 7u;
                            ecx = t45 << 8u;
                            edx = (loc_3c + xi_ld32(pnx_sp0 + (-132)) - loc_40 - xi_ld32(pnx_sp0 + (-128))) * xi_ld32(pnx_sp0 + (-32)) * 5u;
E_103038f3:
                            t46 = xi_divs(eax + edx, ecx);
                            t47 = xi_mods(eax + edx, ecx);
                            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (16)) <= 0)
                            {
                                eax = t46;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (16));
                                edx = t47;
                            }
                            else
                            {
                                eax = t46;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (16));
E_10303902:
                                if ((int32_t)eax < (int32_t)(1u << (ecx & 0x1fu)))
                                {
                                    edx = 1u << (ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << (ecx & 0x1fu);
E_1030390b:
                                    eax = edx - 1u;
                                }
                            }
                        }
E_1030392d:
                        xi_st16(pnx_sp0 + (-250), (uint16_t)((uint16_t)eax));
                    }
                }
E_10303934:
                if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (20)) != 0u)
                {
E_1030393d:
                    if (xi_ld16(pnx_sp0 + (-264)) == 0u)
                    {
E_10303947:
                        t50 = xi_ld32(pnx_sp0 + (-52)) * 2u;
                        t51 = xi_ld32(pnx_sp0 + (-72));
                        if ((int32_t)((loc_18 + xi_ld32(pnx_sp0 + (-88)) - t50) * xi_ld32(pnx_sp0 + (-32)) * 9u) < 0)
                        {
                            eax = t51 << 7u;
                            ecx = t51 << 8u;
                            edx = (loc_18 + xi_ld32(pnx_sp0 + (-88)) - t50) * xi_ld32(pnx_sp0 + (-32)) * 9u;
E_10303989:
                            t54 = xi_divs(eax - edx, ecx);
                            t55 = xi_mods(eax - edx, ecx);
                            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (20)) <= 0)
                            {
                                eax = t54;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (20));
                                edx = t55;
                            }
                            else
                            {
                                eax = t54;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (20));
E_10303998:
                                if ((int32_t)eax < (int32_t)(1u << (ecx & 0x1fu)))
                                {
                                    edx = 1u << (ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << (ecx & 0x1fu);
E_103039a1:
                                    eax = edx - 1u;
                                }
                            }
E_103039a4:
                            eax = -eax;
                        }
                        else
                        {
                            eax = t51 << 7u;
                            ecx = t51 << 8u;
                            edx = (loc_18 + xi_ld32(pnx_sp0 + (-88)) - t50) * xi_ld32(pnx_sp0 + (-32)) * 9u;
E_1030396c:
                            t52 = xi_divs(eax + edx, ecx);
                            t53 = xi_mods(eax + edx, ecx);
                            if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (20)) <= 0)
                            {
                                eax = t52;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (20));
                                edx = t53;
                            }
                            else
                            {
                                eax = t52;
                                ecx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (20));
E_1030397b:
                                if ((int32_t)eax < (int32_t)(1u << (ecx & 0x1fu)))
                                {
                                    edx = 1u << (ecx & 0x1fu);
                                }
                                else
                                {
                                    edx = 1u << (ecx & 0x1fu);
E_10303984:
                                    eax = edx - 1u;
                                }
                            }
                        }
E_103039a6:
                        xi_st16(pnx_sp0 + (-264), (uint16_t)((uint16_t)eax));
                    }
                }
E_103039ad:
                t56 = xi_ld32(pnx_sp0 + (-96));
                xi_st32(pnx_sp0 + (-284), (uint32_t)(t56));
                t57 = xi_ld32(pnx_sp0 + (-104));
                xi_st32(pnx_sp0 + (-288), (uint32_t)(t57));
                xi_st32(pnx_sp0 + (-292), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-268))));
                xi_st32(pnx_sp0 + (-296), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-300), (uint32_t)(edi));
                *out_edx = edx;
                xi_st32(pnx_sp0 + (268), xi_ld32(pnx_sp0 + (-300)));
                pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-140))), 0x10u, 0u, 0u, 0u, 0u);
                t58 = (*out_ecx);
                t59 = (*out_edx);
                t60 = xi_ld32(pnx_sp0 + (-16)) + 0x80u;
                xi_st32(pnx_sp0 + (-16), (uint32_t)(t60));
                t61 = xi_ld32(pnx_sp0 + (-100)) + 0x80u;
                xi_st32(pnx_sp0 + (-100), (uint32_t)(t61));
                t62 = xi_ld32(pnx_sp0 + (-92)) + 0x80u;
                xi_st32(pnx_sp0 + (-92), (uint32_t)(t62));
                t63 = xi_ld32(pnx_sp0 + (-44));
                xi_st32(pnx_sp0 + (-132), (uint32_t)(t63));
                t64 = xi_ld32(pnx_sp0 + (-64));
                xi_st32(pnx_sp0 + (-44), (uint32_t)(t64));
                t65 = xi_ld32(pnx_sp0 + (-52));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(t65));
                t66 = xi_ld32(pnx_sp0 + (-24));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t66));
                t67 = xi_ld32(pnx_sp0 + (-40));
                xi_st32(pnx_sp0 + (-128), (uint32_t)(t67));
                t68 = xi_ld32(pnx_sp0 + (-60));
                xi_st32(pnx_sp0 + (-40), (uint32_t)(t68));
                t69 = xi_ld32(XI_PTR(unsigned char *, esi) + (36)) + xi_ld32(pnx_sp0 + (-96));
                xi_st32(pnx_sp0 + (-96), (uint32_t)(t69));
                t70 = xi_ld32(pnx_sp0 + (-76)) + 1u;
                xi_st32(pnx_sp0 + (-76), (uint32_t)(t70));
                if (t70 <= xi_ld32(pnx_sp0 + (-120)))
                {
                    ecx = t58;
                    edx = t59;
                    loc_7c = xi_ld32(pnx_sp0 + (-124));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_50 = xi_ld32(pnx_sp0 + (-80));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_38 = xi_ld32(pnx_sp0 + (-56));
                    loc_8c = xi_ld32(pnx_sp0 + (-140));
                    loc_68 = xi_ld32(pnx_sp0 + (-104));
                    loc_10 = t60;
                    loc_60 = t69;
                    loc_4c = t70;
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_2c = t64;
                    loc_84 = t63;
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_34 = t66;
                    loc_58 = t65;
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                    loc_28 = t68;
                    loc_80 = t67;
                    loc_78 = xi_ld32(pnx_sp0 + (-120));
                    loc_5c = t62;
                    loc_64 = t61;
                    goto L_10303734;
                }
                edx = t59;
                loc_60 = t69;
                loc_4c = t70;
E_10303a04:
                t71 = xi_ld32(pnx_sp0 + (-28)) + 1u;
                xi_st32(pnx_sp0 + (-28), (uint32_t)(t71));
                t72 = xi_ld32(XI_PTR(unsigned char *, esi) + (36)) * 4u + xi_ld32(pnx_sp0 + (-104));
                xi_st32(pnx_sp0 + (-104), (uint32_t)(t72));
                if ((int32_t)t71 < (int32_t)xi_ld32(pnx_sp0 + (-20)))
                {
                    loc_7c = xi_ld32(pnx_sp0 + (-124));
                    loc_1c = t71;
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_50 = xi_ld32(pnx_sp0 + (-80));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    loc_38 = xi_ld32(pnx_sp0 + (-56));
                    loc_8c = xi_ld32(pnx_sp0 + (-140));
                    loc_68 = t72;
                    goto L_103036bd;
                }
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_110 = xi_ld32(pnx_sp0 + (-272));
                loc_114 = xi_ld32(pnx_sp0 + (-276));
                loc_74 = xi_ld32(pnx_sp0 + (-116));
                loc_88 = xi_ld32(pnx_sp0 + (-136));
                loc_118 = xi_ld32(pnx_sp0 + (-280));
                loc_54 = xi_ld32(pnx_sp0 + (-84));
                loc_70 = xi_ld32(pnx_sp0 + (-112));
                loc_6c = xi_ld32(pnx_sp0 + (-108));
                loc_24 = xi_ld32(pnx_sp0 + (-36));
                loc_1c = t71;
            }
        }
E_10303a1f:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(loc_54 + 1u));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(loc_70 + 0x18u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24 + 4u));
        if ((int32_t)(loc_54 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (32)))
        {
            esi = esi + 0x54u;
            loc_54 = loc_54 + 1u;
            loc_70 = loc_70 + 0x18u;
            loc_24 = loc_24 + 4u;
            goto L_103035cd;
        }
    }
E_10303a39:
    xi_st32(XI_PTR(unsigned char *, edi) + (136), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (136)) + 1u));
    eax = -(xi_ld32(XI_PTR(unsigned char *, edi) + (136)) < xi_ld32(XI_PTR(unsigned char *, edi) + (280))) + 4u;
    esi = loc_118;
L_10303a4f: ;
E_10303a4f:
    *out_ebx = loc_110;
    *out_esi = esi;
    *out_edi = loc_114;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_10303560: ;
E_10303560:
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, edi) + (396))) + (17)) != 0u) goto L_103035a3;
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (396));
E_1030356c:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (124)) != xi_ld32(XI_PTR(unsigned char *, edi) + (132)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (124));
        goto L_10303590;
    }
E_10303577:
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (128)) > xi_ld32(XI_PTR(unsigned char *, edi) + (136)) + (xi_ld32(XI_PTR(unsigned char *, edi) + (360)) == 0u)) goto L_103035a3;
    ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (136)) + (xi_ld32(XI_PTR(unsigned char *, edi) + (360)) == 0u);
L_10303590: ;
E_10303590:
    xi_st32(pnx_sp0 + (-280), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (300), xi_ld32(pnx_sp0 + (-280)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(ecx));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
        goto L_103035f2;
    }
    edx = t4;
    loc_74 = xi_ld32(pnx_sp0 + (-116));
    loc_88 = xi_ld32(pnx_sp0 + (-136));
    goto L_10303598;
L_103035f2: ;
E_103035f2:
    eax = 0u;
    esi = in_esi;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_110 = xi_ld32(pnx_sp0 + (-272));
    loc_114 = xi_ld32(pnx_sp0 + (-276));
    goto L_10303a4f;
    return eax;
}
