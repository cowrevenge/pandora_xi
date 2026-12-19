/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10108460.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFWCaBuildQueryBlock_do_TakeFreeBlock_10108460.h"
#include "NetCellFont_InitBlock_101086c0.h"
#include "NetCellFont_TakeFreeBlock_10108990.h"
#include "fn_10312fd6_10312fd6.h"
#include "free_CxxThrowException_10315aae_10315aae.h"

uint32_t FFWCaBuildQueryBlock_do_TakeFreeBlock(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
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
    case 0x10108478u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_10108478;
    case 0x1010847fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_1010847f;
    case 0x10108487u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10108487;
    case 0x1010848fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_1010848f;
    case 0x10108498u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10108498;
    case 0x101084a0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101084a0;
    case 0x101084a7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101084a7;
    case 0x101084b0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_101084b0;
    case 0x101084b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); goto E_101084b2;
    case 0x101084beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_101084be;
    case 0x101084c7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_101084c7;
    case 0x101084e8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_101084e8;
    case 0x101084f5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_101084f5;
    case 0x10108507u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10108507;
    case 0x10108509u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10108509;
    case 0x10108511u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10108511;
    case 0x10108515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; goto E_10108515;
    case 0x10108539u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10108539;
    default: break;
    }
E_10108460:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (4)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = arg2;
        loc_10 = in_ebx;
        loc_14 = in_ebp;
        loc_18 = in_esi;
        loc_1c = in_edi;
        goto L_101084a0;
    }
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = arg2;
    esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    loc_10 = in_ebx;
    loc_14 = in_ebp;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_10108478: ;
E_10108478:
    t1 = xi_ld16(XI_PTR(unsigned char *, esi) + (8));
    if ((uint16_t)t1 == 0u) goto L_101084a0;
E_1010847f:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_ebp = arg1;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-28)));

    t2 = NetCellFont_TakeFreeBlock(0u, XI_CAST(unsigned char *, esi), arg1, in_ebp, ebx, edi, esi, in_ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
E_10108487:
    if (eax != 0u) goto L_10108539;
E_1010848f:
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) != 0u)
    {
        ebx = esi;
        esi = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
        loc_1c = xi_ld32(pnx_sp0 + (-28));
        goto L_10108478;
    }
    ebx = esi;
E_10108498:
    if (eax != 0u) goto L_10108539;
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    loc_1c = xi_ld32(pnx_sp0 + (-28));
L_101084a0: ;
E_101084a0:
    if (xi_ld32(XI_PTR(unsigned char *, arg2) + (8)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
E_101084b2:
        t9 = xi_ld16(XI_PTR(unsigned char *, arg2) + (16));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t9));
        *out_eax = eax;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));

        t10 = fn_10312fd6(t9);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
E_101084a7:
        t5 = xi_ld16(XI_PTR(unsigned char *, arg2) + (16));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));

        t6 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t5));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        eax = t6;
        ecx = t7;
        edx = t8;
E_101084b0: ;
    }
E_101084be:
    if (eax != 0u)
    {
        esi = eax;
    }
    else
    {
        esi = eax;
E_101084c7:
        t13 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (16));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t13));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1034b694u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        *out_ecx = 0u;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

        t14 = free_CxxThrowException_10315aae(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0x1034b694u, edi, edx, esi, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0x1034b694u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t15 = (*out_ecx);
        t16 = (*out_edx);
        eax = t14;
        ecx = t15;
        edx = t16;
    }
E_101084e8:
    t17 = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (16));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t17));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

    (NetCellFont_InitBlock(XI_CAST(unsigned char *, esi), arg2, t17, (uint32_t *)(uintptr_t)(out_edx)), 0u);
E_101084f5:
    xi_st32(XI_PTR(unsigned char *, esi) + (0), (uint32_t)(ebx));
    t18 = xi_ld32(XI_PTR(unsigned char *, ebx) + (4));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(t18));
    xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(esi));
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (4)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        edx = t18;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        edx = t18;
E_10108507:
        xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(esi));
    }
E_10108509:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg1));
    *out_ebp = arg1;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

    t19 = NetCellFont_TakeFreeBlock(0u, XI_CAST(unsigned char *, esi), arg1, in_ebp, ebx, edi, esi, in_ebp, ebx, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t20 = (*out_edx);
    eax = t19;
    edx = t20;
E_10108511:
    if (eax == 0u)
    {
E_10108515:
        t21 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg2) + (16));
        xi_st32(pnx_sp0 + (-4), (uint32_t)(t21));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x1034b694u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(arg1));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

        t22 = free_CxxThrowException_10315aae(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0x1034b694u, edi, edx, esi, edi, esi, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12)), 0x1034b694u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        eax = t22;
    }
L_10108539: ;
E_10108539:
    t23 = xi_ld16(XI_PTR(unsigned char *, eax) + (6)) - 8u;
    t24 = eax;
    edi = t24 + 8u;
    eax = 0x55555555u;
    ecx = t23 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t23 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    edi = t24 + 8u;
    eax = 0xcdcdcdcdu;
    ecx = arg1 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = arg1 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-16));
    *out_esi = xi_ld32(pnx_sp0 + (-24));
    *out_edi = xi_ld32(pnx_sp0 + (-28));
    *out_ebp = xi_ld32(pnx_sp0 + (-20));
    *out_edx = t24 + 8u;
    return t24 + 8u;
    return eax;
}
