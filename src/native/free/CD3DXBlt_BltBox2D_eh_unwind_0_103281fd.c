/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103281fd.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXBlt_BltBox2D_eh_unwind_0_103281fd.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltBox2D_eh_unwind_0(uint32_t ecx, uint32_t in_eax, uint32_t in_ebp, uint32_t *out_ecx)
{
const uint32_t arg = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-44));
    operator_delete(arg, in_eax);
    /* The original pops the argument into ecx after the call. */
    *out_ecx = arg;
    return in_eax;
    return 0u;
}
