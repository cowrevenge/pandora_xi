/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032858f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXSzStack_GenerateStringBuffer_eh_unwind_1032858f.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXSzStack_GenerateStringBuffer_eh_unwind(uint32_t in_eax, uint32_t in_ebp)
{
uint32_t param = xi_ld32(XI_PTR(unsigned char *, in_ebp) + (-24));
    operator_delete(param, in_eax);
    return in_eax;
    return 0u;
}
