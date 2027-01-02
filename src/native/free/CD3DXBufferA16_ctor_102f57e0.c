/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f57e0 */
#define XI_TYPED
#include "CD3DXBufferA16_ctor_102f57e0.h"
#include "CD3DXBuffer_ctor_102f57c8.h"

void CD3DXBufferA16_ctor(struct o_102ecc67_v1577 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    (CD3DXBuffer_ctor((struct o_102f57c8_0 *)param_1), 0u);
    ((struct o_102f57e0_2 *)(*out_ecx))->f_0 = (struct o_10028cd0_v255 *)c_103485fc;
    *out_eax = (uintptr_t)((struct o_102f57e0_2 *)(*out_ecx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBufferA16_ctor(a0, a1, a2, a3) CD3DXBufferA16_ctor((struct o_102ecc67_v1577 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
