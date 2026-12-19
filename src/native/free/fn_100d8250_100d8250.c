/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d8250.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "fn_100d8250_100d8250.h"
#include "fn_100d8340_100d8340.h"
#include "free_snprintf_10313507_10313507.h"

uint32_t fn_100d8250(uint32_t pnx_entry, uint32_t arg1, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[616];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 576;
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
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100d82abu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-520)); in_esi = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-520)); *out_esi = xi_ld32(pnx_sp0 + (-516)); goto E_100d82ab;
    case 0x100d82b9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-520)); in_esi = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-520)); *out_esi = xi_ld32(pnx_sp0 + (-516)); goto E_100d82b9;
    case 0x100d82c3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-520)); in_esi = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-520)); *out_esi = xi_ld32(pnx_sp0 + (-516)); goto E_100d82c3;
    case 0x100d82e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d82e4;
    case 0x100d82ffu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-520)); in_esi = xi_ld32(pnx_sp0 + (-516)); *out_edi = xi_ld32(pnx_sp0 + (-520)); *out_esi = xi_ld32(pnx_sp0 + (-516)); goto E_100d82ff;
    case 0x100d831bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d831b;
    case 0x100d831eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d831e;
    case 0x100d832bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100d832b;
    default: break;
    }
E_100d8250:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_edi));
    t1 = (XI_GLOBAL(uint8_t, 0x103d3c84u));
    xi_st8(pnx_sp0 + (-512), (uint8_t)((uint8_t)t1));
    xi_st8(pnx_sp0 + (-256), (uint8_t)((uint8_t)t1));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-511));
    eax = 0u;
    ecx = 0x3fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-255));
    eax = 0u;
    ecx = 0x3fu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)(uint8_t)eax)); edi += (in_df ? (uint32_t)-1 : 1u);
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (-548), xi_ld32(pnx_sp0 + (-512)));
    t2 = pnx_gcall(0x10314d45u, 0x0u, 0u, 0u, 0u, 6u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x100u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
E_100d82ab:
    if ((XI_GLOBAL(uint32_t, 0x103601bcu)) == 0u)
    {
        esi = eax;
        eax = (XI_GLOBAL(uint32_t, 0x103601bcu));
        goto L_100d82ff;
    }
    esi = eax;
    eax = (XI_GLOBAL(uint32_t, 0x103601bcu));
E_100d82b9:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (24)) == 0u) goto L_100d82ff;
    ecx = eax + 0x18u;
E_100d82c3:
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (124));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(ecx));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0x1035fc80u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-544), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (512), xi_ld32(pnx_sp0 + (-520)));
    free_snprintf_10313507((uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x100u, 0x1035fc80u, ecx, t4, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)));
    t5 = (*out_ecx);
    ecx = t5;
E_100d82e4:
    t6 = (XI_GLOBAL(uint32_t, 0x103601bcu));
    xi_st8(XI_PTR(unsigned char *, t6) + (24), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x103601bcu))) + (124), (uint32_t)(0u));
    edx = t6;
L_100d831e: ;
E_100d831e:
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-520)));
    fn_100d8340(0u, XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-256)), in_df, in_ebp, in_ebx, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t9 = (*out_edx);
    edx = t9;
E_100d832b:
    *out_esi = xi_ld32(pnx_sp0 + (-516));
    *out_edi = xi_ld32(pnx_sp0 + (-520));
    *out_edx = edx;
    return esi;
L_100d82ff: ;
E_100d82ff:
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x1034f7e0u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-512)));
    free_snprintf_10313507((uint32_t)(uintptr_t)(pnx_sp0 + (-256)), 0x100u, 0x1034f7e0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), in_edi, in_esi);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    ecx = t7;
    edx = t8;
E_100d831b:
    goto L_100d831e;
    return eax;
}
