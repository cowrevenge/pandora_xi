/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032826b.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltLinear3D_eh_unwind_0_1032826b.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltLinear3D_eh_unwind_0(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t in_ebp)
{
const uint32_t arg = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-68));
    operator_delete(arg, in_eax);
    /* pop ecx: ecx is scratch and not compared; ret leaves eax/edx from the callee */
    return in_eax;
    return 0u;
}
