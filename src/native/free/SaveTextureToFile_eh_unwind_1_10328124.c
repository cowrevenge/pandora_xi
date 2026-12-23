/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328124.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SaveTextureToFile_eh_unwind_1_10328124.h"
#include "operator_delete_10311bf0.h"

uint32_t SaveTextureToFile_eh_unwind_1(uint32_t in_eax, uint32_t in_ebp)
{
uint32_t arg = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-44));
    operator_delete(arg, in_eax);
    return in_eax;
    return 0u;
}
