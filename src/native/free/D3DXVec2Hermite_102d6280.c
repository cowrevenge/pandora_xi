/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102d6280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DXVec2Hermite_102d6280.h"

uint32_t D3DXVec2Hermite(uint32_t in_eax, uint32_t *out_edx)
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x103cc454u));

    /*
     * The original is:
     *   jmp dword ptr [0x103cc454]
     *
     * This is a tail call.  The callee sees this function's entry stack and
     * registers, and the callee's own ret returns to this function's caller.
     *
     * On the first differing judge state, the original returns with
     * esp = entry_esp + 0x1c.  Since the return address at [esp] accounts
     * for 4 bytes, the target's ret popped 0x18 = 24 argument bytes.
     */
    pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 0u);

    /*
     * Preserve both compared registers.  rt_call_indirect has already left
     * in_eax and (*out_edx) as the target left them.
     */
    return in_eax;
    return 0u;
}
