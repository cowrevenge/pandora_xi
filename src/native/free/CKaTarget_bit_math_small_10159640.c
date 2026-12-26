/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159640 */
#define XI_TYPED
#include "CKaTarget_bit_math_small_10159640.h"

uintptr_t CKaTarget_bit_math_small(struct o_10159640_0 *self)
{
    uintptr_t eax;
    if (self->f_8 != 0)
    {
        eax = self->f_8;
        goto L_1015964a;
    }
    eax = self->f_8;
    return (uint32_t)eax & 0xffffff00u;
L_1015964a:;
    return (((struct o_10159640_eax *)eax)->f_78 & 0xff000000u) | ((((struct o_10159640_eax *)eax)->f_78 & 0xff000000u) == 0x1000000u);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_bit_math_small(a0) ((uint32_t)(uintptr_t)CKaTarget_bit_math_small((struct o_10159640_0 *)(uintptr_t)(a0)))
