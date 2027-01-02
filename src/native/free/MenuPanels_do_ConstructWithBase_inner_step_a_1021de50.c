/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1021de50 */
#define XI_TYPED
#include "MenuPanels_do_ConstructWithBase_inner_step_a_1021de50.h"

uintptr_t MenuPanels_do_ConstructWithBase_inner_step_a(struct o_1021de50_v0 **self, uintptr_t arg1)
{
    uintptr_t reg_eax = 0u;
    uintptr_t eax;
    struct o_1021de50_v0 *t1;
    uintptr_t t2;
    reg_eax = (uintptr_t)(*self);
    t1 = *self;
    t2 = XI_CALL((uintptr_t)t1->f_0->a_0[0].f_0_4, 0x12u, (uintptr_t)0u, (uintptr_t)t1->f_0, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)(&g_10385e90), (uintptr_t)arg1);
    eax = t2;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define MenuPanels_do_ConstructWithBase_inner_step_a(a0, a1) ((uint32_t)(uintptr_t)MenuPanels_do_ConstructWithBase_inner_step_a((struct o_1021de50_v0 **)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1)))
