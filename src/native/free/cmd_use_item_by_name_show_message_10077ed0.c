/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10077ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_use_item_by_name_show_message_10077ed0.h"
#include "item_find_in_bags_by_name_b_101f0060.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t cmd_use_item_by_name_show_message(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[184];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 144;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x10077effu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10077eff;
    case 0x10077f07u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-92)); in_ebx = xi_ld32(pnx_sp0 + (-88)); *out_ebx = xi_ld32(pnx_sp0 + (-88)); *out_esi = xi_ld32(pnx_sp0 + (-92)); goto E_10077f07;
    case 0x10077f2au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_10077f2a;
    case 0x10077f34u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_10077f34;
    case 0x10077f58u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_10077f58;
    case 0x10077f71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_10077f71;
    case 0x10077f76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_10077f76;
    case 0x10077f7fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_10077f7f;
    case 0x10077f93u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_10077f93;
    default: break;
    }
E_10077ed0:
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    if ((int32_t)xi_ld16(XI_PTR(unsigned char *, 0x1032c9c8u + (XI_GLOBAL(uint8_t, 0x103579eau)) * 4u)) < 18)
    {
        edx = xi_ld16(XI_PTR(unsigned char *, 0x1032c9c8u + (XI_GLOBAL(uint8_t, 0x103579eau)) * 4u));
        ebx = xi_ld16(XI_PTR(unsigned char *, 0x1032c9ccu + (XI_GLOBAL(uint8_t, 0x103579eau)) * 4u));
        esi = xi_ld16(XI_PTR(unsigned char *, 0x1032c9cau + (XI_GLOBAL(uint8_t, 0x103579eau)) * 4u));
        goto L_10077f07;
    }
    eax = (uint32_t)(XI_GLOBAL(uint8_t, 0x103579eau)) << 2u;
E_10077eff:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_10077f07: ;
E_10077f07:
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-100), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-104), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-108), (uint32_t)(0x1047d3a8u));
    xi_st32(pnx_sp0 + (-112), (uint32_t)(edx));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-116), xi_ld32(pnx_sp0 + (-96)));
    t1 = item_find_in_bags_by_name_b(0u, edx, 0x1047d3a8u, 0u, 0u, in_ebp, ebx, edi, edx, esi, in_zf, in_ebp, edi, esi, edx, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
E_10077f2a:
        if ((XI_GLOBAL(uint8_t, 0x1047d4a4u)) == 0u)
        {
            ecx = (ecx & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d4a4u));
        }
        else
        {
E_10077f34:
            xi_st16(pnx_sp0 + (-76), (uint16_t)(0x11cu));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
            xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-72), (uint32_t)(xi_ld16(XI_PTR(unsigned char *, eax) + (0))));
            *out_ebx = ebx;
            *out_ecx = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
            t4 = xi_ld16(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-92)));
            system_message_show_formatted(0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-84)), in_df, in_ebp, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t5 = (*out_ecx);
            t6 = (*out_edx);
            XI_GLOBAL(uint8_t, 0x1047d4a4u) = (uint8_t)(0u);
;
            ecx = t5;
            edx = t6;
        }
E_10077f58:
        xi_st16(pnx_sp0 + (-76), (uint16_t)((uint16_t)esi));
        xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        *out_ebx = ebx;
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
        t7 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, in_ebp, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t8 = (*out_edx);
        XI_GLOBAL(uint8_t, 0x1047d4a5u) = (uint8_t)(1u);
;
        eax = t7;
        edx = t8;
    }
E_10077f71:
    if (ebx == 0x12u)
    {
E_10077f76:
        if ((XI_GLOBAL(uint8_t, 0x1047d4a5u)) != 0u)
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d4a5u));
        }
        else
        {
            eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1047d4a5u));
E_10077f7f:
            xi_st16(pnx_sp0 + (-76), (uint16_t)(0x11du));
            xi_st32(pnx_sp0 + (-96), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
            *out_ebx = ebx;
            *out_eax = eax;
            xi_st32(pnx_sp0 + (92), xi_ld32(pnx_sp0 + (-92)));
            t9 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, in_ebp, edi, edx, esi, edi, esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            eax = t9;
        }
    }
E_10077f93:
    t10 = (XI_GLOBAL(uint8_t, 0x103579eau));
    t11 = xi_ld32(pnx_sp0 + (-88));
    t12 = xi_ld32(pnx_sp0 + (-92));
    XI_GLOBAL(uint8_t, 0x103579eau) = (uint8_t)((uint8_t)(t10 + 1u));
;
    *out_ebx = t11;
    *out_esi = t12;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
