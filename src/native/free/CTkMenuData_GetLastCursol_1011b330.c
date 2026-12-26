/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011b330 */
#define XI_TYPED
#include "CTkMenuData_GetLastCursol_1011b330.h"

void CTkMenuData_GetLastCursol(struct o_1011b330_0 *self, uint16_t *arg1, uint16_t *arg2)
{
    uint32_t t1;
    if (arg2 == 0)
    {
        goto L_1011b34d;
    }
    *arg2 = (uint16_t)self->f_1c;
    t1 = self->f_1a;
    *arg1 = (uint16_t)((uint16_t)t1);
    return;
L_1011b34d:;
    *arg1 = (uint16_t)self->f_1a;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuData_GetLastCursol(a0, a1, a2) CTkMenuData_GetLastCursol((struct o_1011b330_0 *)(uintptr_t)(a0), (uint16_t *)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2))
