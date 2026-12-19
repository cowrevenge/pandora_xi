/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1030ba2a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_huft_build_1030ba2a.h"

uint32_t D3DX_huft_build(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg3, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[340];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 300;
uint32_t cf;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_100;
    uint32_t loc_104;
    uint32_t loc_108;
    uint32_t loc_10c;
    uint32_t loc_14;
    uint32_t loc_18;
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
    uint32_t loc_8;
    uint32_t loc_80;
    uint32_t loc_c;
    uint32_t of;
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
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1030ba74u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_108 = xi_ld32(pnx_sp0 + (-264)); loc_104 = xi_ld32(pnx_sp0 + (-260)); loc_100 = xi_ld32(pnx_sp0 + (-256)); loc_80 = xi_ld32(pnx_sp0 + (-128)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1030ba74;
    case 0x1030ba82u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030ba82;
    case 0x1030ba87u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030ba87;
    case 0x1030ba8eu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030ba8e;
    case 0x1030ba90u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030ba90;
    case 0x1030ba98u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030ba98;
    case 0x1030baa5u: ecx = in_ecx; ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1030baa5;
    case 0x1030baabu: ecx = in_ecx; ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1030baab;
    case 0x1030bab0u: ecx = in_ecx; ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1030bab0;
    case 0x1030bab7u: ecx = in_ecx; ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1030bab7;
    case 0x1030babau: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1030baba;
    case 0x1030bac0u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1030bac0;
    case 0x1030bac3u: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1030bac3;
    case 0x1030bacbu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1030bacb;
    case 0x1030baceu: eax = machine_eax; ecx = in_ecx; ebx = machine_ebx; in_eax = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1030bace;
    case 0x1030bad7u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bad7;
    case 0x1030bae1u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bae1;
    case 0x1030bae4u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bae4;
    case 0x1030bae8u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bae8;
    case 0x1030bafeu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1030bafe;
    case 0x1030bb0au: eax = machine_eax; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bb0a;
    case 0x1030bb0cu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bb0c;
    case 0x1030bb1au: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bb1a;
    case 0x1030bb1fu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bb1f;
    case 0x1030bb2bu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bb2b;
    case 0x1030bb40u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bb40;
    case 0x1030bb46u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bb46;
    case 0x1030bb7au: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bb7a;
    case 0x1030bb87u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bb87;
    case 0x1030bb97u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bb97;
    case 0x1030bba8u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bba8;
    case 0x1030bbafu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); goto E_1030bbaf;
    case 0x1030bbb6u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bbb6;
    case 0x1030bbb9u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bbb9;
    case 0x1030bbd4u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bbd4;
    case 0x1030bbd6u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bbd6;
    case 0x1030bbe8u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bbe8;
    case 0x1030bbf7u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bbf7;
    case 0x1030bbfcu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bbfc;
    case 0x1030bbfeu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bbfe;
    case 0x1030bc01u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bc01;
    case 0x1030bc0fu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bc0f;
    case 0x1030bc16u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bc16;
    case 0x1030bc32u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bc32;
    case 0x1030bc53u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; goto E_1030bc53;
    case 0x1030bc86u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bc86;
    case 0x1030bc8eu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bc8e;
    case 0x1030bc9au: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bc9a;
    case 0x1030bc9du: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bc9d;
    case 0x1030bcb5u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bcb5;
    case 0x1030bcbbu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bcbb;
    case 0x1030bcc2u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bcc2;
    case 0x1030bcd4u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bcd4;
    case 0x1030bcecu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bcec;
    case 0x1030bcf3u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bcf3;
    case 0x1030bd09u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd09;
    case 0x1030bd0fu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd0f;
    case 0x1030bd28u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_1030bd28;
    case 0x1030bd2bu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd2b;
    case 0x1030bd38u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd38;
    case 0x1030bd3cu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd3c;
    case 0x1030bd40u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd40;
    case 0x1030bd5au: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd5a;
    case 0x1030bd6fu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd6f;
    case 0x1030bd72u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd72;
    case 0x1030bd7bu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd7b;
    case 0x1030bd91u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd91;
    case 0x1030bd99u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bd99;
    case 0x1030bda3u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bda3;
    case 0x1030bda5u: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_10c = xi_ld32(pnx_sp0 + (-268)); loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bda5;
    case 0x1030bdabu: eax = machine_eax; ecx = in_ecx; edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_40 = xi_ld32(pnx_sp0 + (-64)); loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1030bdab;
    default: break;
    }
E_1030ba2a:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-256), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-128), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-124), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-116), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(0u));
    t1 = arg_0x8;
    ecx = arg_0x4;
    edx = t1;
    ebx = t1;
    loc_4 = in_ebp;
    loc_100 = in_ebx;
    loc_104 = in_esi;
    loc_108 = in_edi;
    loc_80 = 0u;
L_1030ba74: ;
E_1030ba74:
    t2 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 4u - 0x80u));
    xi_st32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)(pnx_sp0) + (0)) + xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) * 4u - 0x80u), (uint32_t)(t2 + 1u));
    if (edx != 1u)
    {
        ecx = ecx + 4u;
        edx = edx - 1u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_100 = xi_ld32(pnx_sp0 + (-256));
        loc_104 = xi_ld32(pnx_sp0 + (-260));
        loc_108 = xi_ld32(pnx_sp0 + (-264));
        loc_80 = xi_ld32(pnx_sp0 + (-128));
        goto L_1030ba74;
    }
    edx = edx - 1u;
E_1030ba82:
    t3 = xi_ld32(pnx_sp0 + (-128));
    if (t3 != ebx) goto L_1030ba98;
E_1030ba87:
    xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, in_eax) + (0), (uint32_t)(0u));
L_1030ba8e: ;
E_1030ba8e:
    eax = 0u;
L_1030ba90: ;
E_1030ba90:
    *out_ebx = xi_ld32(pnx_sp0 + (-256));
    *out_esi = xi_ld32(pnx_sp0 + (-260));
    *out_edi = xi_ld32(pnx_sp0 + (-264));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
L_1030ba98: ;
E_1030ba98:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0xfu));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-8), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, in_eax) + (0))));
    ecx = 1u;
    ebx = xi_ld32(XI_PTR(unsigned char *, in_eax) + (0));
    loc_8 = xi_ld32(XI_PTR(unsigned char *, in_eax) + (0));
L_1030baa5: ;
E_1030baa5:
    t4 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    if (t4 != 0u) goto L_1030bab0;
E_1030baab:
    if (ecx + 1u <= 0xfu)
    {
        ecx = ecx + 1u;
        goto L_1030baa5;
    }
    ecx = ecx + 1u;
L_1030bab0: ;
E_1030bab0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ecx));
    if (ebx >= ecx)
    {
        eax = 0xfu;
        loc_c = ecx;
    }
    else
    {
        loc_c = ecx;
E_1030bab7:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
        eax = 0xfu;
        loc_8 = ecx;
    }
L_1030baba: ;
E_1030baba:
    t5 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    if (t5 != 0u) goto L_1030bac3;
E_1030bac0:
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_1030baba;
    }
    eax = eax - 1u;
L_1030bac3: ;
E_1030bac3:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    if (loc_8 <= eax)
    {
        cf = loc_8 < eax;
        pf = PARITY((uint8_t)(loc_8 - eax));
        zf = loc_8 == eax;
        sf = (int32_t)(loc_8 - eax) < 0;
        of = ((loc_8 ^ eax) & (loc_8 ^ loc_8 - eax)) >> 0x1fu;
        loc_30 = eax;
    }
    else
    {
        cf = loc_8 < eax;
        pf = PARITY((uint8_t)(loc_8 - eax));
        zf = loc_8 == eax;
        sf = (int32_t)(loc_8 - eax) < 0;
        of = ((loc_8 ^ eax) & (loc_8 ^ loc_8 - eax)) >> 0x1fu;
        loc_30 = eax;
E_1030bacb:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(eax));
        loc_8 = eax;
    }
E_1030bace:
    xi_st32(XI_PTR(unsigned char *, in_eax) + (0), (uint32_t)(loc_8));
    edx = 1u << (ecx & 0x1fu);
L_1030bae4: ;
E_1030bae4:
    if (ecx < eax) goto L_1030bad7;
E_1030bae8:
    t6 = edx - xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t6));
    if ((int32_t)(edx - xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))))) < 0)
    {
        edx = t6;
        goto L_1030bbaf;
    }
    ecx = eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    edx = t6;
    ebx = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    esi = eax << 2u;
    loc_38 = t6;
E_1030bafe:
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(ebx + edx));
    xi_st32(pnx_sp0 + (-188), (uint32_t)(0u));
    if (eax != 1u)
    {
        eax = eax - 1u;
E_1030bb0a:
        ecx = 0u;
        ebx = 0u;
L_1030bb0c: ;
E_1030bb0c:
        t7 = ecx + xi_ld32(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124))));
        xi_st32(XI_PTR(unsigned char *, ebx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-184))), (uint32_t)(t7));
        if (eax != 1u)
        {
            eax = eax - 1u;
            ecx = t7;
            ebx = ebx + 4u;
            goto L_1030bb0c;
        }
    }
E_1030bb1a:
    ecx = arg_0x4;
    ebx = 0u;
L_1030bb1f: ;
E_1030bb1f:
    t8 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    arg_0x4 = (uint32_t)(ecx + 4u);
    if (t8 == 0u)
    {
        ecx = ecx + 4u;
    }
    else
    {
        eax = t8;
E_1030bb2b:
        t9 = xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
        xi_st32(XI_PTR(unsigned char *, arg9 + t9 * 4u), (uint32_t)(ebx));
        t10 = xi_ld32(pnx_sp0 + (-56));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint32_t)(t9 + 1u));
        ecx = arg_0x4;
        edx = t10;
    }
E_1030bb40:
    if (ebx + 1u < arg_0x8)
    {
        ebx = ebx + 1u;
        goto L_1030bb1f;
    }
E_1030bb46:
    t11 = xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffffffffu));
    t12 = xi_ld32(XI_PTR(unsigned char *, esi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))));
    t13 = xi_ld32(pnx_sp0 + (-8));
    arg_0x8 = (uint32_t)(t12);
    arg_0x4 = (uint32_t)(arg9);
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-252), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if ((int32_t)xi_ld32(pnx_sp0 + (-12)) > (int32_t)xi_ld32(pnx_sp0 + (-48))) goto L_1030bd91;
    eax = xi_ld32(pnx_sp0 + (-12));
    ebx = -t13;
E_1030bb7a:
    xi_st32(pnx_sp0 + (-52), (uint32_t)(eax - 1u));
    t14 = eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
    loc_10 = 0xffffffffu;
    loc_24 = 0u;
    loc_2c = 0u;
    loc_14 = 0u;
    loc_34 = eax - 1u;
    loc_28 = t14;
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1030bb87: ;
E_1030bb87:
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, loc_28) + (0))));
    if (xi_ld32(XI_PTR(unsigned char *, loc_28) + (0)) == 0u) goto L_1030bd7b;
    loc_20 = xi_ld32(XI_PTR(unsigned char *, loc_28) + (0));
L_1030bb97: ;
E_1030bb97:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 - 1u));
    if ((int32_t)loc_c <= (int32_t)(ebx + xi_ld32(pnx_sp0 + (-8))))
    {
        eax = ebx + xi_ld32(pnx_sp0 + (-8));
        loc_20 = loc_20 - 1u;
        goto L_1030bc9d;
    }
    eax = ebx + xi_ld32(pnx_sp0 + (-8));
    loc_20 = loc_20 - 1u;
E_1030bba8:
    ecx = ebx - xi_ld32(pnx_sp0 + (-8));
L_1030bbb9: ;
E_1030bbb9:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 1u));
    t15 = ecx + xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-64), (uint32_t)(t15));
    t16 = eax + xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(t16));
    if (xi_ld32(pnx_sp0 + (-48)) - (ebx + xi_ld32(pnx_sp0 + (-8))) <= xi_ld32(pnx_sp0 + (-8)))
    {
        esi = xi_ld32(pnx_sp0 + (-48)) - (ebx + xi_ld32(pnx_sp0 + (-8)));
        ebx = ebx + xi_ld32(pnx_sp0 + (-8));
        loc_10 = loc_10 + 1u;
        loc_40 = t15;
        loc_3c = t16;
    }
    else
    {
        edx = xi_ld32(pnx_sp0 + (-8));
        ebx = ebx + xi_ld32(pnx_sp0 + (-8));
        loc_10 = loc_10 + 1u;
        loc_40 = t15;
        loc_3c = t16;
E_1030bbd4:
        esi = edx;
    }
E_1030bbd6:
    if (1u << (loc_c - ebx & 0x1fu) <= loc_20 + 1u)
    {
        ecx = loc_c - ebx;
    }
    else
    {
        eax = 1u << (loc_c - ebx & 0x1fu);
        ecx = loc_c - ebx;
        edx = loc_20 + 1u;
E_1030bbe8:
        if (ecx < esi)
        {
            eax = eax - loc_20 - 1u;
            edx = loc_28;
E_1030bbf7:
            if (ecx + 1u >= esi)
            {
                ecx = ecx + 1u;
            }
            else
            {
                ecx = ecx + 1u;
E_1030bbfc:
L_1030bc01: ;
E_1030bc01:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(edx + 4u));
                if (eax << 1u <= xi_ld32(XI_PTR(unsigned char *, edx) + (4))) goto L_1030bc16;
                eax = eax << 1u;
                loc_14 = edx + 4u;
                edx = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
E_1030bc0f:
                if (ecx + 1u < esi)
                {
                    eax = eax - edx;
                    ecx = ecx + 1u;
                    goto L_1030bbfe;
                }
                ecx = ecx + 1u;
            }
        }
    }
L_1030bc16: ;
E_1030bc16:
    t17 = 1u << (ecx & 0x1fu);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t17));
    if (xi_ld32(XI_PTR(unsigned char *, arg8) + (0)) + (1u << (ecx & 0x1fu)) > 0x5a0u)
    {
        edx = t17;
        goto L_1030bdab;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg8) + (0));
    esi = xi_ld32(XI_PTR(unsigned char *, arg8) + (0)) + (1u << (ecx & 0x1fu));
    loc_14 = t17;
E_1030bc32:
    t18 = arg7 + eax * 8u;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t18));
    xi_st32(XI_PTR(unsigned char *, loc_10 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252))), (uint32_t)(t18));
    xi_st32(XI_PTR(unsigned char *, arg8) + (0), (uint32_t)(esi));
    if (xi_ld32(pnx_sp0 + (-16)) == 0u)
    {
E_1030bc86:
        t25 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(XI_PTR(unsigned char *, arg6) + (0), (uint32_t)(t25));
    }
    else
    {
        eax = xi_ld32(pnx_sp0 + (-16));
        edx = loc_10 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-252));
        pf = PARITY((uint8_t)xi_ld32(pnx_sp0 + (-16)));
        zf = xi_ld32(pnx_sp0 + (-16)) == 0u;
        sf = (int32_t)xi_ld32(pnx_sp0 + (-16)) < 0;
E_1030bc53:
        t19 = xi_ld32(pnx_sp0 + (-36));
        xi_st32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192))), (uint32_t)(t19));
        xi_st8(pnx_sp0 + (-27), (uint8_t)(xi_ld8(pnx_sp0 + (-8))));
        xi_st8(pnx_sp0 + (-28), (uint8_t)((uint8_t)ecx));
        t20 = xi_ld32(pnx_sp0 + (-28));
        t21 = xi_ld32(pnx_sp0 + (-64));
        t22 = xi_ld32(XI_PTR(unsigned char *, edx) + (-4));
        t23 = xi_ld32(pnx_sp0 + (-44));
        xi_st32(XI_PTR(unsigned char *, t22 + (t19 >> (t21 & 0x1fu)) * 8u), (uint32_t)(t20));
        t24 = (uint32_t)((int32_t)(t23 - t22) >> 3u) - (t19 >> (t21 & 0x1fu));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(t24));
        xi_st32(XI_PTR(unsigned char *, t22 + (t19 >> (t21 & 0x1fu)) * 8u + 4u), (uint32_t)(t24));
    }
E_1030bc8e:
    t26 = xi_ld32(pnx_sp0 + (-12));
    if ((int32_t)t26 > (int32_t)xi_ld32(pnx_sp0 + (-60)))
    {
        eax = xi_ld32(pnx_sp0 + (-60));
        goto L_1030bbb6;
    }
    eax = xi_ld32(pnx_sp0 + (-60));
E_1030bc9a:
    edx = xi_ld32(pnx_sp0 + (-56));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_2c = xi_ld32(pnx_sp0 + (-44));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_c = xi_ld32(pnx_sp0 + (-12));
L_1030bc9d: ;
E_1030bc9d:
    t27 = arg_0x8;
    xi_st8(pnx_sp0 + (-27), (uint8_t)((uint8_t)((uint8_t)loc_c - (uint8_t)ebx)));
    if (arg_0x4 < arg9 + t27 * 4u)
    {
        eax = arg_0x4;
        ecx = arg9 + t27 * 4u;
E_1030bcbb:
        if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) >= arg3)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1030bcd4:
            xi_st8(XI_PTRP(unsigned char *, pnx_sp0) + (-28), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg5 + eax * 4u - arg3 * 4u)) + 0x50u)));
            eax = xi_ld32(XI_PTR(unsigned char *, arg4 + eax * 4u - arg3 * 4u));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
E_1030bcc2:
            xi_st8(pnx_sp0 + (-28), (uint8_t)((eax < 0x100u) - 1u & 0x60u));
        }
E_1030bcec:
        t28 = arg_0x4;
        arg_0x4 = (uint32_t)(t28 + 4u);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        loc_18 = eax;
    }
    else
    {
E_1030bcb5:
        xi_st8(pnx_sp0 + (-28), (uint8_t)(0xc0u));
    }
E_1030bcf3:
    if (loc_24 >> (ebx & 0x1fu) < loc_14)
    {
        eax = loc_24 >> (ebx & 0x1fu);
        esi = 1u << (loc_c - ebx & 0x1fu);
E_1030bd09:
        ecx = eax * 8u + loc_2c;
L_1030bd0f: ;
E_1030bd0f:
        t29 = xi_ld32(pnx_sp0 + (-28));
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t29));
        t30 = xi_ld32(pnx_sp0 + (-24));
        xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t30));
        if (eax + esi < xi_ld32(pnx_sp0 + (-20)))
        {
            eax = eax + esi;
            ecx = ecx + esi * 8u;
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_24 = xi_ld32(pnx_sp0 + (-36));
            loc_2c = xi_ld32(pnx_sp0 + (-44));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
            loc_28 = xi_ld32(pnx_sp0 + (-40));
            loc_20 = xi_ld32(pnx_sp0 + (-32));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            goto L_1030bd0f;
        }
E_1030bd28:
        edx = xi_ld32(pnx_sp0 + (-56));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
E_1030bd2b:
    eax = 1u << (loc_34 & 0x1fu);
    esi = loc_24;
L_1030bd3c: ;
E_1030bd3c:
    if ((esi & eax) != 0u) goto L_1030bd38;
E_1030bd40:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(esi ^ eax));
    t31 = (1u << (ebx & 0x1fu)) - 1u & (esi ^ eax);
    if (t31 == xi_ld32(XI_PTR(unsigned char *, loc_10 * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-192)))))
    {
        loc_24 = esi ^ eax;
        goto L_1030bd72;
    }
    loc_24 = esi ^ eax;
    eax = loc_10;
L_1030bd5a: ;
E_1030bd5a:
    t32 = ebx - xi_ld32(pnx_sp0 + (-8));
    if (((1u << (t32 & 0x1fu)) - 1u & loc_24) != xi_ld32(XI_PTR(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-196)))))
    {
        eax = eax - 1u;
        ebx = t32;
        goto L_1030bd5a;
    }
    eax = eax - 1u;
    ebx = t32;
E_1030bd6f:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(eax));
    loc_10 = eax;
L_1030bd72: ;
E_1030bd72:
    if (loc_20 != 0u) goto L_1030bb97;
L_1030bd7b: ;
E_1030bd7b:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28 + 4u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34 + 1u));
    if ((int32_t)(loc_c + 1u) <= (int32_t)xi_ld32(pnx_sp0 + (-48)))
    {
        loc_34 = loc_34 + 1u;
        loc_28 = loc_28 + 4u;
        loc_c = loc_c + 1u;
        goto L_1030bb87;
    }
L_1030bd91: ;
E_1030bd91:
    if (edx == 0u) goto L_1030ba8e;
E_1030bd99:
    t33 = xi_ld32(pnx_sp0 + (-48));
    if (t33 == 1u) goto L_1030ba8e;
E_1030bda3:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0xfffffffbu));
    loc_10c = 0xfffffffbu;
L_1030bda5: ;
E_1030bda5:
    eax = loc_10c;
    goto L_1030ba90;
L_1030bad7: ;
E_1030bad7:
    if ((int32_t)(edx - xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))))) < 0)
    {
        edx = edx - xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
        goto L_1030bbaf;
    }
    edx = edx - xi_ld32(XI_PTR(unsigned char *, ecx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
E_1030bae1:
    ecx = ecx + 1u;
    edx = edx << 1u;
    goto L_1030bae4;
L_1030bbaf: ;
E_1030bbaf:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0xfffffffdu));
    loc_10c = 0xfffffffdu;
    goto L_1030bda5;
L_1030bbb6: ;
E_1030bbb6:
    ecx = xi_ld32(pnx_sp0 + (-64));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_1030bbb9;
L_1030bbfe: ;
E_1030bbfe:
    edx = loc_14;
    goto L_1030bc01;
L_1030bd38: ;
E_1030bd38:
    esi = esi ^ eax;
    eax = eax >> 1u;
    goto L_1030bd3c;
L_1030bdab: ;
E_1030bdab:
    xi_st32(pnx_sp0 + (-268), (uint32_t)(0xfffffffcu));
    loc_10c = 0xfffffffcu;
    goto L_1030bda5;
    return eax;
}
