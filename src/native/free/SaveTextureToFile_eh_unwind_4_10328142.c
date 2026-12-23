/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10328142.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SaveTextureToFile_eh_unwind_4_10328142.h"
#include "operator_delete_10311bf0.h"

uint32_t SaveTextureToFile_eh_unwind_4(uint32_t in_eax, uint32_t in_ebp)
{
const uint32_t param = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-68));
    operator_delete(param, in_eax);
    return in_eax;
    return 0u;
}
