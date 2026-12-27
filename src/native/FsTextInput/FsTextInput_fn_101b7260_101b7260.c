/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b7260 */
#define XI_TYPED
#include "FsTextInput_fn_101b7260_101b7260.h"

uintptr_t FsTextInput_fn_101b7260(struct o_101b7260_0 *self, uintptr_t a1, uint32_t a2, uintptr_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t eax, uintptr_t edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t target = (uintptr_t)c_101ac990;
    uintptr_t new_self = (uintptr_t)(&self->p_7e30);
    *out_eax = a6;
    *out_edx = a5;
    uintptr_t r = XI_CALL((uintptr_t)target, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 7u, (uintptr_t)new_self, (uintptr_t)a1, (uintptr_t)a2, (uintptr_t)a3, (uintptr_t)a4, (uintptr_t)a5, (uintptr_t)a6);
    *out_edx = (uint32_t)(*out_edx);
    return r;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_fn_101b7260(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)FsTextInput_fn_101b7260((struct o_101b7260_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10)))
