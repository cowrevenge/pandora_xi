/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_CallFreeData_on_static_object_d_1025a590.h"

uint32_t DmsgText_CallFreeData_on_static_object_d(uint32_t ecx)
{
const uint32_t target = 0x10257860u;
    const uint32_t self = 0x10669454u;

    /*
     * Original:
     *   mov ecx, 0x10669454
     *   jmp 0x10257860
     *
     * This is the classic fixed-`this` tail thunk.  The callee is reached
     * with ECX set to the fixed object and with the caller's stack left
     * exactly as it was.  Use thiscall: ECX is the self pointer, and any
     * stack arguments / cleanup are handled by the target's own ret.
     */
    return pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(self));
    return 0u;
}
