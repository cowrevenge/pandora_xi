/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074650 */
#define XI_TYPED
#include "YmResource_bit_math_routine_10074650.h"

uintptr_t YmResource_bit_math_routine(struct o_10074650_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    if (self->f_8 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)self->f_8;
        eax = (uintptr_t)(*((struct o_n17900 **)eax));
    }
    if (eax == 0)
    {
        edx = in_edx;
        goto L_1007468e;
    }
L_1007466a:;
    if ((((struct o_10074650_v3 *)eax)->f_24 & 0x7fu) != arg1)
    {
        goto L_1007467d;
    }
    if (arg2 == 0u)
    {
        edx = arg1;
        goto L_10074690;
    }
    if (((struct o_10074650_v3 *)eax)->f_20 == arg2)
    {
        edx = arg1;
        goto L_10074690;
    }
L_1007467d:;
    if (((struct o_10074650_v3 *)eax)->f_8 == 0)
    {
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)((struct o_10074650_v3 *)eax)->f_8;
        eax = (uintptr_t)(*((struct o_n17900 **)eax));
    }
    if (eax != 0)
    {
        goto L_1007466a;
    }
    edx = arg1;
L_1007468e:;
    eax = 0u;
L_10074690:;
    *out_edx = edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_bit_math_routine(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)YmResource_bit_math_routine((struct o_10074650_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a4)))
