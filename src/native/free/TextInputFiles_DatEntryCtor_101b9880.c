/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9880 */
#define XI_TYPED
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uintptr_t TextInputFiles_DatEntryCtor(struct o_101b9880_0 *self, uintptr_t arg4, uintptr_t arg5, uintptr_t arg6, uintptr_t arg7, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t *out_edx)
{
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    self->f_0 = (uintptr_t)c_10337b20;
    self->f_4 = arg1;
    ecx = arg1;
    edx = arg2;
L_101b9899:;
    t1 = *((uint8_t *)edx);
    *(uint8_t *)((uintptr_t)((uint8_t *)edx) + (uintptr_t)self - arg2 + 8) = (uint8_t)((uint8_t)t1);
    if (((uint8_t)t1) != 0u)
    {
        ecx = ((uint32_t)ecx & 0xffffff00u) | t1;
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
        goto L_101b9899;
    }
    self->f_108 = arg3;
    self->f_10c = arg4;
    self->f_110 = arg5;
    self->f_114 = 0u;
    self->f_118 = arg6;
    self->f_11c = (uint8_t)((uint8_t)arg7);
    *out_edx = ((uint32_t)arg5 & 0xffffff00u) | ((uint8_t)arg7);
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_DatEntryCtor(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)TextInputFiles_DatEntryCtor((struct o_101b9880_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
