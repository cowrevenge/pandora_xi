/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026a410 */
#define XI_TYPED
#include "CMediaType_ResetFormatBuffer_1026a410.h"

uintptr_t CMediaType_ResetFormatBuffer(struct o_10075960_v0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (self->f_40 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = self->f_44;
        *out_eax = t1;
        *out_edx = in_edx;
        t2 = XI_CALL_AT(0, (uintptr_t)g_103294a8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)t1);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    self->f_40 = 0u;
    self->f_44 = 0u;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMediaType_ResetFormatBuffer(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) CMediaType_ResetFormatBuffer((struct o_10075960_v0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
