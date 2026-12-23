/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285850.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqDebug_bit_math_small_10285850.h"

uint32_t SqDebug_bit_math_small(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    ;
    switch (pnx_entry)
    {
    case 0x1028585bu: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_1028585b;
    case 0x10285861u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); goto E_10285861;
    default: break;
    }
E_10285850:
    if (xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24)) == 0u) goto L_10285861;
    eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (24));
    ecx = arg_0x4;
E_1028585b:
    arg_0x4 = (uint32_t)(ecx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_edx));
L_10285861: ;
E_10285861:
    return 0u;
    return eax;
}
