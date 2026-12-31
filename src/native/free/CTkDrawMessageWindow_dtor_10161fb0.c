/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10161fb0 */
#define XI_TYPED
#include "CTkDrawMessageWindow_dtor_10161fb0.h"
#include "CTkObject_dtor_10126330.h"

void CTkDrawMessageWindow_dtor(struct o_1000d3d0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    void pnx_tail_10126330_10161fb0(void);
    g_10621934 = 0;
    g_10621938 = 0;
    param_1->a_0[0].f_0 = (uintptr_t)c_10333360;
    pnx_tail_10126330_10161fb0();
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_dtor(a0, a1, a2, a3) CTkDrawMessageWindow_dtor((struct o_1000d3d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
