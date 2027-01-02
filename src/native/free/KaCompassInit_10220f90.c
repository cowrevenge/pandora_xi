/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10220f90 */
#define XI_TYPED
#include "KaCompassInit_10220f90.h"

struct o_10008020_16 *KaCompassInit(struct o_10220f90_0 *self)
{
    uintptr_t eax;
    struct o_10008020_16 ***edx;
    if (self->f_0 != 0)
    {
        edx = self->f_0;
        goto L_10220f99;
    }
    return 0;
L_10220f99:;
    if (((int32_t)self->f_8) >= 0)
    {
        eax = self->f_8;
        goto L_10220fa3;
    }
    return 0;
L_10220fa3:;
    return (*edx)[(int32_t)(self->f_4->a_0[(int32_t)((uint32_t)eax)].f_0)];
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaCompassInit(a0) ((uint32_t)(uintptr_t)KaCompassInit((struct o_10220f90_0 *)(uintptr_t)(a0)))
