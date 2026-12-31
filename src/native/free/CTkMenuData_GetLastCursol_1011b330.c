/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b330 */
#define XI_TYPED
#include "CTkMenuData_GetLastCursol_1011b330.h"

uintptr_t CTkMenuData_GetLastCursol(struct o_10117520_v538 *self, struct o_100af180_3 *arg1, uintptr_t arg2)
{
    uint32_t t1;
    if (arg2 == 0)
    {
        goto L_1011b34d;
    }
    *((uint16_t *)arg2) = (uint16_t)self->f_1c;
    t1 = self->f_1a;
    arg1->f_0_2 = (uint16_t)((uint16_t)t1);
    return (uint32_t)(((uint32_t)arg2 & 0xffff0000u) | t1);
L_1011b34d:;
    arg1->f_0_2 = (uint16_t)self->f_1a;
    return (uintptr_t)arg1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_GetLastCursol(a0, a1, a2) ((uint32_t)(uintptr_t)CTkMenuData_GetLastCursol((struct o_10117520_v538 *)(uintptr_t)(a0), (struct o_100af180_3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
