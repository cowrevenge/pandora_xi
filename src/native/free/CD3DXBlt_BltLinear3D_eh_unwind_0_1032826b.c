/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032826b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltLinear3D_eh_unwind_0_1032826b.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltLinear3D_eh_unwind_0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_ebp, uint32_t pnx_sp0_src, uint32_t *out_eax)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_ecx = 0u;
const uint32_t arg = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-68));
    *out_eax = operator_delete(arg, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx);
    /* pop ecx: ecx is scratch and not compared; ret leaves eax/edx from the callee */
    return (*out_eax);
    return 0u;
}
