/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1028c210.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqmdIOWriteStatistics_1028c210.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "fn_10314d95_10314d95.h"

void sqmdIOWriteStatistics(uint32_t pnx_entry, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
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
    ;
    switch (pnx_entry)
    {
    case 0x1028c25bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c25b;
    case 0x1028c26cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c26c;
    case 0x1028c279u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c279;
    case 0x1028c283u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c283;
    case 0x1028c288u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c288;
    case 0x1028c28du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c28d;
    case 0x1028c291u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c291;
    case 0x1028c296u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c296;
    case 0x1028c2acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c2ac;
    case 0x1028c2bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c2bb;
    case 0x1028c2bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c2bf;
    case 0x1028c2ceu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c2ce;
    case 0x1028c2d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c2d6;
    case 0x1028c2e5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c2e5;
    case 0x1028c2edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c2ed;
    case 0x1028c2fcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c2fc;
    case 0x1028c31du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c31d;
    case 0x1028c327u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c327;
    case 0x1028c32cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c32c;
    case 0x1028c33cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c33c;
    case 0x1028c344u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c344;
    case 0x1028c34eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c34e;
    case 0x1028c353u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c353;
    case 0x1028c363u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c363;
    case 0x1028c367u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c367;
    case 0x1028c371u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c371;
    case 0x1028c376u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c376;
    case 0x1028c386u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c386;
    case 0x1028c38eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c38e;
    case 0x1028c398u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c398;
    case 0x1028c39du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c39d;
    case 0x1028c3adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c3ad;
    case 0x1028c3b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c3b5;
    case 0x1028c3bfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c3bf;
    case 0x1028c3c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c3c4;
    case 0x1028c3d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c3d4;
    case 0x1028c3dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c3dc;
    case 0x1028c3e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c3e6;
    case 0x1028c3ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c3eb;
    case 0x1028c3fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c3fb;
    case 0x1028c403u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c403;
    case 0x1028c412u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-44)); in_esi = xi_ld32(pnx_sp0 + (-40)); in_ebp = xi_ld32(pnx_sp0 + (-36)); in_ebx = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-36)); *out_ebx = xi_ld32(pnx_sp0 + (-32)); *out_edi = xi_ld32(pnx_sp0 + (-44)); *out_esi = xi_ld32(pnx_sp0 + (-40)); goto E_1028c412;
    default: break;
    }
E_1028c210:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (36));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (52));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (68));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (124));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (144));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (104));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (88));
    t8 = arg_0x4;
    arg_0x4 = (uint32_t)(0u);
    if ((int32_t)t7 <= 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = 0u;
        ebp = t7;
        loc_18 = t1;
        loc_14 = t2;
        loc_10 = t3;
        loc_c = t4;
        loc_8 = t5;
        loc_4 = t6;
        loc_1c = 0u;
        goto L_1028c296;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    ebx = 0u;
    ebp = t7;
    esi = t8;
    edi = 0u;
    loc_18 = t1;
    loc_14 = t2;
    loc_10 = t3;
    loc_c = t4;
    loc_8 = t5;
    loc_4 = t6;
    loc_1c = 0u;
L_1028c25b: ;
E_1028c25b:
    *out_eax = eax;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x2cu);
    t9 = (SqmdModel_GetItemKind3(esi, edi, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t9) + (52)) == 0u)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        ecx = xi_ld32(XI_PTR(unsigned char *, t9) + (52));
E_1028c26c:
        t11 = loc_1c + xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
        edx = t11;
        loc_1c = t11;
    }
E_1028c279:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0xa0002u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - 0xa0002u;
E_1028c28d:
        arg_0x4 = (uint32_t)(arg_0x4 + 1u);
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (0)) - 0xa0002u;
E_1028c283:
        if (ecx != 7u)
        {
            ecx = ecx - 7u;
        }
        else
        {
            ecx = ecx - 7u;
E_1028c288:
            ebx = ebx + xi_ld32(XI_PTR(unsigned char *, eax) + (68));
        }
    }
E_1028c291:
    if ((int32_t)(edi + 1u) < (int32_t)ebp)
    {
        edi = edi + 1u;
        goto L_1028c25b;
    }
L_1028c296: ;
E_1028c296:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t12 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9afcu, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if (ebp == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
    }
    else
    {
        eax = t12;
        ecx = t13;
        edx = t14;
E_1028c2ac:
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t15 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9ae8u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        eax = t15;
        ecx = t16;
        edx = t17;
    }
E_1028c2bb:
    if (ebx != 0u)
    {
E_1028c2bf:
        *out_ebx = ebx;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x24u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9ad4u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t18 = (*out_ecx);
        t19 = (*out_edx);
        ecx = t18;
        edx = t19;
    }
E_1028c2ce:
    if (arg_0x4 != 0u)
    {
        eax = arg_0x4;
E_1028c2d6:
        *out_ebx = ebx;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x24u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9ac0u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t20 = (*out_ecx);
        t21 = (*out_edx);
        ecx = t20;
        edx = t21;
    }
E_1028c2e5:
    if (loc_1c == 0u)
    {
        eax = loc_1c;
    }
    else
    {
        eax = loc_1c;
E_1028c2ed:
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t22 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9aacu, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t23 = (*out_ecx);
        t24 = (*out_edx);
        eax = t22;
        ecx = t23;
        edx = t24;
    }
E_1028c2fc:
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x20u;
    t25 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9afcu, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t26 = (*out_ecx);
    t27 = (*out_edx);
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x28u;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x10350e4cu, ebx, edi, t27, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t28 = (*out_edx);
    if (loc_18 == 0u)
    {
        edx = t28;
    }
    else
    {
        ecx = loc_18;
        edx = t28;
E_1028c31d:
        if ((int32_t)ecx > 1)
        {
            eax = 0x1034f7b0u;
        }
        else
        {
E_1028c327:
            eax = 0x103d3c84u;
        }
E_1028c32c:
        *out_ebx = ebx;
        pnx_esp = pnx_sp0_src - 0x28u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9a94u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t29 = (*out_edx);
        edx = t29;
    }
E_1028c33c:
    if (loc_14 == 0u)
    {
        ecx = loc_14;
    }
    else
    {
        ecx = loc_14;
E_1028c344:
        if ((int32_t)ecx > 1)
        {
            eax = 0x1034f7b0u;
        }
        else
        {
E_1028c34e:
            eax = 0x103d3c84u;
        }
E_1028c353:
        *out_ebx = ebx;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x28u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9a7cu, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t30 = (*out_ecx);
        t31 = (*out_edx);
        ecx = t30;
        edx = t31;
    }
E_1028c363:
    if (ebp != 0u)
    {
E_1028c367:
        if ((int32_t)ebp > 1)
        {
            eax = 0x1034f7b0u;
        }
        else
        {
E_1028c371:
            eax = 0x103d3c84u;
        }
E_1028c376:
        *out_ebx = ebx;
        pnx_esp = pnx_sp0_src - 0x28u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9a64u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t32 = (*out_edx);
        edx = t32;
    }
E_1028c386:
    if (loc_10 != 0u)
    {
        ecx = loc_10;
E_1028c38e:
        if ((int32_t)ecx > 1)
        {
            eax = 0x1034f7b0u;
        }
        else
        {
E_1028c398:
            eax = 0x103d3c84u;
        }
E_1028c39d:
        *out_ebx = ebx;
        pnx_esp = pnx_sp0_src - 0x28u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9a4cu, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t33 = (*out_edx);
        edx = t33;
    }
E_1028c3ad:
    if (loc_c != 0u)
    {
        ecx = loc_c;
E_1028c3b5:
        if ((int32_t)ecx > 1)
        {
            eax = 0x1034f7b0u;
        }
        else
        {
E_1028c3bf:
            eax = 0x103d3c84u;
        }
E_1028c3c4:
        *out_ebx = ebx;
        pnx_esp = pnx_sp0_src - 0x28u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9a38u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t34 = (*out_edx);
        edx = t34;
    }
E_1028c3d4:
    if (loc_8 == 0u)
    {
        ecx = loc_8;
    }
    else
    {
        ecx = loc_8;
E_1028c3dc:
        if ((int32_t)ecx > 1)
        {
            eax = 0x1034f7b0u;
        }
        else
        {
E_1028c3e6:
            eax = 0x103d3c84u;
        }
E_1028c3eb:
        *out_ebx = ebx;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x28u;
        *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9a24u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t35 = (*out_ecx);
        t36 = (*out_edx);
        ecx = t35;
        edx = t36;
    }
E_1028c3fb:
    if (loc_4 == 0u)
    {
        eax = loc_4;
    }
    else
    {
        eax = loc_4;
E_1028c403:
        *out_ebx = ebx;
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x24u;
        t37 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x103b9a10u, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t38 = (*out_ecx);
        t39 = (*out_edx);
        eax = t37;
        ecx = t38;
        edx = t39;
    }
E_1028c412:
    *out_ebx = ebx;
    pnx_esp = pnx_sp0_src - 0x20u;
    *out_eax = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), arg2, 0x10350e4cu, ebx, edi, edx, esi, (pnx_esp - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}
