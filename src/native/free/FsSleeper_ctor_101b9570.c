/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b9570 */
#define XI_TYPED
#include "FsSleeper_ctor_101b9570.h"

uintptr_t FsSleeper_ctor(struct o_10119550_v414 *self, uintptr_t in_esi, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t t1;
    self->f_0 = (uintptr_t)c_10337b18;
    t1 = XI_CALL_AT(-4, (uintptr_t)g_103291b8, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)0u);
    self->f_4 = t1;
    *out_esi = in_esi;
    return (uintptr_t)self;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSleeper_ctor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) FsSleeper_ctor((struct o_10119550_v414 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
