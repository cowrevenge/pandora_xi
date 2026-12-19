/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0430.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_system_message_show_formatted_a_100e0430.h"
#include "system_message_show_formatted_100a1ab0.h"

uint32_t game_do_system_message_show_formatted_a(uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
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
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_edi));
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (265640)) == xi_ld16(XI_PTR(unsigned char *, arg3) + (14)))
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (265640));
        edx = in_edx;
    }
    else
    {
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        eax = 0u;
        ecx = 0x15u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        t1 = xi_ld8(XI_PTR(unsigned char *, arg3) + (32));
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0x5du));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(t2));
        t3 = xi_ld16(XI_PTR(unsigned char *, arg1 + ((eax & 0xffffff00u) | t1) * 0x30u + 0x3aeb0u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t3));
        ecx = ((eax & 0xffffff00u) | t1) * 0x30u;
        eax = arg3 + 0x10u;
L_100e0486: ;
        t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg3 - 0x44u), (uint8_t)((uint8_t)t4));
        if ((uint8_t)t4 != 0u)
        {
            eax = eax + 1u;
            ecx = (ecx & 0xffffff00u) | t4;
            goto L_100e0486;
        }
        eax = eax + 1u;
        xi_st32(pnx_sp0 + (-100), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        *out_ebx = arg1;
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)) - (arg3 + 0x10u);
        xi_st32(pnx_sp0 + (-104), xi_ld32(pnx_sp0 + (-96)));
        t5 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, in_ebp, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    if (xi_ld16(XI_PTR(unsigned char *, arg1) + (245220)) != xi_ld16(XI_PTR(unsigned char *, arg3) + (14)))
    {
        edx = (edx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, arg1) + (245220));
    }
    else
    {
        t7 = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld8(XI_PTR(unsigned char *, arg3) + (32)) * 0x30u + 0x3aeb4u)) - xi_ld32(XI_PTR(unsigned char *, arg3) + (8));
        xi_st32(XI_PTR(unsigned char *, arg1 + xi_ld8(XI_PTR(unsigned char *, arg3) + (32)) * 0x30u + 0x3aeb4u), (uint32_t)(t7));
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld8(XI_PTR(unsigned char *, arg3) + (32)) * 0x30u + 0x3aeb4u)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + xi_ld8(XI_PTR(unsigned char *, arg3) + (32)) * 0x30u + 0x3aeb4u));
            edx = arg1 + xi_ld8(XI_PTR(unsigned char *, arg3) + (32)) * 0x30u;
        }
        else
        {
            edx = arg1 + xi_ld8(XI_PTR(unsigned char *, arg3) + (32)) * 0x30u;
            edi = edx + 0x3aeb0u;
            eax = 0u;
            ecx = 0xcu;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        }
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
