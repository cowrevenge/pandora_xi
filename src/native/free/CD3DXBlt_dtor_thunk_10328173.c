/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10328173 */
#define XI_TYPED
#include "CD3DXBlt_dtor_thunk_10328173.h"
#include "CD3DXBlt_dtor_102dd5e4.h"

uintptr_t CD3DXBlt_dtor_thunk(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, void *in_ebp)
{
    XI_ENTER
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    return (XI_AT(0) CD3DXBlt_dtor((struct o_102dd5e4_0 *)(((void *)((unsigned char *)in_ebp - XI_BY(44, 88)))), in_edx, out_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_dtor_thunk(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) CD3DXBlt_dtor_thunk((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (void *)(uintptr_t)(a4))))
