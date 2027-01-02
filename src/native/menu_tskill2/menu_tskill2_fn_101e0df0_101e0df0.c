/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0df0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "menu_tskill2_fn_101e0df0_101e0df0.h"

uint32_t menu_tskill2_fn_101e0df0(struct o_101e0df0_0 *self, uint32_t ch)
{
    uint32_t eax;
    uint32_t t1;
    eax = 0u;
L_101e0df6:;
    t1 = *(uint8_t *)((unsigned char *)self + XI_BY(0x15, 0x29) + ((int32_t)eax));
    if (((uint8_t)t1) == ((uint8_t)ch))
    {
        goto L_101e0e07;
    }
    if (((int32_t)(eax + 1u)) < 10)
    {
        eax = eax + 1u;
        goto L_101e0df6;
    }
    eax = eax + 1u;
    return eax & 0xffffff00u;
L_101e0e07:;
    return (eax & 0xffffff00u) | 1u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_tskill2_fn_101e0df0(a0, a1) menu_tskill2_fn_101e0df0((struct o_101e0df0_0 *)(uintptr_t)(a0), (a1))
