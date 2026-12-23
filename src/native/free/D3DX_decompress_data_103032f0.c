/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103032f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_decompress_data_103032f0.h"

uint32_t D3DX_decompress_data(uint32_t pnx_entry, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x34u;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1030330eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1030330e;
    case 0x1030331bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1030331b;
    case 0x1030331du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1030331d;
    case 0x1030332bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1030332b;
    case 0x10303339u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10303339;
    case 0x1030333du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; zf = in_zf; in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1030333d;
    case 0x10303352u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10303352;
    case 0x1030335bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1030335b;
    case 0x10303365u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10303365;
    case 0x1030338fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1030338f;
    case 0x10303397u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10303397;
    case 0x103033a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_103033a8;
    case 0x103033abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_103033ab;
    case 0x103033d1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_103033d1;
    case 0x103033d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_103033d4;
    case 0x103033e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_103033e6;
    case 0x1030340au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1030340a;
    case 0x10303422u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10303422;
    case 0x10303425u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_10303425;
    case 0x1030343bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-52)); in_esi = xi_ld32(pnx_sp0 + (-48)); in_ebx = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-44)); *out_edi = xi_ld32(pnx_sp0 + (-52)); *out_esi = xi_ld32(pnx_sp0 + (-48)); goto E_1030343b;
    default: break;
    }
E_103032f0:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (388));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (280));
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
    edx = in_edx;
    ebx = t2 - 1u;
    esi = t3;
    loc_28 = t2 - 1u;
L_1030330e: ;
E_1030330e:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (124)) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (132)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (132));
        goto L_1030332b;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (132));
    zf = xi_ld32(XI_PTR(unsigned char *, esi) + (124)) == xi_ld32(XI_PTR(unsigned char *, esi) + (132));
E_1030331b:
    if (!zf) goto L_1030333d;
E_1030331d:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (128)) > xi_ld32(XI_PTR(unsigned char *, esi) + (136))) goto L_1030333d;
L_1030332b: ;
E_1030332b:
    *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (396));
    *out_edx = edx;
    t19 = xi_ld32(XI_PTR(unsigned char *, esi) + (396));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x30u);
    t20 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t19) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi));
    t21 = (*out_edx);
    if (t20 != 0u)
    {
        edx = t21;
        goto L_1030330e;
    }
    eax = t20;
    edx = t21;
L_10303339: ;
E_10303339:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
L_1030333d: ;
E_1030333d:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (32)) > 0)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, esi) + (196));
E_10303352:
        t4 = arg_0x4 + 0x48u;
        loc_8 = 0u;
        loc_18 = t4;
        loc_10 = xi_ld32(pnx_sp0 + (-16));
L_1030335b: ;
E_1030335b:
        if (xi_ld8(XI_PTR(unsigned char *, edi) + (48)) != 0u)
        {
E_10303365:
            t5 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
            t6 = xi_ld32(XI_PTR(unsigned char *, esi) + (136)) * xi_ld32(XI_PTR(unsigned char *, edi) + (12));
            *out_eax = loc_18;
            *out_edx = t6;
            pnx_esp = pnx_sp0_src - 0x34u;
            t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi) + (4))) + (32))), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (4))), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, loc_18) + (0))), (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t5), 0u);
            t8 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (136)) >= ebx)
            {
                loc_20 = t7;
E_10303397:
                t10 = xi_divu(xi_ld32(XI_PTR(unsigned char *, edi) + (32)), xi_ld32(XI_PTR(unsigned char *, edi) + (12)));
                t11 = xi_modu(xi_ld32(XI_PTR(unsigned char *, edi) + (32)), xi_ld32(XI_PTR(unsigned char *, edi) + (12)));
                t12 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
                arg_0x4 = (uint32_t)(t11);
                if (t11 != 0u)
                {
                    edx = t11;
                }
                else
                {
                    ecx = t12;
                    edx = t11;
E_103033a8:
                    arg_0x4 = (uint32_t)(ecx);
                }
            }
            else
            {
                edx = t8;
                loc_20 = t7;
E_1030338f:
                t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
                arg_0x4 = (uint32_t)(t9);
            }
E_103033ab:
            t13 = xi_ld32(XI_PTR(unsigned char *, loc_8 * 4u + xi_ld32(XI_PTR(unsigned char *, esi) + (408)) + 4u));
            t14 = xi_ld32(XI_PTR(unsigned char *, arg2 + loc_8 * 4u));
            if ((int32_t)arg_0x4 > 0)
            {
                loc_24 = t13;
                loc_14 = t14;
E_103033d1:
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
                ecx = 0u;
                loc_1c = 0u;
L_103033d4: ;
E_103033d4:
                t15 = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + loc_20));
                if (eax == 0u)
                {
                    loc_10 = 0u;
                    goto L_1030340a;
                }
                ecx = t15;
                edx = loc_20;
                ebx = 0u;
                loc_10 = 0u;
                loc_c = t15;
L_103033e6: ;
E_103033e6:
                *out_edx = edx;
                pnx_esp = pnx_sp0_src - 0x34u;
                pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(loc_24), 0x10u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(loc_c), (uint32_t)(uintptr_t)(loc_14), (uint32_t)(uintptr_t)(ebx));
                t16 = (*out_ecx);
                t17 = (*out_edx);
                if (loc_10 + 1u < xi_ld32(XI_PTR(unsigned char *, edi) + (28)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
                    ecx = t16;
                    edx = t17;
                    ebx = ebx + xi_ld32(XI_PTR(unsigned char *, edi) + (36));
                    loc_10 = loc_10 + 1u;
                    loc_c = loc_c + 0x80u;
                    goto L_103033e6;
                }
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (28));
                loc_10 = loc_10 + 1u;
L_1030340a: ;
E_1030340a:
                t18 = loc_14 + xi_ld32(XI_PTR(unsigned char *, edi) + (36)) * 4u;
                if ((int32_t)(loc_1c + 1u) < (int32_t)arg_0x4)
                {
                    ecx = loc_1c + 1u;
                    loc_14 = t18;
                    loc_1c = loc_1c + 1u;
                    goto L_103033d4;
                }
                edx = loc_14;
E_10303422:
                ebx = loc_28;
            }
        }
E_10303425:
        if ((int32_t)(loc_8 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (32)))
        {
            edi = edi + 0x54u;
            loc_8 = loc_8 + 1u;
            loc_18 = loc_18 + 4u;
            goto L_1030335b;
        }
    }
E_1030343b:
    xi_st32(XI_PTR(unsigned char *, esi) + (136), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (136)) + 1u));
    eax = -(xi_ld32(XI_PTR(unsigned char *, esi) + (136)) < xi_ld32(XI_PTR(unsigned char *, esi) + (280))) + 4u;
    goto L_10303339;
    return eax;
}
