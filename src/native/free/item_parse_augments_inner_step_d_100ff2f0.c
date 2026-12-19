/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ff2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "item_parse_augments_inner_step_d_100ff2f0.h"
#include "item_parse_augments_inner_step_d_shared_step_100ff980.h"

uint32_t item_parse_augments_inner_step_d(uint32_t pnx_entry, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[168];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 128;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t loc_34;
    uint32_t loc_38;
    uint32_t loc_3c;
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
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100ff318u: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff318;
    case 0x100ff31du: eax = (*out_eax); ecx = (*out_ecx); ebx = machine_ebx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff31d;
    case 0x100ff33au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff33a;
    case 0x100ff344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff344;
    case 0x100ff3ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff3cc;
    case 0x100ff3d5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff3d5;
    case 0x100ff3f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff3f0;
    case 0x100ff3f9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff3f9;
    case 0x100ff414u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff414;
    case 0x100ff41du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff41d;
    case 0x100ff438u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff438;
    case 0x100ff441u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff441;
    case 0x100ff45cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebp = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-16)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_100ff45c;
    case 0x100ff493u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff493;
    case 0x100ff4b8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff4b8;
    case 0x100ff4bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff4ba;
    case 0x100ff4e0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff4e0;
    case 0x100ff5cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff5cf;
    case 0x100ff5f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff5f6;
    case 0x100ff600u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff600;
    case 0x100ff606u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff606;
    case 0x100ff630u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff630;
    case 0x100ff63bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff63b;
    case 0x100ff640u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff640;
    case 0x100ff68au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff68a;
    case 0x100ff690u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff690;
    case 0x100ff6ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff6ff;
    case 0x100ff71bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100ff71b;
    case 0x100ff71eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100ff71e;
    case 0x100ff733u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100ff733;
    case 0x100ff746u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); goto E_100ff746;
    case 0x100ff74fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff74f;
    case 0x100ff751u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff751;
    case 0x100ff779u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff779;
    case 0x100ff78fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff78f;
    case 0x100ff795u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff795;
    case 0x100ff7a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff7a7;
    case 0x100ff7b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff7b6;
    case 0x100ff7d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff7d6;
    case 0x100ff7f6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff7f6;
    case 0x100ff819u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff819;
    case 0x100ff83au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_38 = xi_ld32(pnx_sp0 + (-56)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff83a;
    case 0x100ff84fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff84f;
    case 0x100ff858u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff858;
    case 0x100ff861u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff861;
    case 0x100ff867u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff867;
    case 0x100ff87au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; goto E_100ff87a;
    case 0x100ff894u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff894;
    case 0x100ff89du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff89d;
    case 0x100ff8a4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff8a4;
    case 0x100ff8c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; loc_3c = xi_ld32(pnx_sp0 + (-60)); loc_34 = xi_ld32(pnx_sp0 + (-52)); loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_100ff8c5;
    default: break;
    }
E_100ff2f0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(5u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (524)) < 1)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (524));
        edi = arg_0x8;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (524));
        edi = arg_0x8;
E_100ff318:
        if ((int32_t)eax <= 16)
        {
E_100ff31d:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(eax + 0x67eu));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            xi_st32(pnx_sp0 + (-100), xi_ld32(pnx_sp0 + (-20)));
            t1 = pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)(eax + 0x67eu), 1u, 1u, (uint32_t)(uintptr_t)(in_edi));
            eax = t1;
        }
    }
E_100ff33a:
    if (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) != 0u)
    {
E_100ff3cc:
        if (xi_ld16(XI_PTR(unsigned char *, edi) + (10)) == 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (10));
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (10));
E_100ff3d5:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int16_t)eax));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1eu));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t7 = pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0x1eu, (uint32_t)(uintptr_t)((uint32_t)(int16_t)eax), 1u, (uint32_t)(uintptr_t)(in_edi));
            eax = t7;
        }
E_100ff3f0:
        if (xi_ld16(XI_PTR(unsigned char *, edi) + (12)) == 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (12));
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (12));
E_100ff3f9:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int16_t)eax));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1eu));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t8 = pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0x1eu, (uint32_t)(uintptr_t)((uint32_t)(int16_t)eax), 1u, (uint32_t)(uintptr_t)(in_edi));
            eax = t8;
        }
E_100ff414:
        if (xi_ld16(XI_PTR(unsigned char *, edi) + (14)) == 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (14));
        }
        else
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (14));
E_100ff41d:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int16_t)eax));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x2eu));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
            *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t9 = pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 0x2eu, (uint32_t)(uintptr_t)((uint32_t)(int16_t)eax), 1u, (uint32_t)(uintptr_t)(in_edi));
            eax = t9;
        }
E_100ff438:
        if (xi_ld16(XI_PTR(unsigned char *, edi) + (16)) != 0u)
        {
            eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (16));
E_100ff441:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(int16_t)eax));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x2eu));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x2eu, (uint32_t)(uintptr_t)((uint32_t)(int16_t)eax), 1u, (uint32_t)(uintptr_t)(in_edi));
        }
    }
    else
    {
E_100ff344:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (10));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1eu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x1eu, (uint32_t)(uintptr_t)(t2), 1u, (uint32_t)(uintptr_t)(in_edi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        t3 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (12));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t3));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1eu));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-44)));
        pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x1eu, (uint32_t)(uintptr_t)(t3), 1u, (uint32_t)(uintptr_t)(arg1));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
        t4 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (14));
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(0x2eu));
        xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-68)));
        pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x2eu, (uint32_t)(uintptr_t)(t4), 1u, (uint32_t)(uintptr_t)(arg1));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
        t5 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (18));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x1fu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x1fu, (uint32_t)(uintptr_t)(t5), 1u, (uint32_t)(uintptr_t)(in_edi));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
        t6 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (16));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(t6));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x2eu));
        xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-44)));
        pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x2eu, (uint32_t)(uintptr_t)(t6), 1u, (uint32_t)(uintptr_t)(arg1));
    }
E_100ff45c:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t10 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (20));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 9u, (uint32_t)(uintptr_t)(t10), 1u, (uint32_t)(uintptr_t)(in_edi));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (22));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0xau, (uint32_t)(uintptr_t)(t11), 1u, (uint32_t)(uintptr_t)(arg1));
    ebx = 0u;
L_100ff493: ;
E_100ff493:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t12 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx + edi + 0x18u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx + 0xbu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(ebx + 0xbu), (uint32_t)(uintptr_t)(t12), 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    if ((int32_t)(ebx + 1u) < 7)
    {
        ebx = ebx + 1u;
        goto L_100ff493;
    }
E_100ff4b8:
    eax = 0u;
L_100ff4ba: ;
E_100ff4ba:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t13 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, eax + edi + 0x20u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t13));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(eax + 1u), (uint32_t)(uintptr_t)(t13), 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    if ((int32_t)(eax + 1u) < 8)
    {
        eax = eax + 1u;
        goto L_100ff4ba;
    }
E_100ff4e0:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t14 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (40));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x12u, (uint32_t)(uintptr_t)(t14), 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t15 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (43));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t15));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x13u, (uint32_t)(uintptr_t)(t15), 1u, (uint32_t)(uintptr_t)(arg1));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(3u));
    t16 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (42));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t16));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x14u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-68)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x14u, (uint32_t)(uintptr_t)(t16), 3u, (uint32_t)(uintptr_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
    t17 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (45));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x15u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x15u, (uint32_t)(uintptr_t)(t17), 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (46));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t18));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x16u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x16u, (uint32_t)(uintptr_t)(t18), 1u, (uint32_t)(uintptr_t)(arg1));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t19 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (48));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t19));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x17u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-68)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x17u, (uint32_t)(uintptr_t)(t19), 1u, (uint32_t)(uintptr_t)(arg1));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(3u));
    t20 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (53));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t20));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x18u, (uint32_t)(uintptr_t)(t20), 3u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(1u));
    t21 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, edi) + (50));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t21));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x19u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x19u, (uint32_t)(uintptr_t)(t21), 1u, (uint32_t)(uintptr_t)(arg1));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(1u));
    t22 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (52));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t22));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0x20u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-68)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x20u, (uint32_t)(uintptr_t)(t22), 1u, (uint32_t)(uintptr_t)(arg1));
    ebx = 0x80u;
L_100ff5cf: ;
E_100ff5cf:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
    t23 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx + edi - 0x48u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t23));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(t23), 5u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    t24 = (*out_ecx);
    if ((int32_t)(ebx - 0x7fu) < 128)
    {
        ebx = ebx + 1u;
        goto L_100ff5cf;
    }
    ecx = t24;
E_100ff5f6:
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (192)) > 0)
    {
E_100ff600:
        ebx = edi + 0xc4u;
        ebp = 0u;
L_100ff606: ;
E_100ff606:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
        t25 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t25));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
        xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), (uint32_t)(uintptr_t)(t25), 5u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
        t26 = (*out_ecx);
        if ((int32_t)(ebp + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, edi) + (192)))
        {
            ebx = ebx + 8u;
            ebp = ebp + 1u;
            goto L_100ff606;
        }
        ecx = t26;
    }
E_100ff630:
    ebx = edi + 0x1ccu;
    ebp = 5u;
L_100ff63b: ;
E_100ff63b:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) != 0u)
    {
E_100ff640:
        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-24)));
        (item_parse_augments_inner_step_d_shared_step(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0u);
        xi_st32(pnx_sp0 + (-40), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(1u));
        t27 = xi_ld32(XI_PTR(unsigned char *, ebx) + (-4)) + 0x280u;
        xi_st32(pnx_sp0 + (-48), (uint32_t)(t27));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-32)));
        pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(t27), 1u, 2u, (uint32_t)(uintptr_t)(arg1));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(2u));
        t28 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t28));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-72), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
        xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-80), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1));
        *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-56)));
        pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), (uint32_t)(uintptr_t)(t28), 2u, (uint32_t)(uintptr_t)(arg1));
        t29 = (*out_ecx);
        ecx = t29;
    }
E_100ff68a:
    if (ebp != 1u)
    {
        ebx = ebx + 0xcu;
        ebp = ebp - 1u;
        goto L_100ff63b;
    }
E_100ff690:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    t30 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (54));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t30));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x500u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x500u, (uint32_t)(uintptr_t)(t30), 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(3u));
    t31 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, edi) + (55));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t31));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x501u));
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x501u, (uint32_t)(uintptr_t)(t31), 3u, (uint32_t)(uintptr_t)(arg1));
    xi_st32(pnx_sp0 + (-76), (uint32_t)(5u));
    t32 = xi_ld16(XI_PTR(unsigned char *, edi) + (454));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(t32));
    t33 = xi_ld16(XI_PTR(unsigned char *, edi) + (452));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(t33));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-68)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(t33), (uint32_t)(uintptr_t)(t32), 5u, (uint32_t)(uintptr_t)(arg1));
    t34 = (*out_ecx);
    t35 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (516)) == 0u)
    {
        ecx = t34;
        goto L_100ff894;
    }
    edx = t35;
E_100ff6ff:
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    xi_st32(pnx_sp0 + (68), xi_ld32(pnx_sp0 + (-24)));
    (item_parse_augments_inner_step_d_shared_step(arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0u);
    t36 = (*out_ecx);
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (516)) == 1u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (516)) - 1u;
        goto L_100ff733;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edi) + (516)) - 1u;
    ecx = t36;
E_100ff71b:
    if (eax != 1u) goto L_100ff74f;
E_100ff71e:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x87u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    loc_24 = 0x87u;
L_100ff746: ;
E_100ff746:
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(loc_24), 1u, 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
L_100ff74f: ;
E_100ff74f:
    ebx = 0u;
L_100ff751: ;
E_100ff751:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t37 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, ebx + edi + 0xb8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t37));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx + 0xbu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    *out_ecx = ebx + 0xbu;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(ebx + 0xbu), (uint32_t)(uintptr_t)(t37), 1u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    t38 = (*out_ecx);
    if ((int32_t)(ebx + 1u) < 7)
    {
        ebx = ebx + 1u;
        goto L_100ff751;
    }
    ecx = t38;
E_100ff779:
    t39 = xi_ld32(XI_PTR(unsigned char *, edi) + (520));
    arg_0x8 = (uint32_t)(0u);
    if ((int32_t)t39 <= 0) goto L_100ff894;
E_100ff78f:
    ebx = edi + 0x214u;
L_100ff795: ;
E_100ff795:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (-4)) - 0x81u > 0x2cu)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (-4));
        goto L_100ff861;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (-4));
    ebp = xi_ld32(XI_PTR(unsigned char *, ebx) + (-4)) - 0x81u;
E_100ff7a7:
    t40 = xi_ld32(XI_PTR(unsigned char *, 0x100ff8d4u + xi_ld8(XI_PTR(unsigned char *, 0x100ff8f0u + ebp)) * 4u));
    switch (t40 - XI_RD)
    {
    case 0x100ff7b6u: goto L_100ff7b6;
    case 0x100ff7d6u: goto L_100ff7d6;
    case 0x100ff7f6u: goto L_100ff7f6;
    case 0x100ff819u: goto L_100ff819;
    case 0x100ff84fu: goto L_100ff84f;
    case 0x100ff858u: goto L_100ff858;
    case 0x100ff861u: goto L_100ff861;
    default: XI_TRAP(0x100ff7afu, "switch");
    }
    return 0;
L_100ff733: ;
E_100ff733:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x80u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    loc_24 = 0x80u;
    goto L_100ff746;
L_100ff7b6: ;
E_100ff7b6:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x12u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x12u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x14u));
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_34 = 2u;
    loc_38 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_3c = 0x14u;
L_100ff83a: ;
E_100ff83a:
    xi_st32(pnx_sp0 + (-64), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-68), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-44)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(loc_3c), (uint32_t)(uintptr_t)(loc_38), (uint32_t)(uintptr_t)(loc_34), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-48))));
L_100ff87a: ;
E_100ff87a:
    t41 = arg_0x8 + 1u;
    t42 = xi_ld32(XI_PTR(unsigned char *, edi) + (520));
    t43 = arg_0x8;
    arg_0x8 = (uint32_t)(t41);
    if ((int32_t)(t43 + 1u) < (int32_t)t42)
    {
        ebx = ebx + 8u;
        goto L_100ff795;
    }
    ecx = t42;
L_100ff894: ;
E_100ff894:
    if (xi_ld16(XI_PTR(unsigned char *, edi) + (2)) != 0u)
    {
        edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, edi) + (2));
E_100ff89d:
        if ((uint16_t)edi < 0x8000u)
        {
E_100ff8a4:
            xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint16_t)edi));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(0x7ffu));
            xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
            xi_st32(pnx_sp0 + (44), xi_ld32(pnx_sp0 + (-20)));
            pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x7ffu, (uint32_t)(uintptr_t)((uint16_t)edi), 5u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
        }
    }
E_100ff8c5:
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-20));
    *out_edi = xi_ld32(pnx_sp0 + (-24));
    *out_ebp = xi_ld32(pnx_sp0 + (-16));
    return xi_ld32(pnx_sp0 + (-8));
L_100ff7d6: ;
E_100ff7d6:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x13u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x13u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x15u));
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_34 = 2u;
    loc_38 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_3c = 0x15u;
    goto L_100ff83a;
L_100ff7f6: ;
E_100ff7f6:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x18u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x18u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), 4u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(4u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x85u));
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_34 = 4u;
    loc_38 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_3c = 0x85u;
    goto L_100ff83a;
L_100ff819: ;
E_100ff819:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x8fu));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), 0x8fu, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))), 2u, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(2u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-56), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(0x1au));
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_34 = 2u;
    loc_38 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_3c = 0x1au;
    goto L_100ff83a;
L_100ff84f: ;
E_100ff84f:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x34u));
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_1c = 2u;
    loc_20 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_24 = 0x34u;
L_100ff867: ;
E_100ff867:
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    pnx_gcall(0x100ff920u, 0x0u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))), (uint32_t)(uintptr_t)(loc_24), (uint32_t)(uintptr_t)(loc_20), (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
    goto L_100ff87a;
L_100ff858: ;
E_100ff858:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x35u));
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_1c = 2u;
    loc_20 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_24 = 0x35u;
    goto L_100ff867;
L_100ff861: ;
E_100ff861:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(5u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-32), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(eax));
    edx = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_1c = 5u;
    loc_20 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    loc_24 = eax;
    goto L_100ff867;
    return eax;
}
