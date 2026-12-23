/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328257.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltLinear2D_eh_unwind_1_10328257.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltLinear2D_eh_unwind_1(uint32_t in_eax, uint32_t in_ebp)
{
const uint32_t arg = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-28));
    operator_delete(arg, in_eax);
    return in_eax;
    return 0u;
}
