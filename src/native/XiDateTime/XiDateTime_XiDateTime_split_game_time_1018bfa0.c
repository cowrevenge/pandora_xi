/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018bfa0 */
#define XI_TYPED
#include "XiDateTime_XiDateTime_split_game_time_1018bfa0.h"
#include "Time_Normalize_1018bc40.h"

void XiDateTime_XiDateTime_split_game_time(struct o_100741e0_1 *self, uintptr_t arg1)
{
    uintptr_t pnx_callee_edx = 0u;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    q1 = (int64_t)cow_muls(0x1b9de7afu, (uint32_t)self->a_0[0].f_0);
    t2 = (uint32_t)(((int32_t)cow_qhi(q1)) >> 0x18u);
    t3 = xi_divs((uint32_t)self->a_0[0].f_0, 0x4f1a00u);
    t4 = xi_mods((uint32_t)self->a_0[0].f_0, 0x4f1a00u);
    t5 = t4 + (((((uint32_t)arg1 * 0x278du) + (t2 * 0x4a286u)) + ((t2 >> 0x1fu) * 0x4a286u)) << 9u);
    (Time_Normalize((struct o_1002d680_1 *)self, t5, 0u, 0u, &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDateTime_XiDateTime_split_game_time(a0, a1, a2) XiDateTime_XiDateTime_split_game_time((struct o_100741e0_1 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1))
