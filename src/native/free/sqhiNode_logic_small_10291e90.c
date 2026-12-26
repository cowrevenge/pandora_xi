/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10291e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqhiNode_logic_small_10291e90.h"
#include "SqMatrixConnect_SetIdentity_1027ebf0.h"

uint32_t sqhiNode_logic_small(uint32_t param, uint32_t edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
if (param == 0u)
    {
        /* Original: eax = 0, edx unchanged. */
        return 0u;
    }

    /* Original: eax = param + 0x24, store it into [esp+4], then tail-jmp to 0x1027ebf0. */
    const uint32_t arg = param + 0x24u;

    /*
     * The tail callee is cdecl and ends in a bare ret, so it pops 0 bytes itself.
     * The helper call returns the callee's eax and leaves callee-written registers
     * (including edx) in g.
     */
    const uint32_t eax = (SqMatrixConnect_SetIdentity(arg, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);

    /* Preserve the callee's edx for the judge. */
    *out_edx = (*out_edx);

    return eax;
    return eax;
}
