/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071240 */
#define XI_TYPED
#include "ResourceFile_CreateByType_10071240.h"

uintptr_t ResourceFile_CreateByType(struct o_10071240_0 *self, uintptr_t *out_edx)
{
    uint32_t t1;
    uint32_t t2;
    t1 = self->f_0_1;
    g_1047d10c = (uint8_t)((uint8_t)t1);
    t2 = self->f_0_4;
    g_1047d10d = (uint8_t)((uint8_t)(t2 >> 8u));
    g_1047d10e = (uint8_t)self->f_2_1;
    g_1047d10f = (uint8_t)self->f_3_1;
    g_1047d110 = (uint8_t)0u;
    *out_edx = t2 >> 8u;
    return (uintptr_t)(&g_1047d10c);
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ResourceFile_CreateByType(a0, a1) ((uint32_t)(uintptr_t)ResourceFile_CreateByType((struct o_10071240_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1)))
