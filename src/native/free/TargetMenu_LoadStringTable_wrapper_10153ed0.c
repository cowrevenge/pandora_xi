/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_LoadStringTable_wrapper_10153ed0.h"
#include "TargetMenu_LoadStringTable_10153ef0.h"

uint32_t TargetMenu_LoadStringTable_wrapper(uint32_t pnx_entry, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10153edfu: eax = (*out_eax); edx = (*out_edx); goto E_10153edf;
    default: break;
    }
E_10153ed0:
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = TargetMenu_LoadStringTable(0x10578608u, arg1, 0u, 0u, edx, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_10153edf:
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)eax != 0u;
    return eax;
}
