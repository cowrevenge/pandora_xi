/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10112280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtQuestionNode_dtor_inner_step_10112280.h"
#include "operator_delete_10311bf0.h"

uint32_t FDtQuestionNode_dtor_inner_step(unsigned char *self, uint32_t arg, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
if (arg & 1u)
    {
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx);
    }
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
