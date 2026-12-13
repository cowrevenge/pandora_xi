/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10153ed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_LoadStringTable_wrapper_10153ed0.h"
#include "TargetMenu_LoadStringTable_10153ef0.h"

uint32_t TargetMenu_LoadStringTable_wrapper(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10153edfu: eax = in_eax; edx = machine_edx; goto E_10153edf;
    default: break;
    }
E_10153ed0:
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = TargetMenu_LoadStringTable(0x10578608u, arg1, eax, 0u, 0u, 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edx);
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_10153edf:
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)eax != 0u;
    return eax;
}
