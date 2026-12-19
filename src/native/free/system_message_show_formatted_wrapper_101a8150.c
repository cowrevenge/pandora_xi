/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a8150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "system_message_show_formatted_wrapper_101a8150.h"
#include "system_message_show_formatted_100a1ab0.h"

void system_message_show_formatted_wrapper(uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
;
    if ((uint16_t)arg1 == 0u)
    {
        eax = in_eax;
        edx = arg1;
    }
    else
    {
        xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
        edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        eax = 0u;
        ecx = 0x15u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
        xi_st16(pnx_sp0 + (-76), (uint16_t)(0x126u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)((uint16_t)arg1));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
        *out_edx = (uint16_t)arg1;
        xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-88)));
        t1 = system_message_show_formatted(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84)), in_df, in_ebp, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return;
}
