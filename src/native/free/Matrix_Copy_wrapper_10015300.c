/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015300.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Matrix_Copy_wrapper_10015300.h"
#include "Matrix_Copy_100279f0.h"

void Matrix_Copy_wrapper(uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
*out_eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
*out_eax = Matrix_Copy(XI_CAST(unsigned char *, (*out_ecx)), (XI_GLOBAL(uint32_t, 0x104568fcu)) + 0x1d4, &pnx_callee_edx);
return;
/* COW_LIFTED END */
}
