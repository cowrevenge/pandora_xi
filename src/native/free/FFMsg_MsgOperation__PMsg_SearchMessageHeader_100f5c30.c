/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f5c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_SearchMessageHeader_100f5c30.h"
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"

uint32_t FFMsg_MsgOperation__PMsg_SearchMessageHeader(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[172];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 132;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
;
    switch (pnx_entry)
    {
    case 0x100f5c42u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_100f5c42;
    case 0x100f5c64u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-84)); in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_edi = xi_ld32(pnx_sp0 + (-84)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_100f5c64;
    case 0x100f5c7au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5c7a;
    case 0x100f5c86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5c86;
    case 0x100f5c8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5c8b;
    case 0x100f5ca1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5ca1;
    case 0x100f5cacu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5cac;
    case 0x100f5cb7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5cb7;
    case 0x100f5cc1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5cc1;
    case 0x100f5cc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5cc5;
    case 0x100f5ccdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5ccd;
    case 0x100f5cd5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5cd5;
    case 0x100f5d02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5d02;
    case 0x100f5d07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100f5d07;
    default: break;
    }
E_100f5c30:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
    if (arg2 != 0u)
    {
        edx = in_edx;
    }
    else
    {
E_100f5c42:
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x200u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1 + 0xc48u));
        xi_st32(pnx_sp0 + (-100), (uint32_t)(7u));
        edi = arg1 + 0xc48u;
        eax = 0u;
        ecx = 0x80u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        *out_edx = arg1 + 0xc48u;
        xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-84)));
        pnx_gcall(0x1030ff10u, 0x0u, 0u, 0u, 0u, 4u, 7u, (uint32_t)(uintptr_t)(arg1 + 0xc48u), 0x200u, 0u);
        t1 = (*out_edx);
        edx = t1;
    }
E_100f5c64:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg1 + 8u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(arg2));
    *out_eax = arg1 + 8u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t2 = FFMsg_MsgOperation_getDirEntry(0u, XI_CAST(unsigned char *, arg1), arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), arg1 + 8u, in_ebx, edi, edx, esi, in_sf, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0x17u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100f5c86;
    }
    edx = t4;
E_100f5c7a:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_edx = edx;
    return 0xfu;
L_100f5c86: ;
E_100f5c86:
    if (eax != 0x18u) goto L_100f5d07;
E_100f5c8b:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    t5 = pnx_gcall(0x1031046fu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), (uint32_t)(uintptr_t)(arg2));
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        edx = t6;
        goto L_100f5d02;
    }
    edx = t6;
E_100f5ca1:
    if (xi_ld32(pnx_sp0 + (-24)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (88))) goto L_100f5d02;
E_100f5cac:
    if (xi_ld32(pnx_sp0 + (-20)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (92)))
    {
        edx = xi_ld32(pnx_sp0 + (-20));
        goto L_100f5d02;
    }
    edx = xi_ld32(pnx_sp0 + (-20));
E_100f5cb7:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (96)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
        goto L_100f5cc5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
E_100f5cc1:
    if (ecx == 0u) goto L_100f5cd5;
L_100f5cc5: ;
E_100f5cc5:
    if (xi_ld32(pnx_sp0 + (-72)) != eax)
    {
        edx = xi_ld32(pnx_sp0 + (-72));
        goto L_100f5d02;
    }
    edx = xi_ld32(pnx_sp0 + (-72));
E_100f5ccd:
    if (xi_ld32(pnx_sp0 + (-68)) != ecx) goto L_100f5d02;
    eax = xi_ld32(pnx_sp0 + (-68));
L_100f5cd5: ;
E_100f5cd5:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(2u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-84)));
    FFMsg_MsgOperation_getDirEntry(0u, XI_CAST(unsigned char *, arg1), 2u, (uint32_t)(uintptr_t)(pnx_sp0 + (8)), 0u, in_ebx, edi, edx, esi, in_sf, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t7 = (*out_edx);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    edi = xi_ld32(XI_PTR(unsigned char *, arg1) + (160));
    ecx = 0x12u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_edx = t7;
    return 0x17u;
L_100f5d02: ;
E_100f5d02:
    eax = 0x16u;
L_100f5d07: ;
E_100f5d07:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = xi_ld32(pnx_sp0 + (-84));
    *out_edx = edx;
    return eax;
    return eax;
}
