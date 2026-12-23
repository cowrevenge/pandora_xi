/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CreateAudioMediaType_1026a750.h"

uint32_t CreateAudioMediaType(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1026a78eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a78e;
    case 0x1026a7acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a7ac;
    case 0x1026a7dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a7dc;
    case 0x1026a81fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a81f;
    case 0x1026a825u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a825;
    case 0x1026a82eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a82e;
    case 0x1026a83au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a83a;
    case 0x1026a84bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a84b;
    case 0x1026a859u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a859;
    case 0x1026a85fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a85f;
    case 0x1026a887u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a887;
    case 0x1026a89au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebp = machine_ebp; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-28)); in_esi = xi_ld32(pnx_sp0 + (-24)); in_ebx = xi_ld32(pnx_sp0 + (-20)); *out_ebx = xi_ld32(pnx_sp0 + (-20)); *out_edi = xi_ld32(pnx_sp0 + (-28)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_1026a89a;
    default: break;
    }
E_1026a750:
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((XI_GLOBAL(uint32_t, 0x103403f8u))));
    xi_st32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((XI_GLOBAL(uint32_t, 0x103403fcu))));
    xi_st32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)((XI_GLOBAL(uint32_t, 0x10340400u))));
    xi_st32(XI_PTR(unsigned char *, arg2) + (12), (uint32_t)((XI_GLOBAL(uint32_t, 0x10340404u))));
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) != 0xfffeu)
    {
        eax = (arg2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (0));
E_1026a7ac:
        xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)((uint16_t)eax));
        xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(0x100000u));
        xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(0xaa000080u));
        xi_st32(XI_PTR(unsigned char *, arg2) + (28), (uint32_t)(0x719b3800u));
    }
    else
    {
E_1026a78e:
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (24));
        xi_st32(XI_PTR(unsigned char *, arg2) + (16), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
        xi_st32(XI_PTR(unsigned char *, arg2) + (20), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (32));
        xi_st32(XI_PTR(unsigned char *, arg2) + (24), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (36));
        xi_st32(XI_PTR(unsigned char *, arg2) + (28), (uint32_t)(t4));
    }
E_1026a7dc:
    xi_st32(XI_PTR(unsigned char *, arg2) + (44), (uint32_t)((XI_GLOBAL(uint32_t, 0x1033f8a8u))));
    xi_st32(XI_PTR(unsigned char *, arg2) + (48), (uint32_t)((XI_GLOBAL(uint32_t, 0x1033f8acu))));
    t5 = (XI_GLOBAL(uint32_t, 0x1033f8b0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (52), (uint32_t)(t5));
    t6 = (XI_GLOBAL(uint32_t, 0x1033f8b4u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (32), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (36), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (56), (uint32_t)(t6));
    t7 = xi_ld16(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, arg2) + (60), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg2) + (40), (uint32_t)(t7));
    if (arg3 == 0u)
    {
        edx = t5;
        goto L_1026a89a;
    }
    ecx = t7;
    edx = t5;
E_1026a81f:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) != 1u)
    {
E_1026a82e:
        t8 = xi_ld16(XI_PTR(unsigned char *, arg1) + (16)) + 0x12u;
        xi_st32(XI_PTR(unsigned char *, arg2) + (64), (uint32_t)(t8));
        edx = t8;
    }
    else
    {
E_1026a825:
        xi_st32(XI_PTR(unsigned char *, arg2) + (64), (uint32_t)(0x12u));
    }
E_1026a83a:
    t9 = xi_ld32(XI_PTR(unsigned char *, arg2) + (64));
    *out_eax = t9;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x1cu);
    t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294acu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t9));   /* ole32.dll!CoTaskMemAlloc */
    t11 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg2) + (68), (uint32_t)(t10));
    if (t10 != 0u)
    {
        eax = t10;
        goto L_1026a859;
    }
    edx = t11;
E_1026a84b:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0x8007000eu;
L_1026a859: ;
E_1026a859:
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (0)) != 1u) goto L_1026a887;
E_1026a85f:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(t12));
    t13 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t13));
    t14 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(t14));
    xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2) + (68))) + (16), (uint16_t)(0u));
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t14;
    return 0u;
L_1026a887: ;
E_1026a887:
    t15 = xi_ld32(XI_PTR(unsigned char *, arg2) + (64));
    esi = arg1;
    edi = eax;
    ecx = t15 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t15 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    edx = t15;
L_1026a89a: ;
E_1026a89a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return 0u;
    return eax;
}
