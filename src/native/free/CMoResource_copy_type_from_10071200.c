/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071200 */
#define XI_TYPED
#include "CMoResource_copy_type_from_10071200.h"

uintptr_t CMoResource_copy_type_from(struct o_100030c0_v14 *self, struct o_10028cd0_v254 *arg, uint32_t edx, uintptr_t *out_edx)
{
    uintptr_t eax = (uintptr_t)arg;
    if (((struct o_10028cd0_v254 *)eax) != 0)
    {
        eax = ((struct o_10028cd0_v254 *)eax)->f_14;
        self->f_8 = (uint32_t)eax;
    }
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_copy_type_from(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoResource_copy_type_from((struct o_100030c0_v14 *)(uintptr_t)(a0), (struct o_10028cd0_v254 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3)))
