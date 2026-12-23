/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032829d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltTriangle2D_eh_unwind_2_1032829d.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltTriangle2D_eh_unwind_2(uint32_t in_eax, uint32_t in_ebp)
{
const uint32_t param = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-64));
    operator_delete(param, in_eax);
    return in_eax;
    return 0u;
}
