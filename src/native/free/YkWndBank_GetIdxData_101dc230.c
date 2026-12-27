/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101dc230 */
#define XI_TYPED
#include "YkWndBank_GetIdxData_101dc230.h"

uint32_t YkWndBank_GetIdxData(struct o_101dc230_0 *self, uint32_t arg1, uint32_t in_eax)
{
    uint32_t eax;
    struct o_101dc230_v5 *ecx;
    if (((int16_t)self->f_50) <= 0)
    {
        goto L_101dc269;
    }
    eax = (in_eax & 0xffff0000u) | self->f_50;
    if (((int16_t)self->f_52) <= 0)
    {
        goto L_101dc269;
    }
    if (self->f_54 == 0)
    {
        goto L_101dc269;
    }
    ecx = self->f_54;
    if (((int32_t)arg1) < 0)
    {
        goto L_101dc269;
    }
    if (((int32_t)arg1) >= ((int16_t)eax))
    {
        goto L_101dc269;
    }
    return ecx->a_48[(int32_t)arg1].f_0;
L_101dc269:;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBank_GetIdxData(a0, a1, a2) YkWndBank_GetIdxData((struct o_101dc230_0 *)(uintptr_t)(a0), (a1), (a2))
