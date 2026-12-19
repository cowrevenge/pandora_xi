/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8031.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSprite_DrawTransform_102e8031.h"

uint32_t CD3DXSprite_DrawTransform(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[272];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 232;
double d22;
    double d23;
    double d24;
    double d25;
    double d33;
    double d34;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    double loc_18_f;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_b0;
    uint32_t loc_b8;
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
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    double x1;
    double x2;
    double x3;
    ;
;
    switch (pnx_entry)
    {
    case 0x102e8046u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-176)); goto E_102e8046;
    case 0x102e8050u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; in_edi = machine_edi; in_ebx = xi_ld32(pnx_sp0 + (-176)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-176)); goto E_102e8050;
    case 0x102e805du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e805d;
    case 0x102e8064u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e8064;
    case 0x102e8072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e8072;
    case 0x102e8079u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e8079;
    case 0x102e807eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e807e;
    case 0x102e8085u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e8085;
    case 0x102e808cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e808c;
    case 0x102e8091u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8091;
    case 0x102e809bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102e809b;
    case 0x102e80adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80ad;
    case 0x102e80c5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80c5;
    case 0x102e80cdu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80cd;
    case 0x102e80d2u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80d2;
    case 0x102e80d7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80d7;
    case 0x102e80dcu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80dc;
    case 0x102e80e1u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80e1;
    case 0x102e80e6u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80e6;
    case 0x102e80ebu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80eb;
    case 0x102e80f0u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80f0;
    case 0x102e80f5u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80f5;
    case 0x102e80f7u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80f7;
    case 0x102e80feu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e80fe;
    case 0x102e8105u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e8105;
    case 0x102e810cu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e810c;
    case 0x102e8113u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e8113;
    case 0x102e811au: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e811a;
    case 0x102e8127u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e8127;
    case 0x102e812du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e812d;
    case 0x102e8135u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e8135;
    case 0x102e8146u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e8146;
    case 0x102e8163u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_102e8163;
    case 0x102e8188u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102e8188;
    case 0x102e818eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102e818e;
    case 0x102e819du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102e819d;
    case 0x102e81a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); x3 = xi_st(pnx_st, pnx_top, 0); x2 = xi_st(pnx_st, pnx_top, 1); x1 = xi_st(pnx_st, pnx_top, 2); x0 = xi_st(pnx_st, pnx_top, 3); (*pnx_top) = ((*pnx_top) + 4u) & 7u; goto E_102e81a3;
    case 0x102e81dau: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_102e81da;
    case 0x102e82b7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e82b7;
    case 0x102e82bdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e82bd;
    case 0x102e82c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e82c7;
    case 0x102e82edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e82ed;
    case 0x102e82f7u: ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); x3 = xi_st(pnx_st, pnx_top, 1); x2 = xi_st(pnx_st, pnx_top, 2); x1 = xi_st(pnx_st, pnx_top, 3); x0 = xi_st(pnx_st, pnx_top, 4); (*pnx_top) = ((*pnx_top) + 5u) & 7u; goto E_102e82f7;
    case 0x102e83bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e83bc;
    case 0x102e83c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e83c2;
    case 0x102e83ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); goto E_102e83cc;
    case 0x102e83d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e83d2;
    case 0x102e83d7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b8 = xi_ld32(pnx_sp0 + (-184)); loc_18_f = xi_ldf32(pnx_sp0 + (-24)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); goto E_102e83d7;
    case 0x102e83e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e83e8;
    case 0x102e83eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e83ee;
    case 0x102e83f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e83f4;
    case 0x102e83f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e83f8;
    case 0x102e83fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102e83fa;
    case 0x102e83fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_b0 = xi_ld32(pnx_sp0 + (-176)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102e83fc;
    default: break;
    }
E_102e8031:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-176), (uint32_t)(in_ebx));
    if (arg_0x8 != 0u)
    {
        eax = arg_0x8;
E_102e8050:
        xi_st32(pnx_sp0 + (-180), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-188), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172))));
        xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-196), (uint32_t)(eax));
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-172));
        xi_st32(pnx_sp0 + (-204), xi_ld32(pnx_sp0 + (-184)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (56))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(eax), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-172))));
        t1 = (*out_edx);
        edx = t1;
E_102e805d:
        if (arg_0xc == 0u) goto L_102e809b;
        esi = arg_0xc;
E_102e8064:
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        if ((int32_t)xi_ld32(pnx_sp0 + (-20)) < 0) goto L_102e8091;
        eax = xi_ld32(pnx_sp0 + (-20));
E_102e8072:
        if ((int32_t)eax > (int32_t)xi_ld32(pnx_sp0 + (-12))) goto L_102e8091;
        edi = xi_ld32(pnx_sp0 + (-12));
E_102e8079:
        if ((int32_t)eax > (int32_t)xi_ld32(pnx_sp0 + (-148))) goto L_102e8091;
E_102e807e:
        if ((int32_t)xi_ld32(pnx_sp0 + (-16)) < 0) goto L_102e8091;
        eax = xi_ld32(pnx_sp0 + (-16));
E_102e8085:
        if ((int32_t)eax > (int32_t)xi_ld32(pnx_sp0 + (-8))) goto L_102e8091;
        esi = xi_ld32(pnx_sp0 + (-8));
E_102e808c:
        if ((int32_t)eax <= (int32_t)xi_ld32(pnx_sp0 + (-144)))
        {
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            goto L_102e80ad;
        }
L_102e8091: ;
E_102e8091:
        eax = 0x8876086cu;
L_102e83fa: ;
E_102e83fa:
        esi = xi_ld32(pnx_sp0 + (-180));
        edi = xi_ld32(pnx_sp0 + (-184));
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_b0 = xi_ld32(pnx_sp0 + (-176));
    }
    else
    {
E_102e8046:
        eax = 0x8876086cu;
        edx = in_edx;
        esi = in_esi;
        edi = in_edi;
        loc_4 = in_ebp;
        loc_b0 = in_ebx;
    }
E_102e83fc:
    *out_ebx = loc_b0;
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_102e809b: ;
E_102e809b:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t2 = xi_ld32(pnx_sp0 + (-148));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
    t3 = xi_ld32(pnx_sp0 + (-144));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
    esi = t3;
    edi = t2;
    loc_14 = 0u;
    loc_10 = 0u;
    loc_c = t2;
    loc_8 = t3;
L_102e80ad: ;
E_102e80ad:
    t4 = (arg5 & 0xff000000u) != 0xff000000u;
    arg_0xc = (uint32_t)(t4);
    if ((arg5 & 0xff000000u) != 0xff000000u)
    {
        edx = t4;
    }
    else
    {
        edx = t4;
E_102e80c5:
        if ((int32_t)xi_ld32(pnx_sp0 + (-172)) > 52)
        {
            eax = xi_ld32(pnx_sp0 + (-172));
            goto L_102e80f7;
        }
        eax = xi_ld32(pnx_sp0 + (-172));
E_102e80cd:
        if ((int32_t)eax >= 51) goto L_102e8113;
E_102e80d2:
        if (eax == 0x15u) goto L_102e8113;
E_102e80d7:
        if ((int32_t)eax <= 24) goto L_102e811a;
E_102e80dc:
        if ((int32_t)eax <= 26) goto L_102e8113;
E_102e80e1:
        if ((int32_t)eax <= 27) goto L_102e811a;
E_102e80e6:
        if ((int32_t)eax <= 29) goto L_102e8113;
E_102e80eb:
        if ((int32_t)eax <= 39) goto L_102e811a;
E_102e80f0:
        if ((int32_t)eax <= 41) goto L_102e8113;
E_102e80f5: ;
    }
L_102e811a: ;
E_102e811a:
    t5 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (12)) != 0u)
    {
        ebx = arg_0x4;
        loc_1c = t5;
        goto L_102e8135;
    }
    ebx = arg_0x4;
    loc_1c = t5;
E_102e8127:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(ebx));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    t7 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t6) + (16))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg5 & 0xff000000u), (uint32_t)(uintptr_t)(ebx));
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
E_102e812d:
    if ((int32_t)eax < 0) goto L_102e83fa;
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_c = xi_ld32(pnx_sp0 + (-12));
    loc_8 = xi_ld32(pnx_sp0 + (-8));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_102e8135: ;
E_102e8135:
    t9 = arg_0x8;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(0u));
    t10 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-180)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (244))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))), (uint32_t)(uintptr_t)(t10), 0u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-184))));
E_102e8146:
    t11 = arg_0xc;
    xi_st32(pnx_sp0 + (-184), (uint32_t)(t11));
    t12 = (-(xi_ld32(XI_PTR(unsigned char *, ebx) + (24)) != 0u) & 0xcu) + 0xfu;
    xi_st32(pnx_sp0 + (-188), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(t13));
    *out_edx = t12;
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0))), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t12), (uint32_t)(uintptr_t)(t11));
    t14 = (*out_edx);
    edx = t14;
E_102e8163:
    t15 = edi - xi_ld32(pnx_sp0 + (-20));
    t16 = xi_ld32(pnx_sp0 + (-148));
    t17 = xi_ld32(pnx_sp0 + (-16));
    arg_0x8 = (uint32_t)(t15);
    t18 = arg_0x8;
    arg_0x8 = (uint32_t)(esi - t17);
    t19 = arg_0x8;
    arg_0x8 = (uint32_t)(t16);
    if ((int32_t)t16 >= 0)
    {
        x3 = (double)(int32_t)arg_0x8;
        x2 = (double)(XI_GLOBAL(float, 0x1032961cu));
        x1 = (double)(int32_t)t19;
        x0 = (double)(int32_t)t18;
    }
    else
    {
        x3 = (double)(int32_t)arg_0x8;
        x2 = (double)(XI_GLOBAL(float, 0x1032961cu));
        x1 = (double)(int32_t)t19;
        x0 = (double)(int32_t)t18;
E_102e8188:
        x3 = xi_fr(pnx_fcw, x3 + (double)(XI_GLOBAL(float, 0x10345da4u)));
    }
E_102e818e:
    t20 = xi_ld32(pnx_sp0 + (-144));
    arg_0x8 = xi_as_u32((float)((float)xi_fr(pnx_fcw, x2 / x3)));
    if ((int32_t)t20 >= 0)
    {
        x3 = (double)(int32_t)xi_ld32(pnx_sp0 + (-144));
    }
    else
    {
        x3 = (double)(int32_t)xi_ld32(pnx_sp0 + (-144));
E_102e819d:
        x3 = xi_fr(pnx_fcw, x3 + (double)(XI_GLOBAL(float, 0x10345da4u)));
    }
E_102e81a3:
    t21 = xi_ld32(XI_PTR(unsigned char *, ebx) + (28));
    arg_0x4 = (float)((float)xi_fr(pnx_fcw, x2 / x3));
    d22 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-12)) * (double)xi_as_f32(arg_0x8));
    d23 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-20)) * (double)xi_as_f32(arg_0x8));
    arg_0xc = xi_as_u32((float)((float)d22));
    d24 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-16)) * (double)arg_0x4);
    xi_stf32(pnx_sp0 + (-24), (float)((float)(double)(float)d24));
    d25 = xi_fr(pnx_fcw, (double)(int32_t)xi_ld32(pnx_sp0 + (-8)) * (double)arg_0x4);
    arg_0x8 = xi_as_u32((float)((float)d25));
    if (t21 == 0u)
    {
        loc_18_f = (double)(float)d24;
        x3 = d24;
        x2 = d23;
E_102e82f7:
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)0.0));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x2));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x3));
        xi_st32(pnx_sp0 + (-108), (uint32_t)(cow_f2bits((double)(float)x2)));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)0.0));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(cow_f2bits((double)(float)x3)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x1));
        xi_st32(pnx_sp0 + (-112), (uint32_t)(arg5));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)0.0));
        t35 = arg_0x8;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-100));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x2));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)x0));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t35));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(cow_f2bits((double)(float)x2)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x1));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(arg5));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)0.0));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t35));
        t36 = arg_0xc;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)x0));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t36));
        t37 = arg_0x8;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t37));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(arg5));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)0.0));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t36));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)0.0));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t37));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg5));
        t38 = arg_0xc;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(cow_f2bits(loc_18_f)));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t38));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(cow_f2bits(loc_18_f)));
        if (arg4 != 0u)
        {
            eax = cow_f2bits(loc_18_f);
            ecx = t37;
E_102e83bc:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(4u));
            esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
            edi = 4u;
L_102e83c2: ;
E_102e83c2:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(esi));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
            t39 = pnx_gcall(0x102d67f1u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg4));
            t40 = (*out_ecx);
            t41 = (*out_edx);
            eax = t39;
            ecx = t40;
            edx = t41;
E_102e83cc:
            if (edi != 1u)
            {
                esi = esi + 0x18u;
                edi = edi - 1u;
                goto L_102e83c2;
            }
        }
E_102e83d2:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0x18u));
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-124));
        loc_b8 = 0x18u;
    }
    else
    {
        loc_18_f = (double)(float)d24;
        x3 = d24;
        x2 = d23;
E_102e81da:
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)1.0));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x2));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)x3));
        xi_st32(pnx_sp0 + (-120), (uint32_t)(cow_f2bits((double)(float)x2)));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)0.0));
        xi_st32(pnx_sp0 + (-116), (uint32_t)(cow_f2bits((double)(float)x3)));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)x1));
        xi_st32(pnx_sp0 + (-124), (uint32_t)(arg5));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)0.0));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)1.0));
        t26 = arg_0x8;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-112));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)x2));
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)x0));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t26));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)x1));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(cow_f2bits((double)(float)x2)));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)0.0));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(t26));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)1.0));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(arg5));
        t27 = arg_0xc;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_stf32(pnx_sp0 + (-20), (float)((float)(double)(float)x0));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t27));
        xi_stf32(pnx_sp0 + (-16), (float)((float)(double)(float)0.0));
        t28 = arg_0x8;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t28));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t27));
        xi_stf32(pnx_sp0 + (-12), (float)((float)(double)(float)0.0));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(arg5));
        xi_stf32(pnx_sp0 + (-8), (float)((float)(double)(float)1.0));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t28));
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-56));
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg5));
        t29 = arg_0xc;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(cow_f2bits(loc_18_f)));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t29));
        xi_st32(pnx_sp0 + (-184), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(cow_f2bits(loc_18_f)));
        eax = cow_f2bits(loc_18_f);
        ecx = t28;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
        edi = 4u;
L_102e82b7: ;
E_102e82b7:
        if (arg4 != 0u)
        {
E_102e82bd:
            xi_st32(pnx_sp0 + (-184), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-188), (uint32_t)(esi));
            xi_st32(pnx_sp0 + (-192), (uint32_t)(esi));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-180)));
            t30 = pnx_gcall(0x102d67f1u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg4));
            t31 = (*out_ecx);
            t32 = (*out_edx);
            eax = t30;
            ecx = t31;
            edx = t32;
        }
E_102e82c7:
        d33 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (0)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (0), (float)((float)d33));
        d34 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi) + (4)) - (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(XI_PTR(unsigned char *, esi) + (4), (float)((float)d34));
        xi_stf32(XI_PTR(unsigned char *, esi) + (8), (float)((float)0.0));
        xi_stf32(XI_PTR(unsigned char *, esi) + (12), (float)((float)1.0));
        if (edi != 1u)
        {
            esi = esi + 0x1cu;
            edi = edi - 1u;
            goto L_102e82b7;
        }
E_102e82ed:
        xi_st32(pnx_sp0 + (-184), (uint32_t)(0x1cu));
        edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
        loc_b8 = 0x1cu;
    }
E_102e83d7:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(edx));
    xi_st32(pnx_sp0 + (-192), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-196), (uint32_t)(6u));
    t42 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
    xi_st32(pnx_sp0 + (-200), (uint32_t)(t42));
    *out_edx = edx;
    t43 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ebx) + (8))) + (0));
    xi_st32(pnx_sp0 + (180), xi_ld32(pnx_sp0 + (-184)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t43) + (288))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t43), (uint32_t)(uintptr_t)(t42), 6u, 2u, (uint32_t)(uintptr_t)(edx));
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
E_102e83e8:
    if (xi_ld32(pnx_sp0 + (-28)) != 0u) goto L_102e83f8;
E_102e83ee:
    xi_st32(pnx_sp0 + (-188), (uint32_t)(ebx));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_edx = edx;
    t46 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    xi_st32(pnx_sp0 + (184), xi_ld32(pnx_sp0 + (-184)));
    t47 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t46) + (28))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx));
    t48 = (*out_edx);
    eax = t47;
    edx = t48;
E_102e83f4:
    if ((int32_t)eax < 0) goto L_102e83fa;
L_102e83f8: ;
E_102e83f8:
    eax = 0u;
    goto L_102e83fa;
L_102e80f7: ;
E_102e80f7:
    if (eax == 0x32545844u) goto L_102e8113;
E_102e80fe:
    if (eax == 0x33545844u) goto L_102e8113;
E_102e8105:
    if (eax == 0x34545844u) goto L_102e8113;
E_102e810c:
    if (eax != 0x35545844u) goto L_102e811a;
L_102e8113: ;
E_102e8113:
    arg_0xc = (uint32_t)(1u);
    goto L_102e811a;
    return eax;
}
