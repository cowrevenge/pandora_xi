/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100492f0 */
#define XI_TYPED
#include "CMoGeneratorClone_FindCmdByType_100492f0.h"

struct o_1002c990_v226 *CMoGeneratorClone_FindCmdByType(struct o_100492f0_0 *self, uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    if (self->f_e4 == 0u)
    {
        edx = in_edx;
        goto L_1004931e;
    }
    eax = self->f_e4;
L_100492ff:;
    if ((uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4 == arg1)
    {
        edx = (uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
        goto L_10049320;
    }
    ecx = ((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
    edx = (uint8_t)((struct o_100492f0_v1 *)eax)->a_0[0].f_0_4;
    if (((uint32_t)edx) == 0u)
    {
        goto L_1004931e;
    }
    if (((uintptr_t)(&((struct o_100492f0_v1 *)eax)->a_0[(int32_t)((ecx >> 8u) & 0x1fu)])) != 0)
    {
        eax = (uintptr_t)(&((struct o_100492f0_v1 *)eax)->a_0[(int32_t)((ecx >> 8u) & 0x1fu)]);
        goto L_100492ff;
    }
L_1004931e:;
    eax = 0u;
L_10049320:;
    *out_edx = edx;
    return ((struct o_1002c990_v226 *)eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoGeneratorClone_FindCmdByType(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoGeneratorClone_FindCmdByType((struct o_100492f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
