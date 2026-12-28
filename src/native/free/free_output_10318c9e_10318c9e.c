/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10318c9e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_output_10318c9e_10318c9e.h"
#include "fn_10312eed_10312eed.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10317480_10317480.h"
#include "fn_10323bf7_10323bf7.h"
#include "free_aulldiv_10316970_10316970.h"
#include "free_aullrem_103168f0_103168f0.h"
#include "get_int64_arg_103194e7.h"
#include "get_int_arg_103194da.h"
#include "get_short_arg_103194f7.h"
#include "write_char_1031943c.h"
#include "write_multi_char_10319471.h"
#include "write_string_103194a2.h"

uint32_t free_output_10318c9e(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x270u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_254;
    uint32_t loc_258;
    uint32_t loc_25c;
    uint32_t loc_260;
    uint32_t loc_28;
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
    uint32_t loc_4;
    uint32_t loc_40;
    uint32_t loc_44;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t80;
    uint32_t t81;
    uint32_t t82;
    uint32_t t83;
    uint32_t t84;
    uint32_t t85;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10318cc6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-604)); in_esi = xi_ld32(pnx_sp0 + (-600)); in_ebx = xi_ld32(pnx_sp0 + (-596)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-596)); *out_edi = xi_ld32(pnx_sp0 + (-604)); *out_esi = xi_ld32(pnx_sp0 + (-600)); goto E_10318cc6;
    case 0x10318cd2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318cd2;
    case 0x10318cdfu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318cdf;
    case 0x10318ce9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318ce9;
    case 0x10318ceeu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318cee;
    case 0x10318cf3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318cf3;
    case 0x10318d01u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d01;
    case 0x10318d03u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d03;
    case 0x10318d1au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d1a;
    case 0x10318d21u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d21;
    case 0x10318d3eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d3e;
    case 0x10318d46u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d46;
    case 0x10318d4bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d4b;
    case 0x10318d50u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d50;
    case 0x10318d54u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d54;
    case 0x10318d5du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d5d;
    case 0x10318d66u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d66;
    case 0x10318d6fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d6f;
    case 0x10318d78u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d78;
    case 0x10318d81u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d81;
    case 0x10318d8au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d8a;
    case 0x10318d8fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318d8f;
    case 0x10318da4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_2c = xi_ld32(pnx_sp0 + (-44)); goto E_10318da4;
    case 0x10318daau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318daa;
    case 0x10318db2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318db2;
    case 0x10318dc1u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318dc1;
    case 0x10318dcau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318dca;
    case 0x10318dcfu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318dcf;
    case 0x10318de4u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10318de4;
    case 0x10318dedu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318ded;
    case 0x10318e02u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e02;
    case 0x10318e07u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e07;
    case 0x10318e0cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e0c;
    case 0x10318e11u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e11;
    case 0x10318e1au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e1a;
    case 0x10318e22u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e22;
    case 0x10318e2bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e2b;
    case 0x10318e34u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e34;
    case 0x10318e39u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e39;
    case 0x10318e3fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e3f;
    case 0x10318e4du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e4d;
    case 0x10318e51u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e51;
    case 0x10318e65u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e65;
    case 0x10318e7eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e7e;
    case 0x10318e96u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318e96;
    case 0x10318ea2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318ea2;
    case 0x10318eabu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318eab;
    case 0x10318eb4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318eb4;
    case 0x10318ebau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318eba;
    case 0x10318ec3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318ec3;
    case 0x10318ec7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318ec7;
    case 0x10318ecbu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318ecb;
    case 0x10318ed4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318ed4;
    case 0x10318edcu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318edc;
    case 0x10318edfu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318edf;
    case 0x10318eeau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318eea;
    case 0x10318eedu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318eed;
    case 0x10318f08u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10318f08;
    case 0x10318f0cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10318f0c;
    case 0x10318f15u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10318f15;
    case 0x10318f1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10318f1e;
    case 0x10318f29u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10318f29;
    case 0x10318f33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10318f33;
    case 0x10318f37u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318f37;
    case 0x10318f41u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318f41;
    case 0x10318f58u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318f58;
    case 0x10318f64u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318f64;
    case 0x10318f6cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318f6c;
    case 0x10318f6fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318f6f;
    case 0x10318f7bu: ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318f7b;
    case 0x10318f97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10318f97;
    case 0x10318fa0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318fa0;
    case 0x10318fa5u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318fa5;
    case 0x10318faau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318faa;
    case 0x10318fb1u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318fb1;
    case 0x10318fb6u: ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318fb6;
    case 0x10318fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_10318fc9;
    case 0x10318fd7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10318fd7;
    case 0x10318fe5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; goto E_10318fe5;
    case 0x10318fecu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; goto E_10318fec;
    case 0x10318ff1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10318ff1;
    case 0x10319008u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10319008;
    case 0x10319017u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10319017;
    case 0x10319025u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319025;
    case 0x10319027u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319027;
    case 0x1031902cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031902c;
    case 0x10319035u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319035;
    case 0x1031903au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031903a;
    case 0x1031903du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031903d;
    case 0x10319046u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319046;
    case 0x1031905cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_1031905c;
    case 0x10319063u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_34 = xi_ld32(pnx_sp0 + (-52)); goto E_10319063;
    case 0x1031906au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031906a;
    case 0x103190a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103190a2;
    case 0x103190a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103190a8;
    case 0x103190b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103190b0;
    case 0x103190b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103190b5;
    case 0x103190b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103190b9;
    case 0x103190c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103190c1;
    case 0x103190c6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103190c6;
    case 0x103190ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_103190ce;
    case 0x103190cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_103190cf;
    case 0x103190dau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103190da;
    case 0x103190e3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103190e3;
    case 0x103190ecu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103190ec;
    case 0x103190f3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103190f3;
    case 0x103190f6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103190f6;
    case 0x103190ffu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103190ff;
    case 0x10319107u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319107;
    case 0x10319110u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319110;
    case 0x10319119u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10319119;
    case 0x10319122u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10319122;
    case 0x10319126u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10319126;
    case 0x1031912fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031912f;
    case 0x10319131u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10319131;
    case 0x10319138u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10319138;
    case 0x1031913du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1031913d;
    case 0x10319140u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10319140;
    case 0x10319147u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319147;
    case 0x1031914eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031914e;
    case 0x10319155u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319155;
    case 0x10319162u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319162;
    case 0x10319177u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319177;
    case 0x10319184u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319184;
    case 0x10319189u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319189;
    case 0x10319199u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10319199;
    case 0x103191a2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103191a2;
    case 0x103191a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103191a7;
    case 0x103191b3u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103191b3;
    case 0x103191b7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103191b7;
    case 0x103191beu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103191be;
    case 0x103191c4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103191c4;
    case 0x103191d0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103191d0;
    case 0x103191d6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103191d6;
    case 0x103191e0u: ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103191e0;
    case 0x103191e9u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103191e9;
    case 0x103191ecu: ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103191ec;
    case 0x103191f7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103191f7;
    case 0x10319201u: ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319201;
    case 0x10319209u: ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319209;
    case 0x10319211u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10319211;
    case 0x10319217u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10319217;
    case 0x1031921bu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1031921b;
    case 0x1031921du: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1031921d;
    case 0x10319221u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10319221;
    case 0x10319234u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10319234;
    case 0x1031923au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1031923a;
    case 0x10319240u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10319240;
    case 0x10319244u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10319244;
    case 0x1031924au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_1031924a;
    case 0x10319253u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_10319253;
    case 0x10319261u: edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10319261;
    case 0x10319264u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10319264;
    case 0x1031926cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1031926c;
    case 0x10319270u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10319270;
    case 0x10319276u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10319276;
    case 0x10319280u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10319280;
    case 0x10319288u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10319288;
    case 0x103192bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_103192ba;
    case 0x103192bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_103192bd;
    case 0x103192c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103192c7;
    case 0x103192d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103192d9;
    case 0x103192e1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103192e1;
    case 0x103192e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103192e5;
    case 0x103192efu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_103192ef;
    case 0x103192f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103192f2;
    case 0x103192fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103192fc;
    case 0x10319304u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319304;
    case 0x10319309u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319309;
    case 0x1031930fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031930f;
    case 0x10319314u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319314;
    case 0x1031931au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031931a;
    case 0x1031931fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031931f;
    case 0x10319323u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319323;
    case 0x1031932au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031932a;
    case 0x10319338u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319338;
    case 0x1031934au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031934a;
    case 0x10319365u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10319365;
    case 0x1031936au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1031936a;
    case 0x1031937cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1031937c;
    case 0x10319382u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10319382;
    case 0x10319388u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10319388;
    case 0x10319391u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_10319391;
    case 0x103193a6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103193a6;
    case 0x103193c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103193c1;
    case 0x103193c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_103193c3;
    case 0x103193d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); goto E_103193d8;
    case 0x103193deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); goto E_103193de;
    case 0x103193f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103193f0;
    case 0x103193f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103193f6;
    case 0x10319403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319403;
    case 0x10319414u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_260 = xi_ld32(pnx_sp0 + (-608)); loc_25c = xi_ld32(pnx_sp0 + (-604)); loc_258 = xi_ld32(pnx_sp0 + (-600)); loc_254 = xi_ld32(pnx_sp0 + (-596)); loc_44 = xi_ld32(pnx_sp0 + (-68)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319414;
    default: break;
    }
E_10318c9e:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-596), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-600), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-604), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    t1 = arg_0x8 + 1u;
    t2 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
    arg_0x8 = (uint32_t)(t1);
    if ((uint8_t)t2 == 0u)
    {
        edx = in_edx;
        loc_4 = in_ebp;
        loc_254 = in_ebx;
        loc_258 = in_esi;
        loc_25c = in_edi;
        loc_18 = 0u;
        goto L_10319414;
    }
    ebx = (in_ebx & 0xffffff00u) | t2;
    esi = t1;
E_10318cc6:
    ecx = 0u;
    loc_4 = in_ebp;
    loc_254 = in_ebx;
    loc_258 = in_esi;
    loc_25c = in_edi;
    loc_14 = 0u;
    loc_18 = 0u;
    loc_34 = 0u;
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_10318cdf: ;
E_10318cdf:
    if ((int32_t)loc_18 < 0)
    {
        edx = 0x200u;
        goto L_10319414;
    }
E_10318ce9:
    if ((int8_t)ebx < 32) goto L_10318d01;
E_10318cee:
    if ((int8_t)ebx > 120) goto L_10318d01;
E_10318cf3:
    eax = xi_ld8(XI_PTR(unsigned char *, 0x1034a2e8u + (uint32_t)(int8_t)ebx)) & 0xfu;
L_10318d03: ;
E_10318d03:
    t3 = (uint32_t)((int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x1034a308u + eax * 8u + ecx)) >> 4u);
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t3));
    if ((uint32_t)((int32_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x1034a308u + eax * 8u + ecx)) >> 4u) > 7u)
    {
        edx = 0x200u;
        loc_40 = t3;
        goto L_10319403;
    }
    eax = t3;
    loc_40 = t3;
E_10318d1a:
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x1031941cu + eax * 4u));
    switch (t4 - XI_RD)
    {
    case 0x10318d21u: goto L_10318d21;
    case 0x10318d3eu: goto L_10318d3e;
    case 0x10318d8au: goto L_10318d8a;
    case 0x10318dc1u: goto L_10318dc1;
    case 0x10318dcau: goto L_10318dca;
    case 0x10318e02u: goto L_10318e02;
    case 0x10318e51u: goto L_10318e51;
    case 0x10318e96u: goto L_10318e96;
    default: XI_TRAP(0x10318d1au, "switch");
    }
    return 0;
L_10318cd2: ;
E_10318cd2:
    ecx = loc_40;
    goto L_10318cdf;
L_10318d01: ;
E_10318d01:
    eax = 0u;
    goto L_10318d03;
L_10318d21: ;
E_10318d21:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    edx = 0x200u;
    loc_3c = 0u;
    loc_30 = 0u;
    loc_c = 0xffffffffu;
    loc_8 = 0u;
    loc_28 = 0u;
    loc_2c = 0u;
    loc_44 = 0u;
L_10319403: ;
E_10319403:
    t84 = arg_0x8 + 1u;
    t85 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
    arg_0x8 = (uint32_t)(t84);
    if ((uint8_t)t85 != 0u)
    {
        ebx = (ebx & 0xffffff00u) | t85;
        esi = t84;
        goto L_10318cd2;
    }
L_10319414: ;
E_10319414:
    *out_ebx = loc_254;
    *out_esi = loc_258;
    *out_edi = loc_25c;
    *out_ebp = loc_4;
    *out_edx = edx;
    return loc_18;
L_10318d3e: ;
E_10318d3e:
    if ((uint32_t)(int8_t)ebx == 0x20u)
    {
E_10318d81:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 2u));
        edx = 0x200u;
        loc_8 = loc_8 | 2u;
    }
    else
    {
        eax = (uint32_t)(int8_t)ebx - 0x20u;
E_10318d46:
        if (eax == 3u)
        {
E_10318d78:
            xi_st8(pnx_sp0 + (-8), (uint8_t)((uint8_t)(loc_8 | 0x80u)));
            edx = 0x200u;
            loc_8 = xi_ld32(pnx_sp0 + (-8));
        }
        else
        {
            eax = eax - 3u;
E_10318d4b:
            if (eax == 8u)
            {
E_10318d6f:
                xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 1u));
                edx = 0x200u;
                loc_8 = loc_8 | 1u;
            }
            else
            {
                eax = eax - 8u;
E_10318d50:
                if (eax == 2u)
                {
E_10318d66:
                    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 4u));
                    edx = 0x200u;
                    loc_8 = loc_8 | 4u;
                }
                else
                {
                    eax = eax - 2u;
E_10318d54:
                    if (eax != 3u)
                    {
                        edx = 0x200u;
                    }
                    else
                    {
E_10318d5d:
                        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 8u));
                        edx = 0x200u;
                        loc_8 = loc_8 | 8u;
                    }
                }
            }
        }
    }
    goto L_10319403;
L_10318d8a: ;
E_10318d8a:
    if ((uint8_t)ebx != 0x2au) goto L_10318db2;
E_10318d8f:
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = 0x200u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
    t81 = get_int_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)));
    t82 = (*out_edx);
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t81));
    if ((int32_t)t81 >= 0)
    {
        edx = t82;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_254 = xi_ld32(pnx_sp0 + (-596));
        loc_258 = xi_ld32(pnx_sp0 + (-600));
        loc_25c = xi_ld32(pnx_sp0 + (-604));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = t81;
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_10319403;
    }
    eax = t81;
    edx = t82;
E_10318da4:
    t83 = xi_ld32(pnx_sp0 + (-8)) | 4u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t83));
    eax = -eax;
    loc_8 = t83;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_254 = xi_ld32(pnx_sp0 + (-596));
    loc_258 = xi_ld32(pnx_sp0 + (-600));
    loc_25c = xi_ld32(pnx_sp0 + (-604));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_10318daa: ;
E_10318daa:
    xi_st32(pnx_sp0 + (-44), (uint32_t)(eax));
    loc_2c = eax;
    goto L_10319403;
L_10318db2: ;
E_10318db2:
    eax = loc_2c * 0xau + (uint32_t)(int8_t)ebx - 0x30u;
    edx = 0x200u;
    goto L_10318daa;
L_10318dc1: ;
E_10318dc1:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    edx = 0x200u;
    loc_c = 0u;
    goto L_10319403;
L_10318dca: ;
E_10318dca:
    if ((uint8_t)ebx != 0x2au)
    {
E_10318ded:
        t80 = loc_c * 0xau + (uint32_t)(int8_t)ebx - 0x30u;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t80));
        edx = 0x200u;
        loc_c = t80;
    }
    else
    {
E_10318dcf:
        xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        *out_edx = 0x200u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
        t78 = get_int_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)));
        t79 = (*out_edx);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t78));
        if ((int32_t)t78 >= 0)
        {
            edx = t79;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_25c = xi_ld32(pnx_sp0 + (-604));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_c = t78;
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
        }
        else
        {
            edx = t79;
            loc_c = t78;
E_10318de4:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0xffffffffu));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_25c = xi_ld32(pnx_sp0 + (-604));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_c = 0xffffffffu;
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
        }
    }
    goto L_10319403;
L_10318e02: ;
E_10318e02:
    if ((uint8_t)ebx == 0x49u) goto L_10318e34;
E_10318e07:
    if ((uint8_t)ebx == 0x68u)
    {
E_10318e2b:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 0x20u));
        edx = 0x200u;
        loc_8 = loc_8 | 0x20u;
    }
    else
    {
E_10318e0c:
        if ((uint8_t)ebx == 0x6cu)
        {
E_10318e22:
            xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 0x10u));
            edx = 0x200u;
            loc_8 = loc_8 | 0x10u;
        }
        else
        {
E_10318e11:
            if ((uint8_t)ebx != 0x77u)
            {
                edx = 0x200u;
            }
            else
            {
E_10318e1a:
                xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 0x800u));
                edx = 0x200u;
                loc_8 = loc_8 | 0x800u;
            }
        }
    }
    goto L_10319403;
L_10318e34: ;
E_10318e34:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (0)) != 0x36u) goto L_10318e4d;
E_10318e39:
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (1)) != 0x34u) goto L_10318e4d;
E_10318e3f:
    xi_st8(pnx_sp0 + (-7), (uint8_t)((uint8_t)(loc_8 >> 8u | 0x80u)));
    arg_0x8 = (uint32_t)(esi + 2u);
    edx = 0x200u;
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    goto L_10319403;
L_10318e4d: ;
E_10318e4d:
    xi_st32(pnx_sp0 + (-64), (uint32_t)(0u));
    loc_40 = 0u;
L_10318e51: ;
E_10318e51:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    if ((xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)) + 1u)) & 0x80u) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
        edx = 0x200u;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
E_10318e65:
        xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(int8_t)ebx));
        *out_ecx = ecx;
        *out_edx = 0x200u;
        pnx_esp = pnx_sp0_src - 0x258u;
        *out_eax = (write_char((uint32_t)(int8_t)ebx, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(int8_t)ebx, (*out_edx), (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t74 = (*out_ecx);
        t75 = (*out_edx);
        t76 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        arg_0x8 = (uint32_t)(esi + 1u);
        ecx = t74;
        edx = t75;
        ebx = (ebx & 0xffffff00u) | t76;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_254 = xi_ld32(pnx_sp0 + (-596));
        loc_258 = xi_ld32(pnx_sp0 + (-600));
        loc_25c = xi_ld32(pnx_sp0 + (-604));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
    }
E_10318e7e:
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(int8_t)ebx));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x258u;
    *out_eax = (write_char((uint32_t)(int8_t)ebx, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), (uint32_t)(int8_t)ebx, (*out_edx), (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t77 = (*out_edx);
    edx = t77;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_254 = xi_ld32(pnx_sp0 + (-596));
    loc_258 = xi_ld32(pnx_sp0 + (-600));
    loc_25c = xi_ld32(pnx_sp0 + (-604));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_30 = 0u;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_10319403;
L_10318e96: ;
E_10318e96:
    if ((int8_t)ebx > 103)
    {
        eax = (uint32_t)(int8_t)ebx;
        goto L_103190da;
    }
    eax = (uint32_t)(int8_t)ebx;
E_10318ea2:
    if ((int32_t)eax >= 101) goto L_10318f41;
E_10318eab:
    if ((int32_t)eax > 88) goto L_10318fa0;
    zf = eax == 0x58u;
E_10318eb4:
    if (zf) goto L_1031914e;
E_10318eba:
    if (eax == 0x43u) goto L_10318f64;
    eax = eax - 0x43u;
E_10318ec3:
    if (eax == 2u) goto L_10318f37;
    eax = eax - 2u;
E_10318ec7:
    if (eax == 2u) goto L_10318f37;
    eax = eax - 2u;
E_10318ecb:
    if (eax != 0xcu)
    {
        eax = eax - 0xcu;
        edx = 0x200u;
        goto L_103192f2;
    }
E_10318ed4:
    if ((loc_8 & 0x830u) == 0u)
    {
E_10318edc:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 0x800u));
        loc_8 = loc_8 | 0x800u;
    }
L_10318edf: ;
E_10318edf:
    if (loc_c == 0xffffffffu)
    {
        esi = 0x7fffffffu;
    }
    else
    {
E_10318eea:
        esi = loc_c;
    }
E_10318eed:
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
    t30 = get_int_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t30));
    if ((xi_ld16(pnx_sp0 + (-8)) & 0x810u) == 0u)
    {
        ecx = t30;
        loc_10 = t30;
E_10319122:
        if (ecx == 0u)
        {
E_10319126:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d0790u))));
            ecx = (XI_GLOBAL(uint32_t, 0x103d0790u));
            loc_10 = (XI_GLOBAL(uint32_t, 0x103d0790u));
        }
E_1031912f:
        eax = ecx;
L_10319131: ;
E_10319131:
        if (esi == 0u)
        {
            edx = esi;
            goto L_10319140;
        }
        edx = esi;
        esi = esi - 1u;
E_10319138:
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10319140;
E_1031913d:
        eax = eax + 1u;
        goto L_10319131;
    }
    else
    {
        ecx = t30;
        loc_10 = t30;
E_10318f08:
        if (ecx == 0u)
        {
E_10318f0c:
            xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d0794u))));
            ecx = (XI_GLOBAL(uint32_t, 0x103d0794u));
            loc_10 = (XI_GLOBAL(uint32_t, 0x103d0794u));
        }
E_10318f15:
        xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
        eax = ecx;
L_10318f1e: ;
E_10318f1e:
        if (esi == 0u)
        {
            edx = esi;
            goto L_10319119;
        }
        edx = esi;
        esi = esi - 1u;
E_10318f29:
        if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10319119;
E_10318f33:
        eax = eax + 2u;
        goto L_10318f1e;
    }
L_103192ef: ;
E_103192ef:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_254 = xi_ld32(pnx_sp0 + (-596));
    loc_258 = xi_ld32(pnx_sp0 + (-600));
    loc_25c = xi_ld32(pnx_sp0 + (-604));
    loc_14 = eax;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
L_103192f2: ;
E_103192f2:
    if (loc_3c == 0u)
    {
E_103192fc:
        if ((loc_8 & 0x40u) == 0u)
        {
            ebx = loc_8;
        }
        else
        {
            ebx = loc_8;
E_10319304:
            if (!(ebx >> 8u & 1u)) goto L_1031930f;
E_10319309:
            xi_st8(pnx_sp0 + (-26), (uint8_t)(0x2du));
L_10319323: ;
E_10319323:
            xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
            loc_28 = 1u;
        }
L_1031932a: ;
E_1031932a:
        if ((ebx & 0xcu) != 0u)
        {
            esi = loc_2c - loc_28 - loc_14;
        }
        else
        {
            esi = loc_2c - loc_28 - loc_14;
E_10319338:
            xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            xi_st32(pnx_sp0 + (-612), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-616), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-620), (uint32_t)(0x20u));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x254u;
            *out_eax = write_multi_char(XI_CAST(unsigned char *, (*out_ecx)), 0x20u, esi, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), edi, edx, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t44 = (*out_ecx);
            t45 = (*out_edx);
            ecx = t44;
            edx = t45;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_25c = xi_ld32(pnx_sp0 + (-604));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
        }
E_1031934a:
        xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-616), (uint32_t)(loc_28));
        xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-26))));
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
        *out_eax = (write_string((uint32_t)(pnx_sp0_src + (uint32_t)(-26)), loc_28, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), ebx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t46 = (*out_ecx);
        t47 = (*out_edx);
        if ((ebx & 8u) == 0u)
        {
            ecx = t46;
            edx = t47;
        }
        else
        {
            ecx = t46;
            edx = t47;
E_10319365:
            if ((ebx & 4u) == 0u)
            {
E_1031936a:
                xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
                xi_st32(pnx_sp0 + (-612), (uint32_t)(arg1));
                xi_st32(pnx_sp0 + (-616), (uint32_t)(esi));
                xi_st32(pnx_sp0 + (-620), (uint32_t)(0x30u));
                *out_ecx = ecx;
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x254u;
                *out_eax = write_multi_char(XI_CAST(unsigned char *, (*out_ecx)), 0x30u, esi, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), edi, edx, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t48 = (*out_ecx);
                t49 = (*out_edx);
                ecx = t48;
                edx = t49;
            }
        }
E_1031937c:
        if (xi_ld32(pnx_sp0 + (-48)) == 0u) goto L_103193c3;
E_10319382:
        if ((int32_t)xi_ld32(pnx_sp0 + (-20)) <= 0) goto L_103193c3;
E_10319388:
        eax = xi_ld32(pnx_sp0 + (-20));
        ebx = xi_ld32(pnx_sp0 + (-16));
        edi = xi_ld32(pnx_sp0 + (-20)) - 1u;
L_10319391: ;
E_10319391:
        t50 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
        xi_st32(pnx_sp0 + (-608), (uint32_t)(t50));
        xi_st32(pnx_sp0 + (-612), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-72));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
        t51 = fn_10323bf7(XI_CAST(unsigned char *, ecx), (uint32_t)(pnx_sp0_src + (uint32_t)(-72)), t50, edi, edx, esi, (pnx_esp - 0xcu), t50, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t52 = (*out_edx);
        if ((int32_t)t51 <= 0)
        {
            eax = t51;
            ecx = xi_ld32(pnx_sp0 + (-608));
            edx = t52;
            ebx = ebx + 2u;
            goto L_103193d8;
        }
        eax = t51;
        edx = t52;
        ebx = ebx + 2u;
E_103193a6:
        xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
        xi_st32(pnx_sp0 + (-612), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-616), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-620), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-72))));
        *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
        *out_eax = (write_string((uint32_t)(pnx_sp0_src + (uint32_t)(-72)), eax, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), ebx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t53 = (*out_ecx);
        t54 = (*out_edx);
        if (edi != 0u)
        {
            eax = edi;
            ecx = t53;
            edx = t54;
            edi = edi - 1u;
            goto L_10319391;
        }
        eax = edi;
        ecx = t53;
        edx = t54;
E_103193c1:
L_103193d8: ;
E_103193d8:
        if ((xi_ld8(pnx_sp0 + (-8)) & 4u) == 0u)
        {
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_25c = xi_ld32(pnx_sp0 + (-604));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
        }
        else
        {
E_103193de:
            xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            xi_st32(pnx_sp0 + (-612), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (-616), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-620), (uint32_t)(0x20u));
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x254u;
            t60 = write_multi_char(XI_CAST(unsigned char *, (*out_ecx)), 0x20u, esi, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), edi, edx, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t61 = (*out_ecx);
            t62 = (*out_edx);
            eax = t60;
            ecx = t61;
            edx = t62;
            loc_3c = xi_ld32(pnx_sp0 + (-60));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_254 = xi_ld32(pnx_sp0 + (-596));
            loc_258 = xi_ld32(pnx_sp0 + (-600));
            loc_25c = xi_ld32(pnx_sp0 + (-604));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_40 = xi_ld32(pnx_sp0 + (-64));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_44 = xi_ld32(pnx_sp0 + (-68));
        }
    }
L_103193f0: ;
E_103193f0:
    if (loc_34 != 0u)
    {
E_103193f6:
        xi_st32(pnx_sp0 + (-608), (uint32_t)(loc_34));
        *out_ebx = ebx;
        pnx_esp = pnx_sp0_src - 0x254u;
        *out_eax = (fn_10312eed(XI_CAST(unsigned char *, ecx), loc_34, 0u, ebx, edi, edx, esi, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t63 = (*out_edx);
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        edx = t63;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_254 = xi_ld32(pnx_sp0 + (-596));
        loc_258 = xi_ld32(pnx_sp0 + (-600));
        loc_25c = xi_ld32(pnx_sp0 + (-604));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_34 = 0u;
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
    }
    goto L_10319403;
L_10318f37: ;
E_10318f37:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(1u));
    ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx + 0x20u);
    loc_44 = 1u;
L_10318f41: ;
E_10318f41:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 0x40u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-592))));
    if ((int32_t)loc_c >= 0)
    {
        zf = loc_c == 0u;
        loc_8 = loc_8 | 0x40u;
E_10319025:
        if (!zf)
        {
E_10319035:
            if ((int32_t)loc_c > 512)
            {
E_1031903a:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(0x200u));
                loc_c = 0x200u;
            }
E_1031903d:
            if ((int32_t)loc_c <= 163)
            {
                edx = 0x200u;
                edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
                loc_10 = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
            }
            else
            {
E_10319046:
                xi_st32(pnx_sp0 + (-608), (uint32_t)(loc_c + 0x15du));
                *out_eax = loc_c + 0x15du;
                pnx_esp = pnx_sp0_src - 0x254u;
                t16 = fn_10312fd6(loc_c + 0x15du, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_ecx));
                t17 = (*out_edx);
                xi_st32(pnx_sp0 + (-52), (uint32_t)(t16));
                if (t16 == 0u)
                {
                    edx = t17;
                    loc_34 = t16;
E_10319063:
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xa3u));
                    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_254 = xi_ld32(pnx_sp0 + (-596));
                    loc_258 = xi_ld32(pnx_sp0 + (-600));
                    loc_25c = xi_ld32(pnx_sp0 + (-604));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_10 = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
                    loc_c = 0xa3u;
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                }
                else
                {
                    eax = t16;
                    edx = t17;
                    loc_34 = t16;
E_1031905c:
                    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
                    edi = eax;
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_254 = xi_ld32(pnx_sp0 + (-596));
                    loc_258 = xi_ld32(pnx_sp0 + (-600));
                    loc_25c = xi_ld32(pnx_sp0 + (-604));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_40 = xi_ld32(pnx_sp0 + (-64));
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_10 = eax;
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                    loc_3c = xi_ld32(pnx_sp0 + (-60));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_28 = xi_ld32(pnx_sp0 + (-40));
                    loc_2c = xi_ld32(pnx_sp0 + (-44));
                }
            }
        }
        else
        {
E_10319027:
            if ((uint8_t)ebx != 0x67u)
            {
                edx = 0x200u;
                edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
                loc_10 = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
            }
            else
            {
E_1031902c:
                xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
                edx = 0x200u;
                edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
                loc_10 = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
                loc_c = 1u;
            }
        }
    }
    else
    {
        loc_8 = loc_8 | 0x40u;
E_10318f58:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(6u));
        edx = 0x200u;
        edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
        loc_10 = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
        loc_c = 6u;
    }
E_1031906a:
    xi_st32(pnx_sp0 + (-608), (uint32_t)(loc_44));
    t18 = arg_0xc + 8u;
    arg_0xc = (uint32_t)(t18);
    xi_st32(pnx_sp0 + (-612), (uint32_t)(loc_c));
    t19 = xi_ld32(XI_PTR(unsigned char *, t18) + (-8));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, t18) + (-4));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(int8_t)ebx));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-624), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-80));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0778u))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-80))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)((uint32_t)(int8_t)ebx), (uint32_t)(uintptr_t)(loc_c), (uint32_t)(uintptr_t)(loc_44));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((xi_ld32(pnx_sp0 + (-8)) & 0x80u) == 0u)
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        esi = xi_ld32(pnx_sp0 + (-8)) & 0x80u;
    }
    else
    {
        eax = t21;
        ecx = t22;
        edx = t23;
        esi = xi_ld32(pnx_sp0 + (-8)) & 0x80u;
E_103190a2:
        if (xi_ld32(pnx_sp0 + (-12)) == 0u)
        {
E_103190a8:
            xi_st32(pnx_sp0 + (-608), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
            t24 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0784u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
            t25 = (*out_edx);
            eax = t24;
            ecx = xi_ld32(pnx_sp0 + (-608));
            edx = t25;
        }
    }
E_103190b0:
    if ((uint8_t)ebx == 0x67u)
    {
E_103190b5:
        if (esi == 0u)
        {
E_103190b9:
            xi_st32(pnx_sp0 + (-608), (uint32_t)(edi));
            *out_eax = eax;
            *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
            t26 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d077cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edi));
            t27 = (*out_edx);
            eax = t26;
            ecx = xi_ld32(pnx_sp0 + (-608));
            edx = t27;
        }
    }
E_103190c1:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) != 0x2du)
    {
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
    else
    {
E_103190c6:
        xi_st8(pnx_sp0 + (-7), (uint8_t)(xi_ld8(pnx_sp0 + (-7)) | 1u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(edi + 1u));
        loc_10 = edi + 1u;
        edi = edi + 1u;
    }
E_103190ce:
    xi_st32(pnx_sp0 + (-608), (uint32_t)(edi));
    loc_260 = edi;
L_103190cf: ;
E_103190cf:
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
    t28 = fn_10317480(loc_260, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t29 = (*out_edx);
    eax = t28;
    ecx = xi_ld32(pnx_sp0 + (-608));
    edx = t29;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    goto L_103192ef;
L_10318f64: ;
E_10318f64:
    if ((loc_8 & 0x830u) == 0u)
    {
E_10318f6c:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 0x800u));
        loc_8 = loc_8 | 0x800u;
    }
L_10318f6f: ;
E_10318f6f:
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    if ((loc_8 & 0x810u) == 0u)
    {
E_10318fb6:
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        *out_edx = 0x200u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
        t11 = get_int_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)));
        t12 = (*out_edx);
        xi_st8(pnx_sp0 + (-592), (uint8_t)((uint8_t)t11));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        edx = t12;
        loc_14 = 1u;
        loc_3c = xi_ld32(pnx_sp0 + (-60));
    }
    else
    {
E_10318f7b:
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        *out_ecx = ecx;
        *out_edx = 0x200u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
        t5 = get_short_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-612), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-616), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-592))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
        pnx_esp = pnx_sp0_src - 0x260u;
        t8 = fn_10323bf7(XI_CAST(unsigned char *, t6), (uint32_t)(pnx_sp0_src + (uint32_t)(-592)), t5, edi, t7, esi, (pnx_esp - 0xcu), t5, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t8));
        if ((int32_t)t8 >= 0)
        {
            ecx = t9;
            edx = t10;
            loc_14 = t8;
            loc_3c = xi_ld32(pnx_sp0 + (-60));
        }
        else
        {
            ecx = t9;
            edx = t10;
            loc_14 = t8;
E_10318f97:
            xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
            loc_3c = 1u;
        }
    }
E_10318fc9:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-592))));
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_254 = xi_ld32(pnx_sp0 + (-596));
    loc_258 = xi_ld32(pnx_sp0 + (-600));
    loc_25c = xi_ld32(pnx_sp0 + (-604));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_10 = (uint32_t)(pnx_sp0_src + (uint32_t)(-592));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_103192f2;
L_10318fa0: ;
E_10318fa0:
    if (eax == 0x5au) goto L_10318fd7;
    eax = eax - 0x5au;
E_10318fa5:
    if (eax == 9u) goto L_10318f6f;
    eax = eax - 9u;
E_10318faa:
    if (eax == 1u) goto L_103191b3;
    eax = eax - 1u;
E_10318fb1:
    edx = 0x200u;
    goto L_103192f2;
L_10318fd7: ;
E_10318fd7:
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = 0x200u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
    t13 = get_int_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)));
    t14 = (*out_edx);
    if (t13 == 0u)
    {
        ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        edx = t14;
        goto L_10319017;
    }
    eax = t13;
    edx = t14;
E_10318fe5:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
        goto L_10319017;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
E_10318fec:
    if ((xi_ld32(pnx_sp0 + (-8)) & 0x800u) == 0u) goto L_10319008;
E_10318ff1:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
    t15 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0)) >> 1u;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(1u));
    eax = t15;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_254 = xi_ld32(pnx_sp0 + (-596));
    loc_258 = xi_ld32(pnx_sp0 + (-600));
    loc_25c = xi_ld32(pnx_sp0 + (-604));
    loc_14 = t15;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_3c = xi_ld32(pnx_sp0 + (-60));
    loc_10 = ecx;
    loc_30 = 1u;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_103192f2;
L_10319008: ;
E_10319008:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ecx));
    eax = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (0));
    loc_30 = 0u;
    loc_10 = ecx;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    goto L_103192ef;
L_10319017: ;
E_10319017:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d0790u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-608), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d0790u))));
    eax = (XI_GLOBAL(uint32_t, 0x103d0790u));
    loc_260 = (XI_GLOBAL(uint32_t, 0x103d0790u));
    loc_10 = (XI_GLOBAL(uint32_t, 0x103d0790u));
    goto L_103190cf;
L_103190da: ;
E_103190da:
    if (eax == 0x69u) goto L_103191b3;
    eax = eax - 0x69u;
E_103190e3:
    if (eax == 5u) goto L_10319189;
    eax = eax - 5u;
E_103190ec:
    if (eax == 1u) goto L_10319177;
    eax = eax - 1u;
E_103190f3:
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_10319147;
    }
    eax = eax - 1u;
E_103190f6:
    if (eax == 3u) goto L_10318edf;
    eax = eax - 3u;
E_103190ff:
    if (eax == 2u) goto L_103191b7;
    eax = eax - 2u;
E_10319107:
    if (eax != 3u)
    {
        eax = eax - 3u;
        edx = 0x200u;
        goto L_103192f2;
    }
    eax = eax - 3u;
E_10319110:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0x27u));
    loc_38 = 0x27u;
L_10319155: ;
E_10319155:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x10u));
    if ((loc_8 & 0x80u) == 0u)
    {
        loc_14 = 0x10u;
    }
    else
    {
E_10319162:
        xi_st8(pnx_sp0 + (-26), (uint8_t)(0x30u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
        xi_st8(pnx_sp0 + (-25), (uint8_t)((uint8_t)((uint8_t)loc_38 + 0x51u)));
        loc_14 = 0x10u;
        loc_28 = 2u;
    }
L_103191be: ;
E_103191be:
    if ((loc_8 >> 8u & 0x80u) == 0u)
    {
E_103191d0:
        if ((loc_8 & 0x20u) == 0u) goto L_103191f7;
E_103191d6:
        xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        if ((loc_8 & 0x40u) == 0u)
        {
E_103191ec:
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
            t38 = get_int_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)));
            eax = (uint16_t)t38;
        }
        else
        {
E_103191e0:
            *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
            t37 = get_int_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)));
            eax = (uint32_t)(int16_t)t37;
        }
L_103191e9: ;
E_103191e9:
        edx = (uint32_t)((int32_t)eax >> 0x1fu);
    }
    else
    {
E_103191c4:
        xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
        *out_edx = 0x200u;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
        t35 = get_int64_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)), edx);
        t36 = (*out_edx);
        eax = t35;
        edx = t36;
    }
L_10319211: ;
E_10319211:
    if ((xi_ld8(pnx_sp0 + (-8)) & 0x40u) == 0u) goto L_10319234;
E_10319217:
    if ((int32_t)edx > 0) goto L_10319234;
    sf = (int32_t)edx < 0;
E_1031921b:
    if (sf) goto L_10319221;
E_1031921d:
    if (1u) goto L_10319234;
L_10319221: ;
E_10319221:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(-eax));
    xi_st8(pnx_sp0 + (-7), (uint8_t)(xi_ld8(pnx_sp0 + (-7)) | 1u));
    t41 = -(edx + (eax != 0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t41));
    edx = t41;
    loc_24 = -eax;
    loc_20 = t41;
L_1031923a: ;
E_1031923a:
    if ((xi_ld8(pnx_sp0 + (-7)) & 0x80u) == 0u)
    {
E_10319240:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
        loc_20 = 0u;
    }
E_10319244:
    if ((int32_t)xi_ld32(pnx_sp0 + (-12)) >= 0)
    {
E_10319253:
        t42 = xi_ld32(pnx_sp0 + (-8)) & 0xfffffff7u;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t42));
        if ((int32_t)xi_ld32(pnx_sp0 + (-12)) <= 512)
        {
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_8 = t42;
        }
        else
        {
            loc_8 = t42;
E_10319261:
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0x200u));
            loc_c = 0x200u;
        }
    }
    else
    {
E_1031924a:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        loc_c = 1u;
        loc_8 = xi_ld32(pnx_sp0 + (-8));
    }
E_10319264:
    if ((loc_24 | loc_20) != 0u)
    {
        loc_28 = xi_ld32(pnx_sp0 + (-40));
    }
    else
    {
E_1031926c:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        loc_28 = 0u;
    }
E_10319270:
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-81))));
    ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    loc_10 = (uint32_t)(pnx_sp0_src + (uint32_t)(-81));
L_10319276: ;
E_10319276:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
    if ((int32_t)loc_c > 0)
    {
        loc_c = loc_c - 1u;
        goto L_10319288;
    }
    loc_c = loc_c - 1u;
E_10319280:
    if ((loc_24 | loc_20) == 0u) goto L_103192c7;
L_10319288: ;
E_10319288:
    t64 = (uint32_t)((int32_t)xi_ld32(pnx_sp0 + (-20)) >> 0x1fu);
    t65 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t64));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(t65));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(loc_24));
    *out_eax = t65;
    *out_ecx = ecx;
    *out_edx = t64;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
    t66 = free_aullrem_103168f0(loc_24, loc_20, t65, t64, (uint32_t *)(uintptr_t)(out_edx));
    t67 = (*out_ecx);
    t68 = (*out_edx);
    xi_st32(pnx_sp0 + (-608), (uint32_t)(t64));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(t65));
    t69 = xi_ld32(pnx_sp0 + (-32));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(t69));
    t70 = xi_ld32(pnx_sp0 + (-36));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(t70));
    *out_ecx = t67;
    *out_edx = t68;
    t71 = free_aulldiv_10316970(t70, t69, t65, t64, (uint32_t *)(uintptr_t)(out_edx));
    t72 = (*out_ecx);
    t73 = (*out_edx);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(t71));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t73));
    if ((int32_t)(t66 + 0x30u) <= 57)
    {
        ecx = t72;
        edx = t73;
        ebx = t66 + 0x30u;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_24 = t71;
        loc_20 = t73;
    }
    else
    {
        ecx = t72;
        edx = t73;
        ebx = t66 + 0x30u;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_24 = t71;
        loc_20 = t73;
E_103192ba:
        ebx = ebx + xi_ld32(pnx_sp0 + (-56));
    }
E_103192bd:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
    xi_st8(XI_PTR(unsigned char *, loc_10) + (0), (uint8_t)((uint8_t)ebx));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_10 = loc_10 - 1u;
    goto L_10319276;
L_10319119: ;
E_10319119:
    eax = (uint32_t)((int32_t)(eax - ecx) >> 1u);
    loc_30 = 1u;
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    goto L_103192ef;
L_10319140: ;
E_10319140:
    eax = eax - ecx;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    goto L_103192ef;
L_10319147: ;
E_10319147:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(8u));
    loc_c = 8u;
L_1031914e: ;
E_1031914e:
    xi_st32(pnx_sp0 + (-56), (uint32_t)(7u));
    loc_38 = 7u;
    goto L_10319155;
L_10319177: ;
E_10319177:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
    if ((loc_8 & 0x80u) == 0u)
    {
        loc_14 = 8u;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
    }
    else
    {
E_10319184:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 0x200u));
        loc_14 = 8u;
        loc_38 = xi_ld32(pnx_sp0 + (-56));
        loc_8 = loc_8 | 0x200u;
    }
    goto L_103191be;
L_10319189: ;
E_10319189:
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
    *out_edx = 0x200u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
    t31 = get_int_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)));
    t32 = (*out_edx);
    if ((xi_ld8(pnx_sp0 + (-8)) & 0x20u) == 0u)
    {
        eax = t31;
        edx = t32;
E_103191a2:
        t34 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(t34));
        ecx = t34;
    }
    else
    {
        eax = t31;
        edx = t32;
E_10319199:
        t33 = xi_ld16(pnx_sp0 + (-24));
        xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)t33));
        ecx = ((uint32_t)(pnx_sp0_src + (uint32_t)(12)) & 0xffff0000u) | t33;
    }
E_103191a7:
    xi_st32(pnx_sp0 + (-60), (uint32_t)(1u));
    loc_3c = 1u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_254 = xi_ld32(pnx_sp0 + (-596));
    loc_258 = xi_ld32(pnx_sp0 + (-600));
    loc_25c = xi_ld32(pnx_sp0 + (-604));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_40 = xi_ld32(pnx_sp0 + (-64));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_44 = xi_ld32(pnx_sp0 + (-68));
    goto L_103193f0;
L_103191b3: ;
E_103191b3:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 | 0x40u));
    loc_8 = loc_8 | 0x40u;
L_103191b7: ;
E_103191b7:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xau));
    loc_14 = 0xau;
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    goto L_103191be;
L_103191f7: ;
E_103191f7:
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    if ((loc_8 & 0x40u) == 0u) goto L_10319209;
E_10319201:
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
    t39 = get_int_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)));
    eax = t39;
    goto L_103191e9;
L_10319209: ;
E_10319209:
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(12));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
    t40 = get_int_arg((uint32_t)(pnx_sp0_src + (uint32_t)(12)));
    eax = t40;
    edx = 0u;
    goto L_10319211;
L_10319234: ;
E_10319234:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edx));
    loc_24 = eax;
    loc_20 = edx;
    goto L_1031923a;
L_103192c7: ;
E_103192c7:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 1u));
    t43 = (uint32_t)(pnx_sp0_src + (uint32_t)(-81)) - loc_10;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t43));
    if ((loc_8 >> 8u & 2u) == 0u)
    {
        eax = t43;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_254 = xi_ld32(pnx_sp0 + (-596));
        loc_258 = xi_ld32(pnx_sp0 + (-600));
        loc_25c = xi_ld32(pnx_sp0 + (-604));
        loc_14 = t43;
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_10 = loc_10 + 1u;
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_103192f2;
    }
    eax = t43;
    loc_10 = loc_10 + 1u;
    loc_14 = t43;
E_103192d9:
    if (xi_ld8(XI_PTR(unsigned char *, loc_10) + (0)) != 0x30u) goto L_103192e5;
    ecx = loc_10;
E_103192e1:
    if (eax != 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_254 = xi_ld32(pnx_sp0 + (-596));
        loc_258 = xi_ld32(pnx_sp0 + (-600));
        loc_25c = xi_ld32(pnx_sp0 + (-604));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_40 = xi_ld32(pnx_sp0 + (-64));
        loc_3c = xi_ld32(pnx_sp0 + (-60));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_44 = xi_ld32(pnx_sp0 + (-68));
        goto L_103192f2;
    }
L_103192e5: ;
E_103192e5:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 - 1u));
    xi_st8(XI_PTR(unsigned char *, loc_10) + (-1), (uint8_t)(0x30u));
    eax = eax + 1u;
    ecx = loc_10 - 1u;
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_10 = loc_10 - 1u;
    goto L_103192ef;
L_1031930f: ;
E_1031930f:
    if (!(ebx & 1u)) goto L_1031931a;
E_10319314:
    xi_st8(pnx_sp0 + (-26), (uint8_t)(0x2bu));
    goto L_10319323;
L_1031931a: ;
E_1031931a:
    if ((ebx & 2u) == 0u) goto L_1031932a;
E_1031931f:
    xi_st8(pnx_sp0 + (-26), (uint8_t)(0x20u));
    goto L_10319323;
L_103193c3: ;
E_103193c3:
    xi_st32(pnx_sp0 + (-608), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
    xi_st32(pnx_sp0 + (-612), (uint32_t)(arg1));
    t55 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(t55));
    t56 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(t56));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-24));
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x25cu);
    t57 = (write_string(t56, t55, arg1, (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), ebx, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t58 = (*out_ecx);
    t59 = (*out_edx);
    eax = t57;
    ecx = t58;
    edx = t59;
    goto L_103193d8;
    return eax;
}
