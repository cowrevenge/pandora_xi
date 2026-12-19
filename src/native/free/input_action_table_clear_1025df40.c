/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025df40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "input_action_table_clear_1025df40.h"

uint32_t input_action_table_clear(unsigned char *self, uint32_t saved_ebp, uint32_t saved_ebx, uint32_t saved_edi, uint32_t saved_edx, uint32_t saved_esi, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t addr = 0u;
addr = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
    for (uint32_t n = 0x100u; n != 0u; --n)
    {
        xi_st32(XI_PTR(unsigned char *, addr) + (0), (uint32_t)(0u));
        addr += 4u;
    }

    *out_ecx = 0u;
    *out_edx = saved_edx;
    *out_ebx = saved_ebx;
    *out_esi = saved_esi;
    *out_edi = saved_edi;
    *out_ebp = saved_ebp;

    return 0u;
    return 0u;
}
