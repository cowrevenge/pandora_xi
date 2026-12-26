/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10071200 */
#define XI_TYPED
#include "CMoResource_copy_type_from_10071200.h"

struct o_10071200_1 *CMoResource_copy_type_from(struct o_10071200_0 *self, struct o_10071200_1 *arg, uint32_t edx, uint32_t *out_edx)
{
    struct o_10071200_1 *eax = arg;
    if (eax != 0)
    {
        eax = eax->f_14;
        self->f_8 = eax;
    }
    *out_edx = *out_edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_copy_type_from(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoResource_copy_type_from((struct o_10071200_0 *)(uintptr_t)(a0), (struct o_10071200_1 *)(uintptr_t)(a1), (a2), (a3)))
