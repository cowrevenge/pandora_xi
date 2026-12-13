/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtQuestionNode_dtor_inner_step_10112280.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtQuestionNode_dtor_inner_step(unsigned char *self, uint32_t arg)
{
if (arg & 1u)
    {
        operator_delete((uint32_t)(uintptr_t)(self), 0u);
    }
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
