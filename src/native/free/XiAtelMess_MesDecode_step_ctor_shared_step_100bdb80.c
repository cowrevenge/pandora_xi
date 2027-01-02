/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bdb80 */
#define XI_TYPED
#include "XiAtelMess_MesDecode_step_ctor_shared_step_100bdb80.h"

uintptr_t XiAtelMess_MesDecode_step_ctor_shared_step(struct o_100bdb80_0 *arg1, struct o_10094190_v347 *arg2, struct o_100384b0_v27 *arg3, uintptr_t in_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t t1;
    if ((arg2->f_0 & 0x40u) != 0u)
    {
        eax = ((uint32_t)in_eax & 0xffffff00u) | arg2->f_0;
        goto L_100bdbb9;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | arg2->f_0;
    if ((eax & 0x3fu) == 1u)
    {
        eax = (eax & 0xffffff00u) | (eax & 0x3fu);
        goto L_100bdb9d;
    }
    arg3->f_0_1 = (uint8_t)0xffu;
    return 3u;
L_100bdb9d:;
    arg3->f_0_1 = (uint8_t)((uint8_t)((arg2->f_1 & 0x7fu) ^ (arg2->f_2 << 7u)));
    *out_edx = (uintptr_t)arg3;
    return 3u;
L_100bdbb9:;
    t1 = arg1->a_0[(int32_t)(eax & 0x3fu)].f_0;
    arg3->f_0_1 = (uint8_t)((struct o_100bdb80_v16 *)t1)->f_0_1;
    *out_edx = t1;
    return 1u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_MesDecode_step_ctor_shared_step(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)XiAtelMess_MesDecode_step_ctor_shared_step((struct o_100bdb80_0 *)(uintptr_t)(a0), (struct o_10094190_v347 *)(uintptr_t)(a1), (struct o_100384b0_v27 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
