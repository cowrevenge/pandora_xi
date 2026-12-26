/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ca130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "atrac3_dec_reinit_102ca130.h"
#include "atrac3_dec_select_format_102ca080.h"

uint32_t atrac3_dec_reinit(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    ;
    switch (pnx_entry)
    {
    case 0x102ca13au: eax = (*out_eax); edx = (*out_edx); goto E_102ca13a;
    default: break;
    }
E_102ca130:
    *out_eax = arg1;
    *out_edx = in_edx;

    t1 = (atrac3_dec_select_format(arg1, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102ca13a:
    t3 = ((int32_t)eax >= 0) - 1u & 0x80000005u;
    *out_edx = edx;
    return t3;
    return eax;
}
