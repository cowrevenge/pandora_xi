/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328477.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXCodec_Create_eh_unwind_30_10328477.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXCodec_Create_eh_unwind_30(uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t in_eax, uint32_t in_ebp, uint32_t *out_ecx)
{
const uint32_t arg = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (8));

    operator_delete(arg, in_eax);

    /* pop ecx: original loads the popped value into ecx but we don't need to set (*out_ecx)
       since it's not compared. However, eax and edx are compared ? they are unchanged by this function
       (the call may modify them, but cow_cdecl handles that). We return in_eax as-is after the call. */

    return in_eax;
    return 0u;
}
