/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10266610.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Int64x32Div32_10266610.h"
#include "free_allmul_10315c20_10315c20.h"

uint32_t Int64x32Div32(uint32_t pnx_entry, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t arg_0x14, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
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
    uint32_t t3;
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
    case 0x10266623u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10266623;
    case 0x10266625u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10266625;
    case 0x10266629u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10266629;
    case 0x1026662fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1026662f;
    case 0x1026663au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1026663a;
    case 0x10266641u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10266641;
    case 0x10266646u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10266646;
    case 0x1026664du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1026664d;
    case 0x10266654u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10266654;
    case 0x10266656u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10266656;
    case 0x1026665du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1026665d;
    case 0x1026665fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1026665f;
    case 0x10266663u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_10266663;
    case 0x1026666au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1026666a;
    case 0x1026666cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-32)); in_esi = xi_ld32(pnx_sp0 + (-28)); in_ebx = xi_ld32(pnx_sp0 + (-24)); loc_8 = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-24)); *out_edi = xi_ld32(pnx_sp0 + (-32)); *out_esi = xi_ld32(pnx_sp0 + (-28)); goto E_1026666c;
    case 0x10266686u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; goto E_10266686;
    case 0x10266692u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10266692;
    case 0x1026669eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; goto E_1026669e;
    case 0x102666adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102666ad;
    case 0x102666afu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102666af;
    case 0x102666bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102666ba;
    case 0x102666c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102666c4;
    case 0x102666dbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102666db;
    case 0x102666e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_102666e9;
    case 0x10266713u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10266713;
    case 0x10266739u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10266739;
    case 0x10266740u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10266740;
    case 0x10266742u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10266742;
    case 0x10266744u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10266744;
    case 0x1026674bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1026674b;
    case 0x10266758u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10266758;
    case 0x1026675fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1026675f;
    case 0x10266766u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10266766;
    case 0x10266776u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10266776;
    case 0x10266787u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10266787;
    case 0x10266796u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10266796;
    case 0x10266798u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_10266798;
    case 0x1026679cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_1026679c;
    case 0x102667b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102667b2;
    case 0x102667b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102667b4;
    case 0x102667bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102667bf;
    case 0x102667c1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102667c1;
    case 0x102667dcu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102667dc;
    case 0x102667deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102667de;
    case 0x102667ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102667eb;
    case 0x102667f2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; zf = in_zf; sf = in_sf; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102667f2;
    default: break;
    }
E_10266610:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
    if ((int32_t)arg_0x8 < 0)
    {
        edx = arg_0x8;
        esi = arg_0x4;
        goto L_1026662f;
    }
    edx = arg_0x8;
    esi = arg_0x4;
    zf = arg_0x8 == 0u;
    sf = (int32_t)arg_0x8 < 0;
E_10266623:
    if (!zf && !sf) goto L_10266629;
E_10266625:
    if (0u) goto L_1026662f;
L_10266629: ;
E_10266629:
    eax = esi;
    ebx = edx;
L_1026663a: ;
E_1026663a:
    if ((int32_t)arg_0xc < 0)
    {
        edi = arg_0xc;
E_10266646:
        arg_0x8 = (uint32_t)(-edi);
    }
    else
    {
        edi = arg_0xc;
E_10266641:
        arg_0x8 = (uint32_t)(edi);
    }
E_1026664d:
    if ((int32_t)arg_0x10 >= 0)
    {
        ecx = arg_0x10;
    }
    else
    {
        ecx = arg_0x10;
E_10266654:
        ecx = -ecx;
    }
E_10266656:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ecx));
    if ((int32_t)edx > 0)
    {
        loc_8 = ecx;
        goto L_1026666a;
    }
    sf = (int32_t)edx < 0;
    loc_8 = ecx;
E_1026665d:
    if (sf) goto L_10266663;
E_1026665f:
    if (1u) goto L_1026666a;
L_10266663: ;
E_10266663:
    esi = 1u;
L_1026666c: ;
E_1026666c:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    t1 = arg_0x8;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(eax));
    t2 = (int32_t)edi < 0 ^ esi;
    arg_0xc = (uint32_t)(t2);
    *out_eax = eax;
    *out_ecx = t2;
    *out_edx = t1;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-32)));
    t3 = free_allmul_10315c20(eax, 0u, t1, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10266686:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edx));
    if (ebx == 0u)
    {
        esi = edx;
        loc_14 = eax;
        loc_10 = edx;
E_102666ad:
        ebx = 0u;
    }
    else
    {
        esi = edx;
        loc_14 = eax;
E_10266692:
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        t6 = arg_0x8;
        xi_st32(pnx_sp0 + (-40), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(ebx));
        *out_eax = t6;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-32)));
        t7 = free_allmul_10315c20(ebx, 0u, t6, 0u, (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_1026669e:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(eax + esi));
        t9 = edx + (eax + esi < eax);
        ebx = t9;
        loc_10 = eax + esi;
        esi = eax + esi;
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_102666af:
    if (arg_0x14 != 0u)
    {
        edi = arg_0x14;
E_102666ba:
        if (arg_0xc == 0u)
        {
            eax = edi;
            edx = (uint32_t)((int32_t)edi >> 0x1fu);
E_102666db:
            arg_0x4 = (uint32_t)(eax);
            t11 = ((int32_t)edi >= 0) - 1u;
            arg_0x14 = (uint32_t)(t11);
        }
        else
        {
            eax = edi;
            edx = (uint32_t)((int32_t)edi >> 0x1fu);
E_102666c4:
            arg_0x4 = (uint32_t)(-eax);
            t10 = ((int32_t)edi <= 0) - 1u;
            arg_0x14 = (uint32_t)(t10);
            edx = -(edx + (eax != 0u));
        }
E_102666e9:
        t12 = arg_0x4;
        arg_0x8 = (uint32_t)(0u);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + t12));
        t13 = edx + esi + (loc_14 + t12 < loc_14);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(t13));
        if ((int32_t)(ebx + arg_0x14 + (edx + esi < edx) + (edx + esi + (loc_14 + t12 < loc_14) < (loc_14 + t12 < loc_14))) >= 0)
        {
            ebx = ebx + arg_0x14 + (edx + esi < edx) + (edx + esi + (loc_14 + t12 < loc_14) < (loc_14 + t12 < loc_14));
            esi = t13;
            loc_10 = t13;
            loc_14 = loc_14 + t12;
        }
        else
        {
            ebx = ebx + arg_0x14 + (edx + esi < edx) + (edx + esi + (loc_14 + t12 < loc_14) < (loc_14 + t12 < loc_14));
            esi = t13;
            loc_14 = loc_14 + t12;
E_10266713:
            t14 = arg_0xc == 0u;
            arg_0xc = (uint32_t)(t14);
            t15 = ~loc_14 + 1u;
            xi_st32(pnx_sp0 + (-20), (uint32_t)(t15));
            t16 = ~esi + (~loc_14 + 1u < ~loc_14);
            xi_st32(pnx_sp0 + (-16), (uint32_t)(t16));
            if ((t15 | ~esi + (~loc_14 + 1u < ~loc_14)) != 0u)
            {
                ebx = ~ebx;
                esi = t16;
                loc_10 = t16;
                loc_14 = t15;
E_10266740:
                eax = 0u;
            }
            else
            {
                ebx = ~ebx;
                esi = t16;
                loc_10 = t16;
                loc_14 = t15;
E_10266739:
                eax = 1u;
            }
E_10266742:
            ebx = eax + ebx;
        }
    }
E_10266744:
    if ((int32_t)arg_0x10 < 0)
    {
E_1026674b:
        t17 = arg_0xc == 0u;
        arg_0xc = (uint32_t)(t17);
    }
E_10266758:
    if (xi_ld32(pnx_sp0 + (-8)) > ebx)
    {
        ecx = xi_ld32(pnx_sp0 + (-8));
        goto L_10266787;
    }
E_1026675f:
    if (arg_0xc == 0u)
    {
        eax = arg_0xc;
        goto L_10266776;
    }
E_10266766:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = 0x80000000u;
    return 0u;
L_1026662f: ;
E_1026662f:
    eax = -esi;
    ebx = -(edx + (esi != 0u));
    goto L_1026663a;
L_1026666a: ;
E_1026666a:
    esi = 0u;
    goto L_1026666c;
L_10266776: ;
E_10266776:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = 0x7fffffffu;
    return 0xffffffffu;
L_10266787: ;
E_10266787:
    arg_0x10 = (uint32_t)(ecx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
    if (0u) goto L_102667bf;
    zf = ebx == 0u;
    loc_8 = ebx;
    loc_c = esi;
E_10266796:
    if (!zf) goto L_1026679c;
E_10266798:
    if (esi < ecx) goto L_102667bf;
L_1026679c: ;
E_1026679c:
    arg_0x14 = (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)));
    t18 = xi_divu64(loc_8, loc_c, arg_0x10);
    t19 = xi_modu64(loc_8, loc_c, arg_0x10);
    if (arg_0x14 == 0u)
    {
        eax = t18;
    }
    else
    {
        eax = t18;
        ecx = arg_0x14;
        edx = t19;
E_102667b2:
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(edx));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_102667b4:
    arg_0x8 = (uint32_t)(eax);
    esi = loc_10;
    edi = arg_0x8;
L_102667c1: ;
E_102667c1:
    arg_0x8 = (uint32_t)(esi);
    arg_0x4 = (uint32_t)(loc_14);
    t20 = xi_divu64(arg_0x8, arg_0x4, arg_0x10);
    t21 = xi_modu64(arg_0x8, arg_0x4, arg_0x10);
    if (1u)
    {
        eax = t20;
    }
    else
    {
        eax = t20;
        edx = t21;
E_102667dc:
        xi_st32(XI_PTR(unsigned char *, 0u) + (0), (uint32_t)(edx));
    }
E_102667de:
    arg_0x14 = (uint32_t)(eax);
    if (arg_0xc == 0u)
    {
        eax = arg_0x14;
    }
    else
    {
        eax = arg_0x14;
E_102667eb:
        edi = -(edi + (eax != 0u));
        eax = -eax;
    }
E_102667f2:
    *out_ebx = xi_ld32(pnx_sp0 + (-24));
    *out_esi = xi_ld32(pnx_sp0 + (-28));
    *out_edi = xi_ld32(pnx_sp0 + (-32));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edi;
    return eax;
L_102667bf: ;
E_102667bf:
    edi = 0u;
    goto L_102667c1;
    return eax;
}
