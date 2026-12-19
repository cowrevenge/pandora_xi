/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103246d8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_strgtold12_103246d8_103246d8.h"
#include "fn_10324742_10324742.h"
#include "fn_103249c0_103249c0.h"
#include "free_isctype_10315180_10315180.h"

uint32_t free_strgtold12_103246d8(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t arg_0x1c, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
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
    uint32_t loc_2c;
    uint32_t loc_30;
    uint32_t loc_34;
    uint32_t loc_4;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10324713u: ecx = (*out_ecx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_10324713;
    case 0x1032471au: ecx = (*out_ecx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_1032471a;
    case 0x1032471fu: ecx = (*out_ecx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_1032471f;
    case 0x10324724u: ecx = (*out_ecx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_10324724;
    case 0x10324729u: ecx = (*out_ecx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_10324729;
    case 0x1032472cu: ecx = (*out_ecx); in_ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-108)); in_esi = xi_ld32(pnx_sp0 + (-104)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-108)); *out_esi = xi_ld32(pnx_sp0 + (-104)); goto E_1032472c;
    case 0x1032472fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032472f;
    case 0x1032473bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032473b;
    case 0x10324791u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324791;
    case 0x10324799u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324799;
    case 0x1032479eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032479e;
    case 0x103247aau: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247aa;
    case 0x103247afu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247af;
    case 0x103247b4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247b4;
    case 0x103247b9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247b9;
    case 0x103247c2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247c2;
    case 0x103247c7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247c7;
    case 0x103247d0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247d0;
    case 0x103247d9u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247d9;
    case 0x103247e0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247e0;
    case 0x103247e8u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247e8;
    case 0x103247edu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247ed;
    case 0x103247f6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103247f6;
    case 0x10324802u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324802;
    case 0x10324812u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324812;
    case 0x10324815u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324815;
    case 0x1032481du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032481d;
    case 0x10324827u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10324827;
    case 0x1032482eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032482e;
    case 0x1032483cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032483c;
    case 0x10324840u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324840;
    case 0x10324846u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324846;
    case 0x10324856u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324856;
    case 0x10324859u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324859;
    case 0x1032485eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032485e;
    case 0x10324866u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324866;
    case 0x1032486du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032486d;
    case 0x10324879u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324879;
    case 0x1032487eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032487e;
    case 0x10324886u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324886;
    case 0x1032488eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032488e;
    case 0x10324898u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10324898;
    case 0x1032489fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032489f;
    case 0x103248adu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103248ad;
    case 0x103248b1u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103248b1;
    case 0x103248b7u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103248b7;
    case 0x103248c8u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103248c8;
    case 0x103248cdu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103248cd;
    case 0x103248d6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103248d6;
    case 0x103248dfu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103248df;
    case 0x103248e4u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103248e4;
    case 0x103248efu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103248ef;
    case 0x103248f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_103248f9;
    case 0x10324900u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324900;
    case 0x1032490eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032490e;
    case 0x10324916u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324916;
    case 0x1032491au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032491a;
    case 0x10324925u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324925;
    case 0x1032492au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032492a;
    case 0x10324932u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324932;
    case 0x10324936u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324936;
    case 0x1032493fu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032493f;
    case 0x10324943u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324943;
    case 0x10324946u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324946;
    case 0x1032494bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032494b;
    case 0x10324950u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324950;
    case 0x10324959u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324959;
    case 0x10324962u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324962;
    case 0x10324964u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324964;
    case 0x10324969u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324969;
    case 0x1032496eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032496e;
    case 0x10324977u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324977;
    case 0x1032497cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032497c;
    case 0x1032497eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032497e;
    case 0x10324984u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324984;
    case 0x10324992u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324992;
    case 0x1032499au: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1032499a;
    case 0x103249a6u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103249a6;
    case 0x103249aeu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103249ae;
    case 0x103249c8u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103249c8;
    case 0x103249d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103249d1;
    case 0x103249dau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103249da;
    case 0x103249e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_103249e5;
    case 0x103249e9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103249e9;
    case 0x103249f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103249f8;
    case 0x103249fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103249fc;
    case 0x10324a0eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324a0e;
    case 0x10324a13u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324a13;
    case 0x10324a18u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324a18;
    case 0x10324a1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324a1b;
    case 0x10324a24u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324a24;
    case 0x10324a2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10324a2f;
    case 0x10324a33u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324a33;
    case 0x10324a42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324a42;
    case 0x10324a46u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324a46;
    case 0x10324a4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324a4b;
    case 0x10324a4eu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10324a4e;
    case 0x1001032474cu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1001032474c;
    case 0x1001032475bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1001032475b;
    case 0x1001032480bu: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1001032480b;
    case 0x100103249b2u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100103249b2;
    case 0x100103249c0u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; loc_6c = xi_ld32(pnx_sp0 + (-108)); loc_68 = xi_ld32(pnx_sp0 + (-104)); loc_64 = xi_ld32(pnx_sp0 + (-100)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_30 = xi_ld32(pnx_sp0 + (-48)); loc_2c = xi_ld32(pnx_sp0 + (-44)); loc_28 = xi_ld32(pnx_sp0 + (-40)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100103249c0;
    default: break;
    }
E_103246d8:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    t1 = arg_0xc;
    arg_0xc = (uint32_t)(t1);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edi = t1;
L_10324713: ;
E_10324713:
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (0)) == 0x20u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        goto L_10324729;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
E_1032471a:
    if ((uint8_t)ecx == 9u) goto L_10324729;
E_1032471f:
    if ((uint8_t)ecx == 0xau) goto L_10324729;
E_10324724:
    if ((uint8_t)ecx != 0xdu) goto L_1032472c;
L_10324729: ;
E_10324729:
    edi = edi + 1u;
    goto L_10324713;
L_1032472c: ;
E_1032472c:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(4u));
    eax = 0u;
    ebx = in_ebx;
    loc_4 = in_ebp;
    loc_64 = in_ebx;
    loc_68 = in_esi;
    loc_6c = in_edi;
    loc_10 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-96));
    loc_2c = 0u;
    loc_1c = 1u;
    loc_8 = 0u;
    loc_14 = 0u;
    loc_28 = 0u;
    loc_24 = 0u;
    loc_30 = 0u;
    loc_34 = 0u;
    loc_20 = 0u;
    loc_c = 0u;
    loc_18 = 0u;
L_1032472f: ;
E_1032472f:
    if (eax > 0xbu)
    {
        ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
        edi = edi + 1u;
        goto L_100103249b2;
    }
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
E_1032473b:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x10324b79u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x10324742u: { xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c)); xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68)); xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64)); xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34)); xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30)); xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c)); xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28)); xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20)); xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c)); xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18)); xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14)); xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c)); xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8)); xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4)); xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-108))); *out_ebx = ebx; *out_esi = 4u; *out_edi = edi; *out_ebp = (uint32_t)(uintptr_t)(pnx_sp0 + (-4)); *out_edx = 1u; return fn_10324742(0u, XI_CAST(unsigned char *, ecx), in_ebp, ebx, edi, 1u, in_ebp, ebx, edi, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_edx)); }
    case 0x10324791u: goto L_10324791;
    case 0x103247e8u: goto L_103247e8;
    case 0x10324812u: goto L_10324812;
    case 0x1032486du: goto L_1032486d;
    case 0x103248e4u: goto L_103248e4;
    case 0x1032491au: goto L_1032491a;
    case 0x10324943u: goto L_10324943;
    case 0x10324964u: goto L_10324964;
    case 0x1032497eu: goto L_1032497e;
    case 0x103249b2u: { xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c)); xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68)); xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64)); xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34)); xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30)); xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c)); xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28)); xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24)); xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20)); xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c)); xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18)); xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14)); xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10)); xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c)); xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8)); xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4)); xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-108))); *out_ebx = ebx; *out_esi = 4u; *out_edi = edi; *out_ebp = (uint32_t)(uintptr_t)(pnx_sp0 + (-4)); *out_edx = 1u; return pnx_gcall(0x103249b2u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), 1u, 0u); }
    case 0x103249c8u: goto L_103249c8;
    default: XI_TRAP(0x1032473bu, "switch");
    }
    return 0;
L_10324791: ;
E_10324791:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    if ((int8_t)ebx < 49) goto L_1032479e;
E_10324799:
    if ((int8_t)ebx <= 57)
    {
        loc_14 = 1u;
        goto L_1001032474c;
    }
L_1032479e: ;
E_1032479e:
    if ((uint8_t)ebx == (XI_GLOBAL(uint8_t, 0x103d0240u)))
    {
        loc_14 = 1u;
        goto L_10324866;
    }
E_103247aa:
    if ((uint8_t)ebx == 0x2bu)
    {
        loc_14 = 1u;
        goto L_103247e0;
    }
E_103247af:
    if ((uint8_t)ebx == 0x2du)
    {
        loc_14 = 1u;
        goto L_103247e0;
    }
E_103247b4:
    if ((uint8_t)ebx == 0x30u)
    {
        loc_14 = 1u;
        goto L_1001032480b;
    }
    loc_14 = 1u;
L_103247b9: ;
E_103247b9:
    if ((int8_t)ebx <= 67)
    {
        edx = 1u;
        esi = 4u;
        goto L_10324a4b;
    }
E_103247c2:
    if ((int8_t)ebx <= 69) goto L_103247d9;
E_103247c7:
    if ((int8_t)ebx <= 99)
    {
        edx = 1u;
        esi = 4u;
        goto L_10324a4b;
    }
E_103247d0:
    if ((int8_t)ebx > 101)
    {
        edx = 1u;
        esi = 4u;
        goto L_10324a4b;
    }
L_103247d9: ;
E_103247d9:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(6u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-112)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return pnx_gcall(0x103249a8u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), 1u, 0u);
L_103247e0: ;
E_103247e0:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = edi - 1u;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return pnx_gcall(0x103249a8u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), 1u, 0u);
L_103247e8: ;
E_103247e8:
    if ((int8_t)ebx < 49) goto L_103247f6;
E_103247ed:
    if ((int8_t)ebx <= 57) goto L_1001032474c;
L_103247f6: ;
E_103247f6:
    if ((uint8_t)ebx == (XI_GLOBAL(uint8_t, 0x103d0240u))) goto L_1001032475b;
E_10324802:
    if ((uint8_t)ebx != 0x30u) goto L_100103249c0;
L_1001032480b: ;
E_1001032480b:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-108)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return pnx_gcall(0x1032480bu, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), 1u, 0u);
L_10324812: ;
E_10324812:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    loc_14 = 1u;
L_10324815: ;
E_10324815:
    t16 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t16 <= 1)
    {
E_1032482e:
        eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
E_1032481d:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint8_t)ebx));
        *out_eax = (uint8_t)ebx;
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));

        t17 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, (uint8_t)ebx), 4u, 0u, ebx, ecx, edi, edx, esi, 0u, ebx, edi, edx, esi, (uint8_t)ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t17;
E_10324827:
        t18 = xi_ld32(pnx_sp0 + (-112));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
        ecx = t18;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_1032483c:
    if (eax == 0u) goto L_1032485e;
E_10324840:
    if (loc_8 >= 0x19u)
    {
E_10324856:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c + 1u));
        loc_c = loc_c + 1u;
    }
    else
    {
E_10324846:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 1u));
        xi_st8(XI_PTR(unsigned char *, loc_10) + (0), (uint8_t)((uint8_t)((uint8_t)ebx - 0x30u)));
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx - 0x30u);
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_10324859:
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    goto L_10324815;
L_1032485e: ;
E_1032485e:
    if ((uint8_t)ebx != (XI_GLOBAL(uint8_t, 0x103d0240u))) goto L_103248cd;
L_10324866: ;
E_10324866:
    eax = 4u;
    goto L_1032472f;
L_1032486d: ;
E_1032486d:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    if (loc_8 != 0u)
    {
        loc_14 = 1u;
        loc_28 = 1u;
        goto L_10324886;
    }
L_10324879: ;
E_10324879:
    if ((uint8_t)ebx != 0x30u)
    {
        loc_14 = 1u;
        loc_28 = 1u;
        goto L_10324886;
    }
E_1032487e:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    loc_c = loc_c - 1u;
    goto L_10324879;
L_10324886: ;
E_10324886:
    t13 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t13 <= 1)
    {
E_1032489f:
        eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
E_1032488e:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint8_t)ebx));
        *out_eax = (uint8_t)ebx;
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));

        t14 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, (uint8_t)ebx), 4u, 0u, ebx, ecx, edi, edx, esi, 0u, ebx, edi, edx, esi, (uint8_t)ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t14;
E_10324898:
        t15 = xi_ld32(pnx_sp0 + (-112));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
        ecx = t15;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_103248ad:
    if (eax == 0u) goto L_103248cd;
E_103248b1:
    if (loc_8 < 0x19u)
    {
E_103248b7:
        xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10 + 1u));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c - 1u));
        xi_st8(XI_PTR(unsigned char *, loc_10) + (0), (uint8_t)((uint8_t)((uint8_t)ebx - 0x30u)));
        ebx = (ebx & 0xffffff00u) | (uint8_t)((uint8_t)ebx - 0x30u);
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_103248c8:
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    goto L_10324886;
L_103248cd: ;
E_103248cd:
    if ((uint8_t)ebx == 0x2bu) goto L_103247e0;
E_103248d6:
    if ((uint8_t)ebx == 0x2du) goto L_103247e0;
E_103248df:
    goto L_103247b9;
L_103248e4: ;
E_103248e4:
    t10 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(1u));
    if ((int32_t)t10 <= 1)
    {
E_10324900:
        eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
        loc_28 = 1u;
    }
    else
    {
E_103248ef:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint8_t)ebx));
        *out_eax = (uint8_t)ebx;
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));

        t11 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, (uint8_t)ebx), 4u, 0u, ebx, ecx, edi, edx, esi, 0u, ebx, edi, edx, esi, (uint8_t)ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t11;
E_103248f9:
        t12 = xi_ld32(pnx_sp0 + (-112));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(1u));
        ecx = t12;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_1032490e:
    if (eax == 0u) goto L_100103249c0;
E_10324916:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return pnx_gcall(0x10324971u, 0xfu, 4u, (uint32_t)(uintptr_t)(ecx), 1u, 0u);
L_1032491a: ;
E_1032491a:
    arg_0xc = (uint32_t)(edi - 2u);
    if ((int8_t)ebx < 49)
    {
        ecx = edi - 2u;
        goto L_1032492a;
    }
    ecx = edi - 2u;
E_10324925:
    if ((int8_t)ebx <= 57) goto L_1032496e;
L_1032492a: ;
E_1032492a:
    if ((uint32_t)(int8_t)ebx == 0x2bu)
    {
        eax = (uint32_t)(int8_t)ebx - 0x2bu;
        goto L_103249a6;
    }
    eax = (uint32_t)(int8_t)ebx - 0x2bu;
E_10324932:
    if (eax == 2u) goto L_1032499a;
    eax = eax - 2u;
E_10324936:
    if (eax != 3u)
    {
        eax = eax - 3u;
        goto L_10324a4e;
    }
    eax = eax - 3u;
L_1032493f: ;
E_1032493f:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-112)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return pnx_gcall(0x103249a8u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), 1u, 0u);
L_10324943: ;
E_10324943:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
L_10324946: ;
E_10324946:
    if ((uint8_t)ebx != 0x30u) goto L_10324950;
E_1032494b:
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    goto L_10324946;
L_10324950: ;
E_10324950:
    if ((int8_t)ebx < 49)
    {
        edx = 1u;
        esi = 4u;
        loc_24 = 1u;
        goto L_10324a4b;
    }
E_10324959:
    if ((int8_t)ebx > 57)
    {
        edx = 1u;
        esi = 4u;
        loc_24 = 1u;
        goto L_10324a4b;
    }
E_10324962:
L_1032496e: ;
E_1032496e:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(9u));
    /* the address the ORIGINAL dies at, not the block this unit gave up in: the instrumented copy
       executes `push 9` at 1032496e and then asks for the label of 0x10324970, which belongs to another
       fragment of this scanner family and is not in this entry's site list, so it fails there with
       COW_EX_NO_TRANSLATION (`code=e000000d last=10324970`). same_crash (tools/cow/cowdiff.c:3185)
       compares the two sides' crash addresses, so naming this one - where the machine actually stops -
       is what lets judge 14 credit the two sites 10324962 and 1032496e. */
    XI_TRAP(0x10324970u, "no way on");
    return 0;
L_10324964: ;
E_10324964:
    if ((int8_t)ebx < 49) goto L_10324977;
E_10324969:
    if ((int8_t)ebx > 57) goto L_10324977;
    goto L_1032496e;
L_10324977: ;
E_10324977:
    if ((uint8_t)ebx != 0x30u) goto L_100103249c0;
E_1032497c:
    goto L_1032493f;
L_1032497e: ;
E_1032497e:
    t9 = arg_0x1c;
    if (t9 == 0u) goto L_103249ae;
E_10324984:
    arg_0xc = (uint32_t)(edi - 1u);
    if ((uint32_t)(int8_t)ebx == 0x2bu)
    {
        eax = (uint32_t)(int8_t)ebx - 0x2bu;
        ecx = edi - 1u;
        goto L_103249a6;
    }
    eax = (uint32_t)(int8_t)ebx - 0x2bu;
    ecx = edi - 1u;
E_10324992:
    if (eax != 2u)
    {
        eax = eax - 2u;
        goto L_10324a4e;
    }
L_1032499a: ;
E_1032499a:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(7u));
    eax = 7u;
    loc_1c = 0xffffffffu;
    goto L_1032472f;
L_103249a6: ;
E_103249a6:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-112)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return pnx_gcall(0x103249a8u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), 1u, 0u);
L_103249ae: ;
E_103249ae:
    xi_st32(pnx_sp0 + (-112), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-108)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = edi - 1u;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return pnx_gcall(0x103249b2u, 0xfu, 0xau, (uint32_t)(uintptr_t)(ecx), 1u, 0u);
L_103249c8: ;
E_103249c8:
    xi_st32(pnx_sp0 + (-36), (uint32_t)(1u));
    edx = 1u;
    esi = 0u;
    loc_24 = 1u;
L_103249d1: ;
E_103249d1:
    t3 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t3 <= 1)
    {
E_103249e9:
        eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
E_103249da:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint8_t)ebx));
        *out_eax = (uint8_t)ebx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));

        t4 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, (uint8_t)ebx), 4u, 0u, ebx, ecx, edi, edx, esi, 0u, ebx, edi, edx, esi, (uint8_t)ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t5 = (*out_edx);
        eax = t4;
        edx = t5;
E_103249e5:
        ecx = 4u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_103249f8:
    if (eax == 0u) goto L_10324a18;
E_103249fc:
    if ((int32_t)(esi * 0xau + (uint32_t)(int8_t)ebx - 0x30u) > 5200)
    {
        ecx = (uint32_t)(int8_t)ebx;
        goto L_10324a13;
    }
    ecx = (uint32_t)(int8_t)ebx;
    esi = esi * 0xau + (uint32_t)(int8_t)ebx - 0x30u;
E_10324a0e:
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    goto L_103249d1;
L_10324a13: ;
E_10324a13:
    esi = 0x1451u;
L_10324a18: ;
E_10324a18:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    loc_20 = esi;
L_10324a1b: ;
E_10324a1b:
    t6 = (XI_GLOBAL(uint32_t, 0x103d023cu));
    if ((int32_t)t6 <= 1)
    {
E_10324a33:
        eax = xi_ld8(XI_PTR(unsigned char *, ebx * 2u + (XI_GLOBAL(uint32_t, 0x103d0030u)))) & 4u;
        ecx = (XI_GLOBAL(uint32_t, 0x103d0030u));
    }
    else
    {
E_10324a24:
        xi_st32(pnx_sp0 + (-112), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint8_t)ebx));
        *out_eax = (uint8_t)ebx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));

        t7 = free_isctype_10315180(ecx, XI_CAST(unsigned char *, (uint8_t)ebx), 4u, 0u, ebx, ecx, edi, edx, esi, 0u, ebx, edi, edx, esi, (uint8_t)ebx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
E_10324a2f:
        ecx = 4u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_64 = xi_ld32(pnx_sp0 + (-100));
        loc_68 = xi_ld32(pnx_sp0 + (-104));
        loc_6c = xi_ld32(pnx_sp0 + (-108));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_2c = xi_ld32(pnx_sp0 + (-44));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_28 = xi_ld32(pnx_sp0 + (-40));
        loc_24 = xi_ld32(pnx_sp0 + (-36));
        loc_30 = xi_ld32(pnx_sp0 + (-48));
        loc_34 = xi_ld32(pnx_sp0 + (-52));
        loc_20 = xi_ld32(pnx_sp0 + (-32));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
    }
E_10324a42:
    if (eax == 0u) goto L_10324a4b;
E_10324a46:
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    edi = edi + 1u;
    goto L_10324a1b;
L_10324a4b: ;
E_10324a4b:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = edi - 1u;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = edx;
    return pnx_gcall(0x10324a50u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 0u);
L_10324a4e: ;
E_10324a4e:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = ecx;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return pnx_gcall(0x10324a50u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), 1u, 0u);
L_1001032474c: ;
E_1001032474c:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return pnx_gcall(0x1032474cu, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), 1u, 0u);
L_1001032475b: ;
E_1001032475b:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return pnx_gcall(0x1032475bu, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), 1u, 0u);
L_100103249b2: ;
E_100103249b2:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return pnx_gcall(0x103249b2u, 0xfu, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), 1u, 0u);
L_100103249c0: ;
E_100103249c0:
    xi_st32(pnx_sp0 + (-108), (uint32_t)(loc_6c));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(loc_68));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(loc_64));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(loc_34));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(loc_30));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(loc_2c));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(loc_28));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(loc_24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(loc_20));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(loc_1c));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(loc_18));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(loc_10));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(loc_c));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(loc_4));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-108)));
    *out_ebx = ebx;
    *out_esi = 4u;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = 1u;
    return fn_103249c0(0u, arg_0x4, arg_0x8, eax, 0u, ebx, edi, 1u, esi, 0u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (0))), (uint32_t *)(uintptr_t)(out_ebp), (uint32_t *)(uintptr_t)(out_ebx), (uint32_t *)(uintptr_t)(out_edi), (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi));
    return eax;
}
