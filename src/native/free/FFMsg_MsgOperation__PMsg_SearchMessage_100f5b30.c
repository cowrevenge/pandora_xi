/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f5b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_MsgOperation__PMsg_SearchMessage_100f5b30.h"
#include "FFMsg_MsgOperation_getDirEntry_100f42d0.h"
#include "FFMsg_MsgOperation_launch_100f31c0.h"

uint32_t FFMsg_MsgOperation__PMsg_SearchMessage(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t1;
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
    case 0x100f5b41u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_100f5b41;
    case 0x100f5b65u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-80)); in_ebx = xi_ld32(pnx_sp0 + (-76)); *out_ebx = xi_ld32(pnx_sp0 + (-76)); *out_esi = xi_ld32(pnx_sp0 + (-80)); goto E_100f5b65;
    case 0x100f5b7bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5b7b;
    case 0x100f5b86u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5b86;
    case 0x100f5b8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5b8f;
    case 0x100f5ba5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5ba5;
    case 0x100f5bb0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5bb0;
    case 0x100f5bbbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5bbb;
    case 0x100f5bc5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5bc5;
    case 0x100f5bc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5bc9;
    case 0x100f5bd1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5bd1;
    case 0x100f5bd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5bd9;
    case 0x100f5bf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5bf9;
    case 0x100f5c04u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5c04;
    case 0x100f5c1bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5c1b;
    case 0x100f5c20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_100f5c20;
    default: break;
    }
E_100f5b30:
    xi_st32(pnx_sp0 + (-76), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-80), (uint32_t)(in_esi));
    if (arg2 != 0u)
    {
        edx = in_edx;
    }
    else
    {
E_100f5b41:
        xi_st32(pnx_sp0 + (-84), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-92), (uint32_t)(0x200u));
        xi_st32(pnx_sp0 + (-96), (uint32_t)(arg1 + 0xc48u));
        edi = arg1 + 0xc48u;
        eax = 0u;
        ecx = 0x80u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-100), (uint32_t)(7u));
        *out_edx = arg1 + 0xc48u;
        xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-84)));
        pnx_gcall(0x1030ff10u, 0x0u, 0u, 0u, 0u, 4u, 7u, (uint32_t)(uintptr_t)(arg1 + 0xc48u), 0x200u, 0u);
        t1 = (*out_edx);
        edx = t1;
    }
E_100f5b65:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg1 + 8u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(arg2));
    *out_eax = arg1 + 8u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-80)));
    t2 = FFMsg_MsgOperation_getDirEntry(0u, XI_CAST(unsigned char *, arg1), arg2, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), arg1 + 8u, in_ebx, edi, edx, in_esi, in_sf, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (t2 != 0x17u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_100f5b86;
    }
    edx = t4;
E_100f5b7b:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = in_edi;
    *out_edx = edx;
    return 0xfu;
L_100f5b86: ;
E_100f5b86:
    if (eax != 0x18u) goto L_100f5c20;
E_100f5b8f:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72));
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t5 = pnx_gcall(0x1031046fu, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))), (uint32_t)(uintptr_t)(arg2));
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        edx = t6;
        goto L_100f5c1b;
    }
    edx = t6;
E_100f5ba5:
    if (xi_ld32(pnx_sp0 + (-24)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (88))) goto L_100f5c1b;
E_100f5bb0:
    if (xi_ld32(pnx_sp0 + (-20)) != xi_ld32(XI_PTR(unsigned char *, arg1) + (92)))
    {
        edx = xi_ld32(pnx_sp0 + (-20));
        goto L_100f5c1b;
    }
    edx = xi_ld32(pnx_sp0 + (-20));
E_100f5bbb:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (96)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
        ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
        goto L_100f5bc9;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (96));
    ecx = xi_ld32(XI_PTR(unsigned char *, arg1) + (100));
E_100f5bc5:
    if (ecx == 0u) goto L_100f5bd9;
L_100f5bc9: ;
E_100f5bc9:
    if (xi_ld32(pnx_sp0 + (-72)) != eax)
    {
        edx = xi_ld32(pnx_sp0 + (-72));
        goto L_100f5c1b;
    }
    edx = xi_ld32(pnx_sp0 + (-72));
E_100f5bd1:
    if (xi_ld32(pnx_sp0 + (-68)) != ecx) goto L_100f5c1b;
    eax = xi_ld32(pnx_sp0 + (-68));
L_100f5bd9: ;
E_100f5bd9:
    xi_st32(pnx_sp0 + (-84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(2u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (80), xi_ld32(pnx_sp0 + (-80)));
    t7 = FFMsg_MsgOperation_getDirEntry(0u, XI_CAST(unsigned char *, arg1), 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8)), 0u, in_ebx, edi, edx, in_esi, in_sf, edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    xi_st32(pnx_sp0 + (-84), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72))));
    t8 = FFMsg_MsgOperation_launch(XI_CAST(unsigned char *, arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), in_df, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-72)), 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if (t8 != 0u)
    {
        eax = t8;
        edx = t9;
        goto L_100f5c04;
    }
    edx = t9;
E_100f5bf9:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x10u;
L_100f5c04: ;
E_100f5c04:
    xi_st8(XI_PTR(unsigned char *, arg1) + (196), (uint8_t)(xi_ld8(pnx_sp0 + (-10)) & 0x7fu));
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = in_edi;
    *out_edx = edx;
    return 0x17u;
L_100f5c1b: ;
E_100f5c1b:
    eax = 0x16u;
L_100f5c20: ;
E_100f5c20:
    *out_ebx = xi_ld32(pnx_sp0 + (-76));
    *out_esi = xi_ld32(pnx_sp0 + (-80));
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
    return eax;
}
