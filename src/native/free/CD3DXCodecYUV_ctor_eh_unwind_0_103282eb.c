/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_103282eb */
#define XI_TYPED
#include "CD3DXCodecYUV_ctor_eh_unwind_0_103282eb.h"
#include "CD3DXCodec_dtor_102e1799.h"

void CD3DXCodecYUV_ctor_eh_unwind_0(uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_ebp)
{
    XI_ENTER
    (XI_AT(0) CD3DXCodec_dtor((struct o_102e1799_0 *)((struct o_102e54fa_0 *)(*out_ecx)), in_eax, out_edx));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXCodecYUV_ctor_eh_unwind_0(a0, a1, a2, a3, a4) (XI_SP(a1) CD3DXCodecYUV_ctor_eh_unwind_0((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
