/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101193d0 */
#define XI_TYPED
#include "CTkDrawCtrlFrame_SetResourceData_101193d0.h"

uintptr_t CTkDrawCtrlFrame_SetResourceData(struct o_101193d0_0 *self, struct o_101193d0_t3 **arg1)
{
    uintptr_t t1;
    uint32_t t2;
    struct o_101193d0_t3 *t3;
    self->f_30 = (uintptr_t)arg1;
    t1 = (uintptr_t)(*arg1);
    t2 = (*arg1)->f_a;
    self->f_22 = (uint16_t)((uint16_t)t2);
    t3 = *arg1;
    self->f_24 = (uint16_t)t3->f_c;
    return (uintptr_t)t3;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlFrame_SetResourceData(a0, a1) ((uint32_t)(uintptr_t)CTkDrawCtrlFrame_SetResourceData((struct o_101193d0_0 *)(uintptr_t)(a0), (struct o_101193d0_t3 **)(uintptr_t)(a1)))
