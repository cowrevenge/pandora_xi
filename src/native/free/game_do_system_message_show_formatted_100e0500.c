/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e0500.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "game_do_system_message_show_formatted_100e0500.h"

uint32_t game_do_system_message_show_formatted(uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[160];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 120;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st16(pnx_sp0 + (-76), (uint16_t)(0x5cu));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    xi_st32(pnx_sp0 + (-68), (uint32_t)(t1));
    t2 = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(t2));
    eax = arg3 + 0xau;
    ecx = t2;
L_100e0537: ;
    t3 = xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (0)) - arg3 - 0x3eu), (uint8_t)((uint8_t)t3));
    if ((uint8_t)t3 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t3;
        goto L_100e0537;
    }
    ecx = (ecx & 0xffffff00u) | t3;
    xi_st32(pnx_sp0 + (-88), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-52)) - (arg3 + 0xau);
    xi_st32(pnx_sp0 + (-92), xi_ld32(pnx_sp0 + (-84)));
    t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x100a1ab0u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)));
    t5 = in_edx;
    *out_edx = t5;
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
