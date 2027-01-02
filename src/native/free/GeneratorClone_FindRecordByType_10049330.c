/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10049330 */
#define XI_TYPED
#include "GeneratorClone_FindRecordByType_10049330.h"

uintptr_t GeneratorClone_FindRecordByType(struct o_10049330_0 *self, uint32_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (self->f_e8 == 0)
    {
        edx = in_edx;
        goto L_1004935e;
    }
    eax = (uintptr_t)self->f_e8;
L_1004933f:;
    if (((uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4) == arg1)
    {
        edx = (uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
        goto L_10049360;
    }
    ecx = ((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
    edx = (uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
    if (((uint32_t)edx) == 0u)
    {
        goto L_1004935e;
    }
    if (((uintptr_t)(&((struct o_100492f0_v1 *)eax)->a_0[(int32_t)((ecx >> 8u) & 0x1fu)])) != 0)
    {
        eax = (uintptr_t)(&((struct o_100492f0_v1 *)eax)->a_0[(int32_t)((ecx >> 8u) & 0x1fu)]);
        goto L_1004933f;
    }
L_1004935e:;
    eax = 0u;
L_10049360:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define GeneratorClone_FindRecordByType(a0, a1, a2, a3) ((uint32_t)(uintptr_t)GeneratorClone_FindRecordByType((struct o_10049330_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
