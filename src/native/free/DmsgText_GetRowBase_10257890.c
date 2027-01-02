/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257890 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_GetRowBase_10257890.h"

uintptr_t DmsgText_GetRowBase(struct o_10257890_0 *self, uintptr_t arg1, uintptr_t *out_edx)
{
    struct o_10257890_v2 *eax;
    if ((uint32_t)arg1 < (uint32_t)self->f_4->f_28)
    {
        eax = self->f_4;
        goto L_102578a3;
    }
    *out_edx = arg1;
    return 0u;
L_102578a3:;
    if (eax->f_1c == 0)
    {
        goto L_102578b9;
    }
    *out_edx = self->f_c;
    return (uintptr_t)(((unsigned char *)(self->f_8->a_0[(int32_t)((uint32_t)arg1)].f_0) + ((int32_t)((uint32_t)self->f_c)) * XI_BY(1, 5)));
L_102578b9:;
    *out_edx = arg1;
    return (uint32_t)self->f_c + ((uint32_t)eax->f_20 * (uint32_t)arg1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetRowBase(a0, a1, a2) ((uint32_t)(uintptr_t)DmsgText_GetRowBase((struct o_10257890_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2)))
