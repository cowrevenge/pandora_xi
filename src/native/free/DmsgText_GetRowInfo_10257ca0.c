/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10257ca0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "DmsgText_GetRowInfo_10257ca0.h"

uintptr_t DmsgText_GetRowInfo(struct o_10257ca0_0 *self, uintptr_t *arg1, uintptr_t arg2, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    if (((struct o_10257ca0_v5 *)self->f_4)->f_20 == 0)
    {
        edx = self->f_4;
        goto L_10257cc1;
    }
    eax = ((struct o_10257ca0_v5 *)self->f_4)->f_20;
    t1 = ((uint32_t)eax * (uint32_t)arg2) + 0x40u;
    *arg1 = t1;
    *out_edx = (uintptr_t)arg1;
    return ((struct o_10257ca0_v5 *)self->f_4)->f_20;
L_10257cc1:;
    if (self->f_c != 0)
    {
        eax = (uintptr_t)self->f_c;
        goto L_10257cce;
    }
    eax = (uintptr_t)self->f_c;
    *out_edx = edx;
    return 0xffffffffu;
L_10257cce:;
    t2 = (((struct o_10257ca0_v5 *)edx)->f_18 + ((struct o_10257ca0_v5 *)edx)->f_1c) + (*(uint32_t *)((unsigned char *)((struct o_10257ca0_v9 *)eax) + ((int32_t)((uint32_t)arg2)) * XI_BY(8, 12)));
    *arg1 = t2;
    *out_edx = (uintptr_t)arg1;
    return *(uintptr_t *)((unsigned char *)(self->f_c) + 4 + ((int32_t)((uint32_t)arg2)) * XI_BY(8, 12));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define DmsgText_GetRowInfo(a0, a1, a2, a3) ((uint32_t)(uintptr_t)DmsgText_GetRowInfo((struct o_10257ca0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
