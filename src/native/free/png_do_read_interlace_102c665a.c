/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c665a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_do_read_interlace_102c665a.h"

void png_do_read_interlace(uint32_t pnx_entry, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x7, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[140];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 100;
uint32_t cf;
    uint32_t eax;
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
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_4;
    uint32_t loc_8;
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
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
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
    case 0x102c6685u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c6685;
    case 0x102c668du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c668d;
    case 0x102c66acu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c66ac;
    case 0x102c66b3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c66b3;
    case 0x102c66b7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c66b7;
    case 0x102c66d9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c66d9;
    case 0x102c66e6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c66e6;
    case 0x102c66f0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c66f0;
    case 0x102c66f3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102c66f3;
    case 0x102c6700u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c6700;
    case 0x102c670bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); goto E_102c670b;
    case 0x102c671bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c671b;
    case 0x102c6720u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c6720;
    case 0x102c673cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c673c;
    case 0x102c676au: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c676a;
    case 0x102c6798u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c6798;
    case 0x102c67a4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c67a4;
    case 0x102c67b6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c67b6;
    case 0x102c67bbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c67bb;
    case 0x102c67beu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c67be;
    case 0x102c67dfu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c67df;
    case 0x102c67e7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c67e7;
    case 0x102c67eau: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c67ea;
    case 0x102c67efu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c67ef;
    case 0x102c67f2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c67f2;
    case 0x102c67f7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c67f7;
    case 0x102c6800u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6800;
    case 0x102c6803u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6803;
    case 0x102c6810u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6810;
    case 0x102c6815u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c6815;
    case 0x102c6833u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c6833;
    case 0x102c6855u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c6855;
    case 0x102c6881u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c6881;
    case 0x102c688du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c688d;
    case 0x102c689fu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c689f;
    case 0x102c68a4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c68a4;
    case 0x102c68a7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c68a7;
    case 0x102c68c8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c68c8;
    case 0x102c68d0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c68d0;
    case 0x102c68d3u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c68d3;
    case 0x102c68d8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c68d8;
    case 0x102c68dbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c68db;
    case 0x102c68e0u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c68e0;
    case 0x102c68e9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c68e9;
    case 0x102c68ecu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c68ec;
    case 0x102c68f9u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c68f9;
    case 0x102c68feu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c68fe;
    case 0x102c691cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c691c;
    case 0x102c6939u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c6939;
    case 0x102c6961u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; in_ebx = xi_ld32(pnx_sp0 + (-56)); in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-56)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_102c6961;
    case 0x102c6969u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6969;
    case 0x102c697bu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c697b;
    case 0x102c6980u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c6980;
    case 0x102c6983u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c6983;
    case 0x102c69a4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c69a4;
    case 0x102c69acu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; goto E_102c69ac;
    case 0x102c69afu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c69af;
    case 0x102c69b4u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_102c69b4;
    case 0x102c69b7u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c69b7;
    case 0x102c69bcu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c69bc;
    case 0x102c69c5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c69c5;
    case 0x102c69c8u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c69c8;
    case 0x102c69d5u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c69d5;
    case 0x102c69ebu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; cf = in_cf; pf = in_pf; zf = in_zf; sf = in_sf; of = in_of; loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c69eb;
    default: break;
    }
E_102c665a:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(in_edi));
    t1 = arg_0x4 + 0x100u;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (236)) + 1u == 0u)
    {
        ebx = in_ebx;
        loc_4 = in_ebp;
        loc_30 = in_esi;
        loc_34 = in_edi;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (236)) + 1u;
        edx = t1;
        esi = xi_ld8(XI_PTR(unsigned char *, arg_0x4) + (292));
        edi = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (112));
        loc_8 = t1;
E_102c6685:
        if (edx == 0u)
        {
            ebx = in_ebx;
            loc_4 = in_ebp;
            loc_30 = in_esi;
            loc_34 = in_edi;
        }
        else
        {
E_102c668d:
            xi_st32(pnx_sp0 + (-56), (uint32_t)(in_ebx));
            t2 = xi_ld32(XI_PTR(unsigned char *, 0x10342ec8u + esi * 4u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t2));
            t3 = xi_ld8(XI_PTR(unsigned char *, edx) + (11));
            if (t3 == 1u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
                esi = xi_ld32(XI_PTR(unsigned char *, edx) + (0)) * xi_ld32(XI_PTR(unsigned char *, 0x10342ec8u + esi * 4u));
                loc_10 = t2;
E_102c68fe:
                t29 = ecx + ((eax - 1u) >> 3u);
                xi_st32(pnx_sp0 + (-36), (uint32_t)(t29));
                t30 = ecx + ((esi - 1u) >> 3u);
                xi_st32(pnx_sp0 + (-12), (uint32_t)(t30));
                if ((edi & 0x10000u) == 0u)
                {
                    ebx = t29;
                    loc_24 = t29;
                    loc_c = t30;
E_102c6939:
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(7u));
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(7u));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(7u));
                    t33 = xi_ld32(pnx_sp0 + (-28));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
                    ecx = esi - 1u & 7u;
                    edx = 7u - (eax - 1u & 7u);
                    edi = 7u - (esi - 1u & 7u);
                    loc_20 = 7u;
                    loc_18 = 1u;
                    loc_1c = 0u;
                }
                else
                {
                    ebx = t29;
                    loc_24 = t29;
                    loc_c = t30;
E_102c691c:
                    t31 = xi_ld32(pnx_sp0 + (-32));
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                    t32 = xi_ld32(pnx_sp0 + (-24));
                    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xffffffffu));
                    xi_st32(pnx_sp0 + (-28), (uint32_t)(7u));
                    edx = eax - 1u & 7u;
                    edi = esi - 1u & 7u;
                    loc_20 = 0u;
                    loc_18 = 0xffffffffu;
                    loc_1c = 7u;
                }
E_102c6961:
                t34 = xi_ld32(pnx_sp0 + (-20));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                if (eax == 0u)
                {
                    loc_4 = in_ebp;
                    loc_30 = in_esi;
                    loc_34 = in_edi;
                    loc_38 = in_ebx;
                    goto L_102c69d5;
                }
                cf = 0u;
                pf = PARITY((uint8_t)eax);
                zf = eax == 0u;
                sf = (int32_t)eax < 0;
                of = 0u;
                loc_4 = in_ebp;
                loc_30 = in_esi;
                loc_34 = in_edi;
                loc_38 = in_ebx;
                loc_14 = 0u;
L_102c6969: ;
E_102c6969:
                t35 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
                arg_0x7 = (uint32_t)(((edx & 0x1fu) != 0u ? t35 >> (edx & 0x1fu) : t35) & 1u);
                if ((int32_t)loc_10 > 0)
                {
                    eax = (eax & 0xffffff00u) | (((edx & 0x1fu) != 0u ? t35 >> (edx & 0x1fu) : t35) & 1u);
                    ecx = loc_10;
E_102c697b:
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(ecx));
                    loc_28 = ecx;
L_102c6983: ;
E_102c6983:
                    xi_st32(pnx_sp0 + (-60), (uint32_t)(7u));
                    xi_st8(XI_PTR(unsigned char *, loc_c) + (0), (uint8_t)((uint8_t)(((uint8_t)(uint32_t)((int32_t)0x7f7fu >> ((7u - edi & 0x1fu) < 0x20u ? 7u - edi & 0x1fu : 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, loc_c) + (0))) | ((edi & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (edi & 0x1fu)) : (uint8_t)eax))));
                    if (edi != loc_20)
                    {
                        eax = loc_c;
E_102c69ac:
                        edi = edi + xi_ld32(pnx_sp0 + (-24));
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                    }
                    else
                    {
                        eax = loc_c;
E_102c69a4:
                        t36 = xi_ld32(pnx_sp0 + (-12));
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(t36 - 1u));
                        edi = xi_ld32(pnx_sp0 + (-28));
                        loc_c = t36 - 1u;
                    }
E_102c69af:
                    t37 = xi_ld32(pnx_sp0 + (-40));
                    xi_st32(pnx_sp0 + (-40), (uint32_t)(t37 - 1u));
                    if (t37 != 1u)
                    {
                        loc_28 = t37 - 1u;
                        goto L_102c6980;
                    }
E_102c69b4:
                    ebx = xi_ld32(pnx_sp0 + (-36));
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_30 = xi_ld32(pnx_sp0 + (-48));
                    loc_34 = xi_ld32(pnx_sp0 + (-52));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_38 = xi_ld32(pnx_sp0 + (-56));
                    loc_10 = xi_ld32(pnx_sp0 + (-16));
                    loc_24 = xi_ld32(pnx_sp0 + (-36));
                    loc_20 = xi_ld32(pnx_sp0 + (-32));
                    loc_18 = xi_ld32(pnx_sp0 + (-24));
                    loc_1c = xi_ld32(pnx_sp0 + (-28));
                    loc_14 = xi_ld32(pnx_sp0 + (-20));
                }
E_102c69b7:
                if (edx != loc_20)
                {
E_102c69c5:
                    edx = edx + loc_18;
                }
                else
                {
E_102c69bc:
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx - 1u));
                    edx = loc_1c;
                    loc_24 = ebx - 1u;
                    ebx = ebx - 1u;
                }
E_102c69c8:
                xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
                if (loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)))
                {
                    eax = loc_8;
                    ecx = loc_14 + 1u;
                    cf = loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, loc_8) + (0));
                    pf = PARITY((uint8_t)(loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))));
                    zf = loc_14 + 1u == xi_ld32(XI_PTR(unsigned char *, loc_8) + (0));
                    sf = (int32_t)(loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) < 0;
                    of = ((loc_14 + 1u ^ xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) & (loc_14 + 1u ^ loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)))) >> 0x1fu;
                    loc_14 = loc_14 + 1u;
                    goto L_102c6969;
                }
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edx) + (0));
                ebx = t3 - 1u;
                esi = xi_ld32(XI_PTR(unsigned char *, edx) + (0)) * xi_ld32(XI_PTR(unsigned char *, 0x10342ec8u + esi * 4u));
                edx = t3;
                loc_10 = t2;
E_102c66ac:
                if (ebx == 1u)
                {
E_102c6815:
                    t21 = ecx + ((eax - 1u) >> 2u);
                    xi_st32(pnx_sp0 + (-36), (uint32_t)(t21));
                    t22 = ecx + ((esi - 1u) >> 2u);
                    xi_st32(pnx_sp0 + (-12), (uint32_t)(t22));
                    if ((edi & 0x10000u) == 0u)
                    {
                        ebx = t21;
                        loc_24 = t21;
                        loc_c = t22;
E_102c6855:
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(3u));
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(3u));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(6u));
                        t24 = xi_ld32(pnx_sp0 + (-28));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
                        ecx = esi - 1u & 3u;
                        edx = -((eax - 1u & 3u) * 2u) + 6u;
                        edi = -((esi - 1u & 3u) * 2u) + 6u;
                        loc_20 = 6u;
                        loc_1c = 0u;
                        loc_18 = 2u;
                    }
                    else
                    {
                        ebx = t21;
                        loc_24 = t21;
                        loc_c = t22;
E_102c6833:
                        t23 = xi_ld32(pnx_sp0 + (-32));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)(6u));
                        xi_st32(pnx_sp0 + (-24), (uint32_t)(0xfffffffeu));
                        edx = eax * 2u - 1u & 6u;
                        edi = esi * 2u - 1u & 6u;
                        loc_20 = 0u;
                        loc_1c = 6u;
                        loc_18 = 0xfffffffeu;
                    }
E_102c6881:
                    t25 = xi_ld32(pnx_sp0 + (-20));
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                    if (eax == 0u)
                    {
                        loc_4 = in_ebp;
                        loc_30 = in_esi;
                        loc_34 = in_edi;
                        loc_38 = in_ebx;
                        goto L_102c69d5;
                    }
                    cf = 0u;
                    pf = PARITY((uint8_t)eax);
                    zf = eax == 0u;
                    sf = (int32_t)eax < 0;
                    of = 0u;
                    loc_4 = in_ebp;
                    loc_30 = in_esi;
                    loc_34 = in_edi;
                    loc_38 = in_ebx;
                    loc_14 = 0u;
L_102c688d: ;
E_102c688d:
                    t26 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
                    arg_0x7 = (uint32_t)(((edx & 0x1fu) != 0u ? t26 >> (edx & 0x1fu) : t26) & 3u);
                    if ((int32_t)loc_10 > 0)
                    {
                        eax = (eax & 0xffffff00u) | (((edx & 0x1fu) != 0u ? t26 >> (edx & 0x1fu) : t26) & 3u);
                        ecx = loc_10;
E_102c689f:
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(ecx));
                        loc_28 = ecx;
L_102c68a7: ;
E_102c68a7:
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(6u));
                        xi_st8(XI_PTR(unsigned char *, loc_c) + (0), (uint8_t)((uint8_t)(((uint8_t)(uint32_t)((int32_t)0x3f3fu >> ((6u - edi & 0x1fu) < 0x20u ? 6u - edi & 0x1fu : 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, loc_c) + (0))) | ((edi & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (edi & 0x1fu)) : (uint8_t)eax))));
                        if (edi != loc_20)
                        {
                            eax = loc_c;
E_102c68d0:
                            edi = edi + xi_ld32(pnx_sp0 + (-24));
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                        }
                        else
                        {
                            eax = loc_c;
E_102c68c8:
                            t27 = xi_ld32(pnx_sp0 + (-12));
                            xi_st32(pnx_sp0 + (-12), (uint32_t)(t27 - 1u));
                            edi = xi_ld32(pnx_sp0 + (-28));
                            loc_c = t27 - 1u;
                        }
E_102c68d3:
                        t28 = xi_ld32(pnx_sp0 + (-40));
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t28 - 1u));
                        if (t28 != 1u)
                        {
                            loc_28 = t28 - 1u;
                            goto L_102c68a4;
                        }
E_102c68d8:
                        ebx = xi_ld32(pnx_sp0 + (-36));
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_30 = xi_ld32(pnx_sp0 + (-48));
                        loc_34 = xi_ld32(pnx_sp0 + (-52));
                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                        loc_38 = xi_ld32(pnx_sp0 + (-56));
                        loc_10 = xi_ld32(pnx_sp0 + (-16));
                        loc_24 = xi_ld32(pnx_sp0 + (-36));
                        loc_20 = xi_ld32(pnx_sp0 + (-32));
                        loc_1c = xi_ld32(pnx_sp0 + (-28));
                        loc_18 = xi_ld32(pnx_sp0 + (-24));
                        loc_14 = xi_ld32(pnx_sp0 + (-20));
                    }
E_102c68db:
                    if (edx != loc_20)
                    {
E_102c68e9:
                        edx = edx + loc_18;
                    }
                    else
                    {
E_102c68e0:
                        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx - 1u));
                        edx = loc_1c;
                        loc_24 = ebx - 1u;
                        ebx = ebx - 1u;
                    }
E_102c68ec:
                    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
                    if (loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)))
                    {
                        eax = loc_8;
                        ecx = loc_14 + 1u;
                        cf = loc_14 + 1u < xi_ld32(XI_PTR(unsigned char *, loc_8) + (0));
                        pf = PARITY((uint8_t)(loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))));
                        zf = loc_14 + 1u == xi_ld32(XI_PTR(unsigned char *, loc_8) + (0));
                        sf = (int32_t)(loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) < 0;
                        of = ((loc_14 + 1u ^ xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) & (loc_14 + 1u ^ loc_14 + 1u - xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)))) >> 0x1fu;
                        loc_14 = loc_14 + 1u;
                        goto L_102c688d;
                    }
E_102c68f9: ;
                }
                else
                {
                    ebx = ebx - 1u;
E_102c66b3:
                    if (ebx == 2u)
                    {
E_102c6720:
                        t13 = ecx + ((eax - 1u) >> 1u);
                        xi_st32(pnx_sp0 + (-40), (uint32_t)(t13));
                        t14 = ecx + ((esi - 1u) >> 1u);
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(t14));
                        if ((edi & 0x10000u) == 0u)
                        {
                            ebx = t13;
                            loc_28 = t13;
                            loc_c = t14;
E_102c676a:
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(4u));
                            t16 = xi_ld32(pnx_sp0 + (-24));
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
                            ecx = (esi - 1u & 1u) << 2u;
                            edx = 4u - ((eax - 1u & 1u) << 2u);
                            edi = 4u - ((esi - 1u & 1u) << 2u);
                            loc_18 = 0u;
                            loc_14 = 4u;
                            loc_1c = 4u;
                        }
                        else
                        {
                            edx = t14;
                            ebx = t13;
                            loc_28 = t13;
                            loc_c = t14;
E_102c673c:
                            xi_st32(pnx_sp0 + (-24), (uint32_t)(4u));
                            t15 = xi_ld32(pnx_sp0 + (-20));
                            xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
                            xi_st32(pnx_sp0 + (-28), (uint32_t)(0xfffffffcu));
                            ecx = esi << 2u;
                            edx = 0xffffffffu - (eax << 2u) & 4u;
                            edi = 0xffffffffu - (esi << 2u) & 4u;
                            loc_18 = 4u;
                            loc_14 = 0u;
                            loc_1c = 0xfffffffcu;
                        }
E_102c6798:
                        t17 = xi_ld32(pnx_sp0 + (-32));
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
                        if (eax == 0u)
                        {
                            loc_4 = in_ebp;
                            loc_30 = in_esi;
                            loc_34 = in_edi;
                            loc_38 = in_ebx;
                            goto L_102c69d5;
                        }
                        cf = 0u;
                        pf = PARITY((uint8_t)eax);
                        zf = eax == 0u;
                        sf = (int32_t)eax < 0;
                        of = 0u;
                        loc_4 = in_ebp;
                        loc_30 = in_esi;
                        loc_34 = in_edi;
                        loc_38 = in_ebx;
                        loc_20 = 0u;
L_102c67a4: ;
E_102c67a4:
                        t18 = xi_ld8(XI_PTR(unsigned char *, ebx) + (0));
                        arg_0x7 = (uint32_t)(((edx & 0x1fu) != 0u ? t18 >> (edx & 0x1fu) : t18) & 0xfu);
                        if ((int32_t)loc_10 > 0)
                        {
                            eax = (eax & 0xffffff00u) | (((edx & 0x1fu) != 0u ? t18 >> (edx & 0x1fu) : t18) & 0xfu);
                            ecx = loc_10;
E_102c67b6:
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(ecx));
                            loc_24 = ecx;
L_102c67be: ;
E_102c67be:
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(4u));
                            xi_st8(XI_PTR(unsigned char *, loc_c) + (0), (uint8_t)((uint8_t)(((uint8_t)(uint32_t)((int32_t)0xf0fu >> ((4u - edi & 0x1fu) < 0x20u ? 4u - edi & 0x1fu : 0x1fu)) & xi_ld8(XI_PTR(unsigned char *, loc_c) + (0))) | ((edi & 0x1fu) != 0u ? (uint8_t)((uint32_t)(uint8_t)eax << (edi & 0x1fu)) : (uint8_t)eax))));
                            if (edi != loc_14)
                            {
                                eax = loc_c;
E_102c67e7:
                                edi = edi + xi_ld32(pnx_sp0 + (-28));
                                loc_c = xi_ld32(pnx_sp0 + (-12));
                            }
                            else
                            {
                                eax = loc_c;
E_102c67df:
                                t19 = xi_ld32(pnx_sp0 + (-12));
                                xi_st32(pnx_sp0 + (-12), (uint32_t)(t19 - 1u));
                                edi = xi_ld32(pnx_sp0 + (-24));
                                loc_c = t19 - 1u;
                            }
E_102c67ea:
                            t20 = xi_ld32(pnx_sp0 + (-36));
                            xi_st32(pnx_sp0 + (-36), (uint32_t)(t20 - 1u));
                            if (t20 != 1u)
                            {
                                loc_24 = t20 - 1u;
                                goto L_102c67bb;
                            }
E_102c67ef:
                            ebx = xi_ld32(pnx_sp0 + (-40));
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                            loc_30 = xi_ld32(pnx_sp0 + (-48));
                            loc_34 = xi_ld32(pnx_sp0 + (-52));
                            loc_8 = xi_ld32(pnx_sp0 + (-8));
                            loc_38 = xi_ld32(pnx_sp0 + (-56));
                            loc_10 = xi_ld32(pnx_sp0 + (-16));
                            loc_28 = xi_ld32(pnx_sp0 + (-40));
                            loc_18 = xi_ld32(pnx_sp0 + (-24));
                            loc_14 = xi_ld32(pnx_sp0 + (-20));
                            loc_1c = xi_ld32(pnx_sp0 + (-28));
                            loc_20 = xi_ld32(pnx_sp0 + (-32));
                        }
E_102c67f2:
                        if (edx != loc_14)
                        {
E_102c6800:
                            edx = edx + loc_1c;
                        }
                        else
                        {
E_102c67f7:
                            xi_st32(pnx_sp0 + (-40), (uint32_t)(ebx - 1u));
                            edx = loc_18;
                            loc_28 = ebx - 1u;
                            ebx = ebx - 1u;
                        }
E_102c6803:
                        xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20 + 1u));
                        if (loc_20 + 1u < xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)))
                        {
                            eax = loc_8;
                            ecx = loc_20 + 1u;
                            cf = loc_20 + 1u < xi_ld32(XI_PTR(unsigned char *, loc_8) + (0));
                            pf = PARITY((uint8_t)(loc_20 + 1u - xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))));
                            zf = loc_20 + 1u == xi_ld32(XI_PTR(unsigned char *, loc_8) + (0));
                            sf = (int32_t)(loc_20 + 1u - xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) < 0;
                            of = ((loc_20 + 1u ^ xi_ld32(XI_PTR(unsigned char *, loc_8) + (0))) & (loc_20 + 1u ^ loc_20 + 1u - xi_ld32(XI_PTR(unsigned char *, loc_8) + (0)))) >> 0x1fu;
                            loc_20 = loc_20 + 1u;
                            goto L_102c67a4;
                        }
E_102c6810: ;
                    }
                    else
                    {
E_102c66b7:
                        t4 = xi_ld32(pnx_sp0 + (-12));
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
                        arg_0x4 = (uint32_t)(edx >> 3u);
                        if (eax == 0u)
                        {
                            loc_4 = in_ebp;
                            loc_30 = in_esi;
                            loc_34 = in_edi;
                            loc_38 = in_ebx;
                            goto L_102c69d5;
                        }
                        ebx = ecx + (esi - 1u) * (edx >> 3u);
                        edi = ecx + (eax - 1u) * (edx >> 3u);
                        edx = edx >> 3u;
                        loc_4 = in_ebp;
                        loc_30 = in_esi;
                        loc_34 = in_edi;
                        loc_38 = in_ebx;
                        loc_c = 0u;
L_102c66d9: ;
E_102c66d9:
                        t5 = arg_0x4;
                        xi_st32(pnx_sp0 + (-60), (uint32_t)(t5));
                        xi_st32(pnx_sp0 + (-64), (uint32_t)(edi));
                        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
                        *out_ecx = ecx;
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (-72), xi_ld32(pnx_sp0 + (-48)));
                        pnx_gcall(0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(loc_38), (uint32_t)(uintptr_t)(loc_34));
                        t6 = (*out_ecx);
                        t7 = (*out_edx);
                        ecx = t6;
                        edx = t7;
E_102c66e6:
                        if ((int32_t)xi_ld32(pnx_sp0 + (-16)) > 0)
                        {
                            eax = xi_ld32(pnx_sp0 + (-16));
E_102c66f0:
                            xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
                            loc_20 = eax;
L_102c66f3: ;
E_102c66f3:
                            t8 = arg_0x4;
                            xi_st32(pnx_sp0 + (-60), (uint32_t)(t8));
                            xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-44))));
                            xi_st32(pnx_sp0 + (-68), (uint32_t)(ebx));
                            *out_ecx = ecx;
                            *out_edx = edx;
                            xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
                            pnx_gcall(0x103169e0u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-44))), (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-52))));
                            t9 = (*out_ecx);
                            t10 = (*out_edx);
                            ecx = t9;
                            edx = t10;
E_102c6700:
                            t11 = xi_ld32(pnx_sp0 + (-32));
                            xi_st32(pnx_sp0 + (-32), (uint32_t)(t11 - 1u));
                            if (t11 != 1u)
                            {
                                ebx = ebx - arg_0x4;
                                loc_20 = t11 - 1u;
                                goto L_102c66f3;
                            }
                            ebx = ebx - arg_0x4;
                        }
E_102c670b:
                        t12 = xi_ld32(pnx_sp0 + (-12));
                        xi_st32(pnx_sp0 + (-12), (uint32_t)(t12 + 1u));
                        if (t12 + 1u < xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-8))) + (0)))
                        {
                            ecx = t12 + 1u;
                            edi = edi - arg_0x4;
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                            loc_30 = xi_ld32(pnx_sp0 + (-48));
                            loc_34 = xi_ld32(pnx_sp0 + (-52));
                            loc_8 = xi_ld32(pnx_sp0 + (-8));
                            loc_38 = xi_ld32(pnx_sp0 + (-56));
                            loc_10 = xi_ld32(pnx_sp0 + (-16));
                            loc_c = t12 + 1u;
                            goto L_102c66d9;
                        }
E_102c671b:
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_30 = xi_ld32(pnx_sp0 + (-48));
                        loc_34 = xi_ld32(pnx_sp0 + (-52));
                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                        loc_38 = xi_ld32(pnx_sp0 + (-56));
                    }
                }
            }
L_102c69d5: ;
E_102c69d5:
            t38 = xi_ld8(XI_PTR(unsigned char *, loc_8) + (11));
            xi_st32(XI_PTR(unsigned char *, loc_8) + (0), (uint32_t)(esi));
            t39 = (t38 * esi + 7u) >> 3u;
            xi_st32(XI_PTR(unsigned char *, loc_8) + (4), (uint32_t)(t39));
            ebx = loc_38;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_30 = xi_ld32(pnx_sp0 + (-48));
            loc_34 = xi_ld32(pnx_sp0 + (-52));
        }
    }
E_102c69eb:
    *out_ebx = ebx;
    *out_esi = loc_30;
    *out_edi = loc_34;
    *out_ebp = loc_4;
    return;
L_102c67bb: ;
E_102c67bb:
    eax = (eax & 0xffffff00u) | arg_0x7;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_28 = xi_ld32(pnx_sp0 + (-40));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    goto L_102c67be;
L_102c68a4: ;
E_102c68a4:
    eax = (eax & 0xffffff00u) | arg_0x7;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_102c68a7;
L_102c6980: ;
E_102c6980:
    eax = (eax & 0xffffff00u) | arg_0x7;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_30 = xi_ld32(pnx_sp0 + (-48));
    loc_34 = xi_ld32(pnx_sp0 + (-52));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_38 = xi_ld32(pnx_sp0 + (-56));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_24 = xi_ld32(pnx_sp0 + (-36));
    loc_20 = xi_ld32(pnx_sp0 + (-32));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    goto L_102c6983;
}
