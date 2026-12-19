/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030dcbd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflate_fast_1030dcbd.h"

uint32_t D3DX_inflate_fast(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0x18, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_8;
    uint32_t loc_c;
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
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1030dceau: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dcea;
    case 0x1030dcefu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dcef;
    case 0x1030dcf4u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dcf4;
    case 0x1030dd13u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dd13;
    case 0x1030dd28u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dd28;
    case 0x1030dd2du: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dd2d;
    case 0x1030dd42u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dd42;
    case 0x1030dd4bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dd4b;
    case 0x1030dd62u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dd62;
    case 0x1030dd6cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dd6c;
    case 0x1030dd7cu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dd7c;
    case 0x1030dda0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dda0;
    case 0x1030ddbau: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030ddba;
    case 0x1030ddbdu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030ddbd;
    case 0x1030ddd7u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030ddd7;
    case 0x1030dde0u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dde0;
    case 0x1030ddfcu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030ddfc;
    case 0x1030de04u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030de04;
    case 0x1030de09u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030de09;
    case 0x1030de1fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030de1f;
    case 0x1030de23u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030de23;
    case 0x1030de50u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030de50;
    case 0x1030de6au: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030de6a;
    case 0x1030de7fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030de7f;
    case 0x1030de82u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030de82;
    case 0x1030de92u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030de92;
    case 0x1030de95u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030de95;
    case 0x1030de98u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030de98;
    case 0x1030dea3u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dea3;
    case 0x1030deabu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030deab;
    case 0x1030dec1u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dec1;
    case 0x1030decau: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030deca;
    case 0x1030ded4u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030ded4;
    case 0x1030dee3u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dee3;
    case 0x1030dee5u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030dee5;
    case 0x1030deebu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030deeb;
    case 0x1030df01u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030df01;
    case 0x1030df03u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030df03;
    case 0x1030df0bu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030df0b;
    case 0x1030df18u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030df18;
    case 0x1030df1fu: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030df1f;
    case 0x1030df21u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030df21;
    case 0x1030df2au: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030df2a;
    case 0x1030df38u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030df38;
    case 0x1030df3au: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030df3a;
    case 0x1030df41u: eax = in_eax; ecx = in_ecx; edx = (*out_edx); ebx = in_ebx; esi = in_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-40)); *out_esi = xi_ld32(pnx_sp0 + (-36)); goto E_1030df41;
    default: break;
    }
E_1030dcbd:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x18) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x18) + (4));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg5) + (52));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg5) + (48));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg5) + (28));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg5) + (32));
    t7 = arg_0x18;
    t8 = xi_ld32(XI_PTR(unsigned char *, arg5) + (52));
    arg_0x18 = (uint32_t)(t3);
    if (t8 >= t4)
    {
        ecx = t3;
        edx = t5;
        ebx = t6;
        esi = t7;
        loc_c = t1;
        loc_8 = t2;
E_1030dcef:
        eax = xi_ld32(XI_PTR(unsigned char *, arg5) + (44)) - ecx;
    }
    else
    {
        eax = t4;
        ecx = t3;
        edx = t5;
        ebx = t6;
        esi = t7;
        loc_c = t1;
        loc_8 = t2;
E_1030dcea:
        eax = eax - ecx - 1u;
    }
E_1030dcf4:
    t9 = xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + arg_0x4 * 4u));
    t10 = xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + arg_0x8 * 4u));
    loc_14 = eax;
    loc_18 = t9;
    loc_1c = t10;
L_1030dd28: ;
E_1030dd28:
    if (edx < 0x14u)
    {
        cf = edx < 0x14u;
        goto L_1030dd13;
    }
E_1030dd2d:
    t11 = xi_ld8(XI_PTR(unsigned char *, arg3 + (loc_18 & ebx) * 8u));
    arg_0x8 = (uint32_t)(t11);
    eax = arg3 + (loc_18 & ebx) * 8u;
    pf = PARITY((uint8_t)t11);
    zf = t11 == 0u;
    sf = (int32_t)t11 < 0;
L_1030dd62: ;
E_1030dd62:
    if (zf)
    {
        ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        goto L_1030deab;
    }
    ecx = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
E_1030dd6c:
    if ((arg_0x8 & 0x10u) == 0u)
    {
        edx = edx - xi_ld8(XI_PTR(unsigned char *, eax) + (1));
        ebx = ebx >> (ecx & 0x1fu);
        ecx = arg_0x8;
        goto L_1030dd42;
    }
    edx = edx - xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    ebx = ebx >> (ecx & 0x1fu);
    ecx = arg_0x8;
E_1030dd7c:
    arg_0x8 = (uint32_t)(ecx & 0xfu);
    t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + (ecx & 0xfu) * 4u)) & ebx);
    t13 = ebx >> (arg_0x8 & 0x1fu);
    t14 = arg_0x8;
    arg_0x4 = (uint32_t)(t13);
    if (edx - t14 >= 0xfu)
    {
        edx = edx - t14;
        ebx = t13;
        loc_10 = t12;
        goto L_1030ddbd;
    }
    ebx = t13;
    cf = edx - t14 < 0xfu;
    edx = edx - t14;
    loc_10 = t12;
L_1030dda0: ;
E_1030dda0:
    if (edx + 8u < 0xfu)
    {
        ebx = ebx | (uint32_t)xi_ld8(XI_PTR(unsigned char *, loc_c) + (0)) << (edx & 0x1fu);
        cf = edx + 8u < 0xfu;
        edx = edx + 8u;
        loc_c = loc_c + 1u;
        loc_8 = loc_8 - 1u;
        goto L_1030dda0;
    }
    ebx = ebx | (uint32_t)xi_ld8(XI_PTR(unsigned char *, loc_c) + (0)) << (edx & 0x1fu);
    edx = edx + 8u;
    loc_c = loc_c + 1u;
    loc_8 = loc_8 - 1u;
E_1030ddba:
    arg_0x4 = (uint32_t)(ebx);
L_1030ddbd: ;
E_1030ddbd:
    t15 = arg_0x4;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (4), (uint32_t)(t15 >> (xi_ld8(XI_PTR(unsigned char *, arg4 + (loc_1c & ebx) * 8u + 1u)) & 0x1fu)));
    eax = arg4 + (loc_1c & ebx) * 8u;
    edx = edx - xi_ld8(XI_PTR(unsigned char *, arg4 + (loc_1c & ebx) * 8u + 1u));
L_1030ddfc: ;
E_1030ddfc:
    if ((xi_ld8(XI_PTR(unsigned char *, eax) + (0)) & 0x10u) == 0u)
    {
        ebx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        goto L_1030ddd7;
    }
    ebx = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
E_1030de04:
    ebx = ebx & 0xfu;
L_1030de1f: ;
E_1030de1f:
    if (edx < ebx)
    {
        cf = edx < ebx;
        goto L_1030de09;
    }
E_1030de23:
    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (4)) + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + ebx * 4u)) & arg_0x4);
    t17 = xi_ld32(XI_PTR(unsigned char *, arg5) + (40));
    arg_0x8 = (uint32_t)(t16);
    t18 = arg_0x4;
    arg_0x4 = (uint32_t)(t18 >> (ebx & 0x1fu));
    if (arg_0x18 - t17 < arg_0x8)
    {
        eax = t17;
        edx = edx - ebx;
        loc_14 = loc_14 - loc_10;
E_1030de6a:
        t23 = eax + arg_0x8 - arg_0x18;
        t24 = xi_ld32(XI_PTR(unsigned char *, arg5) + (44));
        arg_0x8 = (uint32_t)(t23);
        if (loc_10 <= t23)
        {
            eax = t24 - t23;
        }
        else
        {
            eax = t24 - t23;
            ecx = t23;
E_1030de7f:
            loc_10 = loc_10 - ecx;
L_1030de82: ;
E_1030de82:
            t25 = arg_0x18;
            t26 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
            t27 = arg_0x18;
            arg_0x18 = (uint32_t)(t25 + 1u);
            t28 = arg_0x8;
            arg_0x8 = (uint32_t)(t28 - 1u);
            xi_st8(XI_PTR(unsigned char *, t27) + (0), (uint8_t)((uint8_t)t26));
            if (t28 != 1u)
            {
                eax = eax + 1u;
                ecx = (ecx & 0xffffff00u) | t26;
                goto L_1030de82;
            }
            ebx = t27;
E_1030de92:
            eax = xi_ld32(XI_PTR(unsigned char *, arg5) + (40));
        }
E_1030de95:
        ecx = arg_0x18;
    }
    else
    {
        edx = edx - ebx;
        loc_14 = loc_14 - loc_10;
E_1030de50:
        t19 = arg_0x18;
        t20 = arg_0x8;
        t21 = xi_ld8(XI_PTR(unsigned char *, t19 - arg_0x8));
        xi_st8(XI_PTR(unsigned char *, t19) + (0), (uint8_t)((uint8_t)t21));
        t22 = xi_ld8(XI_PTR(unsigned char *, t19 - t20 + 1u));
        xi_st8(XI_PTR(unsigned char *, t19) + (1), (uint8_t)((uint8_t)t22));
        eax = t19 - t20 + 2u;
        ecx = t19 + 2u;
        ebx = ((ebx | t21) & 0xffffff00u) | t22;
        loc_10 = loc_10 - 2u;
    }
L_1030de98: ;
E_1030de98:
    t29 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t29));
    if (loc_10 != 1u)
    {
        eax = eax + 1u;
        ecx = ecx + 1u;
        ebx = (ebx & 0xffffff00u) | t29;
        loc_10 = loc_10 - 1u;
        goto L_1030de98;
    }
    ecx = ecx + 1u;
E_1030dea3:
    t30 = arg_0x4;
    arg_0x18 = (uint32_t)(ecx);
    ebx = t30;
L_1030dec1: ;
E_1030dec1:
    if (loc_14 < 0x102u) goto L_1030ded4;
E_1030deca:
    if (loc_8 >= 0xau) goto L_1030dd28;
L_1030ded4: ;
E_1030ded4:
    if (edx >> 3u >= xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - loc_8)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4)) - loc_8;
    }
    else
    {
        eax = edx >> 3u;
E_1030dee3:
        ecx = eax;
    }
E_1030dee5:
    t45 = arg_0x8;
    arg_0x8 = (uint32_t)(0u);
L_1030df41: ;
E_1030df41:
    xi_st32(XI_PTR(unsigned char *, arg5) + (32), (uint32_t)(ebx));
    t46 = edx - (ecx << 3u);
    xi_st32(XI_PTR(unsigned char *, arg5) + (28), (uint32_t)(t46));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(ecx + loc_8));
    t47 = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(loc_c - ecx));
    t48 = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
    t49 = arg_0x18;
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(loc_c + t48 - ecx - t47));
    xi_st32(XI_PTR(unsigned char *, arg5) + (52), (uint32_t)(t49));
    *out_edx = loc_8;
    return arg_0x8;
L_1030dd13: ;
E_1030dd13:
    ebx = ebx | (uint32_t)xi_ld8(XI_PTR(unsigned char *, loc_c) + (0)) << (edx & 0x1fu);
    edx = edx + 8u;
    loc_c = loc_c + 1u;
    loc_8 = loc_8 - 1u;
    goto L_1030dd28;
L_1030dd42: ;
E_1030dd42:
    if ((ecx & 0x40u) != 0u) goto L_1030df0b;
E_1030dd4b:
    t38 = xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * 8u + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + ecx * 4u)) & ebx) * 8u));
    t39 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t40 = xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + ecx * 4u));
    arg_0x8 = (uint32_t)(t38);
    eax = eax + t39 * 8u + (t40 & ebx) * 8u;
    pf = PARITY((uint8_t)t38);
    zf = t38 == 0u;
    sf = (int32_t)t38 < 0;
    goto L_1030dd62;
L_1030ddd7: ;
E_1030ddd7:
    if ((ebx & 0x40u) != 0u) goto L_1030deeb;
E_1030dde0:
    t32 = arg_0x4;
    t33 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t34 = xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + ebx * 4u));
    t35 = arg_0x4;
    t36 = xi_ld8(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, eax) + (4)) * 8u + (xi_ld32(XI_PTR(unsigned char *, 0x103cff60u + ebx * 4u)) & arg_0x4) * 8u + 1u));
    arg_0x4 = (uint32_t)(t32 >> (t36 & 0x1fu));
    arg_0x8 = (uint32_t)(t36);
    eax = eax + t33 * 8u + (t34 & t35) * 8u;
    edx = edx - t36;
    goto L_1030ddfc;
L_1030de09: ;
E_1030de09:
    t31 = arg_0x4;
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (4), (uint32_t)(t31 | (uint32_t)xi_ld8(XI_PTR(unsigned char *, loc_c) + (0)) << (edx & 0x1fu)));
    edx = edx + 8u;
    loc_c = loc_c + 1u;
    loc_8 = loc_8 - 1u;
    goto L_1030de1f;
L_1030deab: ;
E_1030deab:
    t41 = arg_0x18;
    t42 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
    t43 = arg_0x18;
    t44 = xi_ld8(XI_PTR(unsigned char *, eax) + (1));
    arg_0x18 = (uint32_t)(t41 + 1u);
    xi_st8(XI_PTR(unsigned char *, t43) + (0), (uint8_t)((uint8_t)t42));
    edx = edx - t44;
    ebx = ebx >> (ecx & 0x1fu);
    loc_14 = loc_14 - 1u;
    goto L_1030dec1;
L_1030deeb: ;
E_1030deeb:
    t37 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103496acu));
    if (edx >> 3u >= t37 - loc_8)
    {
        ecx = t37 - loc_8;
    }
    else
    {
        eax = edx >> 3u;
E_1030df01:
        ecx = eax;
    }
E_1030df03:
    ebx = arg_0x4;
L_1030df3a: ;
E_1030df3a:
    arg_0x8 = (uint32_t)(0xfffffffdu);
    goto L_1030df41;
L_1030df0b: ;
E_1030df0b:
    if ((ecx & 0x20u) == 0u)
    {
        eax = edx >> 3u;
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        goto L_1030df2a;
    }
    eax = edx >> 3u;
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
E_1030df18:
    if (eax >= ecx - loc_8)
    {
        ecx = ecx - loc_8;
    }
    else
    {
E_1030df1f:
        ecx = eax;
    }
E_1030df21:
    arg_0x8 = (uint32_t)(1u);
    goto L_1030df41;
L_1030df2a: ;
E_1030df2a:
    xi_st32(XI_PTR(unsigned char *, esi) + (24), (uint32_t)(0x103496c4u));
    if (eax >= ecx - loc_8)
    {
        ecx = ecx - loc_8;
    }
    else
    {
E_1030df38:
        ecx = eax;
    }
    goto L_1030df3a;
    return eax;
}
