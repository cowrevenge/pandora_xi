/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1032816b */
#define XI_TYPED
#include "CD3DXFile_dtor_thunk_1032816b.h"
#include "CD3DXFile_dtor_102e72f2.h"

uintptr_t CD3DXFile_dtor_thunk(uintptr_t in_eax, void *in_ebp, uintptr_t in_edx, uintptr_t *out_eax)
{
    XI_ENTER
    return (XI_AT(0) CD3DXFile_dtor((struct o_102e72f2_0 *)(((struct o_n22809 *)((unsigned char *)in_ebp - XI_BY(60, 68)))), in_eax, in_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXFile_dtor_thunk(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) CD3DXFile_dtor_thunk((uintptr_t)(uintptr_t)(a0), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4))))
