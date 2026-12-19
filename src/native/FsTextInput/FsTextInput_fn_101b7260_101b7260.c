/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b7260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextInput_fn_101b7260_101b7260.h"

uint32_t FsTextInput_fn_101b7260(struct FsTextInput *self, uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t eax, uint32_t edx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
const uint32_t target = 0x101ac990u;
    const uint32_t new_self = (uint32_t)(uintptr_t)(self) + 0x7e30u;

    /* Preserve the values the original places in eax/edx before the tail jump. */
    *out_eax = a6;
    *out_edx = a5;

    /*
     * The target is a thiscall with six stack arguments and ends in `ret 24`.
     * Arguments are listed in source order: a1 is at [esp+4], ..., a6 at [esp+0x18].
     */
    uint32_t r = pnx_gcall((uint32_t)(uintptr_t)(target), 0x10u, 0u, 0u, 0u, 7u, (uint32_t)(uintptr_t)(new_self), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6));

    /* Leave eax/edx exactly as the target left them. */
    *out_edx = in_edx;
    return r;
    return 0u;
}
