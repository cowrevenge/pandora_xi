/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021cbc0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KmItem_fn_1021cbc0_1021cbc0.h"

uint32_t KmItem_fn_1021cbc0(struct o_1021cbc0_0 *self, uint32_t arg1, uintptr_t *out_edx)
{
    uintptr_t eax;
    if (g_104dfd98 != 0)
    {
        goto L_1021cbce;
    }
    eax = g_104dfd98;
    return (uint32_t)eax & 0xffffff00u;
L_1021cbce:;
    *out_edx = (uint8_t)arg1;
    return ((((uint8_t)arg1) + ((uint32_t)self->f_c * 0x51u)) & 0xffffff00u) | (*(uint8_t *)((unsigned char *)self + XI_BY(0x80a, 0x976) + ((uint8_t)arg1) * 8 + ((int32_t)((uint32_t)self->f_c)) * XI_BY(648, 756)));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KmItem_fn_1021cbc0(a0, a1, a2) KmItem_fn_1021cbc0((struct o_1021cbc0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2))
