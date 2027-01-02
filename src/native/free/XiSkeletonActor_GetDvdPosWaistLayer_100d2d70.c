/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d2d70 */
#define XI_TYPED
#include "XiSkeletonActor_GetDvdPosWaistLayer_100d2d70.h"

uintptr_t XiSkeletonActor_GetDvdPosWaistLayer(struct o_100d2d70_0 *self, uintptr_t arg1, uint32_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    if (((int32_t)arg1) < 9)
    {
        edi = arg1;
    }
    else
    {
        edi = 1u;
    }
    if (arg2 != 1u)
    {
        eax = ((uint32_t)((int8_t)self->f_881)) - 1u;
        goto L_100d2dfe;
    }
    eax = ((uint32_t)((int8_t)self->f_881)) - 1u;
    if (((int32_t)eax) < 0)
    {
        eax = 0u;
    }
    if (arg3 == 1u)
    {
        goto L_100d2dac;
    }
    if (arg3 != 2u)
    {
        goto L_100d2dac;
    }
    ecx = (uint32_t)((int8_t)self->f_88a);
L_100d2db3:;
    if (((int32_t)ecx) >= 0)
    {
        goto L_100d2dbf;
    }
    *out_edx = arg3;
    return 0xffffffffu;
L_100d2dac:;
    ecx = (uint32_t)((int8_t)self->f_87b);
    goto L_100d2db3;
L_100d2dbf:;
    if (arg3 == 1u)
    {
        eax = eax + ((uint32_t)edi * 2u);
        goto L_100d2dec;
    }
    eax = eax + ((uint32_t)edi * 2u);
    if (arg3 == 2u)
    {
        goto L_100d2dda;
    }
    t1 = g_1035d768[(int32_t)eax];
    *out_edx = t1;
    return ecx + t1;
L_100d2dda:;
    t2 = g_1035d7a0[(int32_t)eax];
    *out_edx = t2;
    return ecx + t2;
L_100d2dec:;
    t3 = g_1035d7d8[(int32_t)eax];
    *out_edx = t3;
    return ecx + (uint32_t)t3;
L_100d2dfe:;
    if (((int32_t)eax) > 0)
    {
        goto L_100d2e10;
    }
    sf = ((int32_t)eax) < 0;
    if (sf)
    {
        eax = 0u;
    }
    if (arg2 == 0u)
    {
        goto L_100d2e10;
    }
    *out_edx = arg2;
    return 0u;
L_100d2e10:;
    *out_edx = arg2;
    return (eax + g_1035f410[(int32_t)((uint32_t)edi)]) + 3u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_GetDvdPosWaistLayer(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiSkeletonActor_GetDvdPosWaistLayer((struct o_100d2d70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
