/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10263a80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CMediaSample_AddRef_10263a80.h"

uint32_t CMediaSample_AddRef(uint32_t param, uint32_t eax, uint32_t edx, uint32_t *out_edx)
{
const uint32_t target = (XI_GLOBAL(uint32_t, 0x10329198u));
    const uint32_t arg = param + 0x44u;

    /*
     * Original:
     *   eax = [esp + 4]
     *   eax += 0x44
     *   [esp + 4] = eax
     *   jmp [0x10329198]
     *
     * The target is an imported Windows API function (InterlockedIncrement),
     * therefore stdcall: callee pops one 4-byte argument.
     */
    const uint32_t result = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(arg));

    /*
     * eax is returned from cow_fn.
     * edx is whatever the tail-called target leaves behind; cow_stdcall updates
     * (*out_edx) as part of simulating the call.
     */
    return result;
    return eax;
}
