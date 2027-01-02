/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1160 */
#define XI_TYPED
#include "YkWndItem_fn_101f1160_101f1160.h"

struct o_1002c800_v1 *YkWndItem_fn_101f1160(struct o_101f1160_0 *self, uintptr_t arg1, uintptr_t in_eax)
{
    uint32_t eax;
    struct o_101f1120_v7 *ecx;
    if (((int16_t)self->f_50) <= 0)
    {
        goto L_101f1199;
    }
    eax = ((uint32_t)in_eax & 0xffff0000u) | self->f_50;
    if (((int16_t)self->f_52) <= 0)
    {
        goto L_101f1199;
    }
    if (self->f_58 == 0)
    {
        goto L_101f1199;
    }
    ecx = self->f_58;
    if (((int32_t)arg1) < 0)
    {
        goto L_101f1199;
    }
    if (((int32_t)arg1) >= ((int16_t)eax))
    {
        goto L_101f1199;
    }
    return (struct o_1002c800_v1 *)ecx->a_48[(int32_t)((uint32_t)arg1)].f_0;
L_101f1199:;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_fn_101f1160(a0, a1, a2) ((uint32_t)(uintptr_t)YkWndItem_fn_101f1160((struct o_101f1160_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
