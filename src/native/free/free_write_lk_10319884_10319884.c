/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10319884.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_write_lk_10319884_10319884.h"
#include "free_doserrno_10319c92_10319c92.h"
#include "free_dosmaperr_10319c16_10319c16.h"
#include "free_errno_10319c89_10319c89.h"
#include "free_lseek_lk_1031f155_1031f155.h"

uint32_t free_write_lk_10319884(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x438u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_4;
    uint32_t loc_41c;
    uint32_t loc_420;
    uint32_t loc_424;
    uint32_t loc_428;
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
    case 0x1031989du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031989d;
    case 0x103198a4u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-1060)); in_esi = xi_ld32(pnx_sp0 + (-1056)); in_ebx = xi_ld32(pnx_sp0 + (-1052)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1052)); *out_edi = xi_ld32(pnx_sp0 + (-1060)); *out_esi = xi_ld32(pnx_sp0 + (-1056)); goto E_103198a4;
    case 0x103198c6u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-1060)); in_esi = xi_ld32(pnx_sp0 + (-1056)); in_ebx = xi_ld32(pnx_sp0 + (-1052)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-1052)); *out_edi = xi_ld32(pnx_sp0 + (-1060)); *out_esi = xi_ld32(pnx_sp0 + (-1056)); goto E_103198c6;
    case 0x103198d1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_103198d1;
    case 0x103198d4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103198d4;
    case 0x103198e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103198e2;
    case 0x103198f4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103198f4;
    case 0x103198fau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103198fa;
    case 0x10319905u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319905;
    case 0x10319912u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319912;
    case 0x10319919u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319919;
    case 0x1031992eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031992e;
    case 0x10319951u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10319951;
    case 0x10319955u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10319955;
    case 0x1031995fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031995f;
    case 0x1031996au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031996a;
    case 0x1031996cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031996c;
    case 0x10319977u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319977;
    case 0x1031997cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1031997c;
    case 0x10319984u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319984;
    case 0x10319989u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10319989;
    case 0x10319994u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; edi = machine_edi; goto E_10319994;
    case 0x10319998u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_10319998;
    case 0x1031999eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1031999e;
    case 0x103199a3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103199a3;
    case 0x103199b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_103199b6;
    case 0x103199bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_103199ba;
    case 0x103199c5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_103199c5;
    case 0x103199cbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_103199cb;
    case 0x103199d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_103199d0;
    case 0x103199d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_103199d8;
    case 0x103199d9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); goto E_103199d9;
    case 0x103199deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103199de;
    case 0x103199e7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103199e7;
    case 0x103199f3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103199f3;
    case 0x103199f8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_103199f8;
    case 0x10319a03u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10319a03;
    case 0x10319a07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_10319a07;
    case 0x10319a0au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_428 = xi_ld32(pnx_sp0 + (-1064)); loc_424 = xi_ld32(pnx_sp0 + (-1060)); loc_420 = xi_ld32(pnx_sp0 + (-1056)); loc_41c = xi_ld32(pnx_sp0 + (-1052)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10319a0a;
    default: break;
    }
E_10319884:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-1052), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    if (arg3 != 0u) goto L_103198a4;
    edx = in_edx;
    loc_4 = in_ebp;
    loc_41c = in_ebx;
    loc_420 = in_esi;
    loc_424 = in_edi;
L_1031989d: ;
E_1031989d:
    eax = 0u;
L_10319a0a: ;
E_10319a0a:
    *out_ebx = loc_41c;
    *out_esi = loc_420;
    *out_edi = loc_424;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_103198a4: ;
E_103198a4:
    if ((xi_ld8(XI_PTR(unsigned char *, (arg_0x4 & 0x1fu) * 0x24u + xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg_0x4 >> 5u) * 4u)) + 4u)) & 0x20u) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = 0x109f82e0u + (uint32_t)((int32_t)arg_0x4 >> 5u) * 4u;
        esi = (arg_0x4 & 0x1fu) * 0x24u;
        loc_4 = in_ebp;
        loc_41c = in_ebx;
        loc_420 = in_esi;
        loc_424 = in_edi;
        loc_c = 0u;
        loc_14 = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, 0x109f82e0u + (uint32_t)((int32_t)arg_0x4 >> 5u) * 4u));
        ebx = 0x109f82e0u + (uint32_t)((int32_t)arg_0x4 >> 5u) * 4u;
        esi = (arg_0x4 & 0x1fu) * 0x24u;
E_103198c6:
        xi_st32(pnx_sp0 + (-1064), (uint32_t)(2u));
        xi_st32(pnx_sp0 + (-1068), (uint32_t)(0u));
        t1 = arg_0x4;
        xi_st32(pnx_sp0 + (-1072), (uint32_t)(t1));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x424u);
        *out_eax = free_lseek_lk_1031f155(0u, XI_CAST(unsigned char *, (*out_ecx)), t1, 0u, 2u, edi, edx, esi, edi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        ecx = t2;
        edx = t3;
E_103198d1:
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_41c = xi_ld32(pnx_sp0 + (-1052));
        loc_420 = xi_ld32(pnx_sp0 + (-1056));
        loc_424 = xi_ld32(pnx_sp0 + (-1060));
        loc_c = xi_ld32(pnx_sp0 + (-12));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
    }
E_103198d4:
    if ((xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 4u)) & 0x80u) == 0u)
    {
        eax = esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        goto L_103199a3;
    }
E_103198e2:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg2));
    arg_0x4 = (uint32_t)(0u);
    if (arg3 == 0u) goto L_103199de;
    loc_8 = arg2;
L_103198f4: ;
E_103198f4:
    eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-1048));
L_103198fa: ;
E_103198fa:
    if (loc_8 - arg2 >= arg3)
    {
        ecx = loc_8 - arg2;
        goto L_1031992e;
    }
E_10319905:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(loc_8 + 1u));
    if (xi_ld8(XI_PTR(unsigned char *, loc_8) + (0)) != 0xau)
    {
        ecx = (loc_8 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_8) + (0));
        loc_8 = loc_8 + 1u;
    }
    else
    {
        ecx = (loc_8 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, loc_8) + (0));
        loc_8 = loc_8 + 1u;
E_10319912:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(loc_14 + 1u));
        xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0xdu));
        eax = eax + 1u;
        loc_14 = loc_14 + 1u;
    }
E_10319919:
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)ecx));
    if ((int32_t)(eax + 1u - ((uint32_t)(pnx_sp0_src + (uint32_t)(-1048)))) < 1024)
    {
        eax = eax + 1u;
        edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1048));
        goto L_103198fa;
    }
    ecx = eax + 1u - ((uint32_t)(pnx_sp0_src + (uint32_t)(-1048)));
    eax = eax + 1u;
    edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-1048));
L_1031992e: ;
E_1031992e:
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t4 = eax - ((uint32_t)(pnx_sp0_src + (uint32_t)(-1048)));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1048))));
    t5 = xi_ld32(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (0))));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(t5));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    *out_ecx = ecx;
    *out_edx = edx;
    t6 = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
    pnx_esp = pnx_sp0_src - 0x424u;
    t7 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329240u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-1048))), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0u);   /* kernel32.dll!WriteFile */
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    edi = t4;
E_10319951:
    if (eax == 0u) goto L_10319998;
E_10319955:
    t10 = xi_ld32(pnx_sp0 + (-12)) + xi_ld32(pnx_sp0 + (-16));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t10));
    if ((int32_t)xi_ld32(pnx_sp0 + (-16)) < (int32_t)edi)
    {
        loc_c = t10;
        goto L_1031996a;
    }
    loc_c = t10;
E_1031995f:
    if (xi_ld32(pnx_sp0 + (-8)) - arg2 < arg3)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_41c = xi_ld32(pnx_sp0 + (-1052));
        loc_420 = xi_ld32(pnx_sp0 + (-1056));
        loc_424 = xi_ld32(pnx_sp0 + (-1060));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_103198f4;
    }
L_1031996a: ;
E_1031996a:
L_1031996c: ;
E_1031996c:
    if (loc_c != 0u)
    {
        eax = loc_c;
        goto L_10319a07;
    }
    eax = loc_c;
E_10319977:
    if (arg_0x4 == 0u)
    {
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_41c = xi_ld32(pnx_sp0 + (-1052));
        loc_420 = xi_ld32(pnx_sp0 + (-1056));
        loc_424 = xi_ld32(pnx_sp0 + (-1060));
        goto L_103199de;
    }
E_1031997c:
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(5u));
    if (arg_0x4 != 5u)
    {
E_103199d0:
        t26 = arg_0x4;
        xi_st32(pnx_sp0 + (-1064), (uint32_t)(t26));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x424u);
        t27 = (free_dosmaperr_10319c16(t26, (*out_eax), (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t28 = (*out_edx);
        eax = t27;
        edx = t28;
        loc_428 = xi_ld32(pnx_sp0 + (-1064));
E_103199d8: ;
    }
    else
    {
E_10319984:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x424u);
        t21 = (free_errno_10319c89((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t22 = (*out_ecx);
        t23 = (*out_edx);
        eax = t21;
        ecx = t22;
        edx = t23;
E_10319989:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(9u));
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x424u);
        t24 = (free_doserrno_10319c92((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t25 = (*out_edx);
        eax = t24;
        edx = t25;
E_10319994:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(5u));
    }
L_103199d9: ;
E_103199d9:
    eax = 0xffffffffu;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_41c = xi_ld32(pnx_sp0 + (-1052));
    loc_420 = xi_ld32(pnx_sp0 + (-1056));
    loc_424 = xi_ld32(pnx_sp0 + (-1060));
    goto L_10319a0a;
L_10319998: ;
E_10319998:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x424u;
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
    t12 = (*out_ecx);
    t13 = (*out_edx);
    eax = t11;
    ecx = t12;
    edx = t13;
E_1031999e:
    arg_0x4 = (uint32_t)(eax);
    loc_c = xi_ld32(pnx_sp0 + (-12));
    goto L_1031996a;
L_103199a3: ;
E_103199a3:
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)(arg2));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-1080), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
    *out_eax = eax;
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x424u;
    t14 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329240u)), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))), 0u);   /* kernel32.dll!WriteFile */
    t15 = (*out_ecx);
    t16 = (*out_edx);
    eax = t14;
    ecx = t15;
    edx = t16;
E_103199b6:
    if (eax == 0u)
    {
E_103199c5:
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x424u);
        t18 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329168u)), 0x10u, 0u, 0u, 0u, 0u);   /* kernel32.dll!GetLastError */
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
E_103199cb:
        arg_0x4 = (uint32_t)(eax);
        loc_c = xi_ld32(pnx_sp0 + (-12));
    }
    else
    {
E_103199ba:
        t17 = xi_ld32(pnx_sp0 + (-16));
        arg_0x4 = (uint32_t)(0u);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t17));
        loc_c = t17;
    }
    goto L_1031996c;
L_103199de: ;
E_103199de:
    if ((xi_ld8(XI_PTR(unsigned char *, esi + xi_ld32(XI_PTR(unsigned char *, ebx) + (0)) + 4u)) & 0x40u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (0));
        goto L_103199f3;
    }
E_103199e7:
    if (xi_ld8(XI_PTR(unsigned char *, arg2) + (0)) == 0x1au) goto L_1031989d;
    eax = arg2;
L_103199f3: ;
E_103199f3:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x424u;
    t29 = (free_errno_10319c89((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t30 = (*out_ecx);
    t31 = (*out_edx);
    eax = t29;
    ecx = t30;
    edx = t31;
E_103199f8:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x1cu));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x424u;
    t32 = (free_doserrno_10319c92((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t33 = (*out_edx);
    eax = t32;
    edx = t33;
E_10319a03:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    goto L_103199d9;
L_10319a07: ;
E_10319a07:
    eax = eax - xi_ld32(pnx_sp0 + (-20));
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_41c = xi_ld32(pnx_sp0 + (-1052));
    loc_420 = xi_ld32(pnx_sp0 + (-1056));
    loc_424 = xi_ld32(pnx_sp0 + (-1060));
    goto L_10319a0a;
    return eax;
}
