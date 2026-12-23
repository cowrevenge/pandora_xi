/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102aed10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqinShapeValidate_102aed10.h"
#include "sq_debug_printf_102858b0.h"

uint32_t sqinShapeValidate(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x102aed1au: eax = in_eax; edx = (*out_edx); goto E_102aed1a;
    default: break;
    }
E_102aed10:
    *out_edx = in_edx;

    t1 = sq_debug_printf(0x103bf264u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_102aed1a:
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
    return eax;
}
