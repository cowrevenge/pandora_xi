/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032822f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox3D_eh_unwind_1_1032822f.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltBox3D_eh_unwind_1(uint32_t in_eax, uint32_t in_ebp)
{
const uint32_t arg = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-20));
    operator_delete(arg, in_eax);
    return in_eax;
    return 0u;
}
