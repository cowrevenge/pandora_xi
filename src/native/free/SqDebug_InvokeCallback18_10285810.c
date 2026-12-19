/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10285810.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SqDebug_InvokeCallback18_10285810.h"

void SqDebug_InvokeCallback18(unsigned char *self, uint32_t eax, uint32_t ecx)
{
const uint32_t target = xi_ld32(self + (24));

    if (target == 0u)
    {
        return;
    }

    /*
     * The original does:
     *   mov [esp+4], ecx
     *   jmp eax
     *
     * ecx is the original stack argument, so this is a tail call to target
     * with one stack argument.  Model it as a cdecl indirect call.
     */
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)));
}
