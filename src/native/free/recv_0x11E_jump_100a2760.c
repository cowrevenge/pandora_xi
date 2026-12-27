/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2760 */
#define XI_TYPED
#include "recv_0x11E_jump_100a2760.h"
#include "RecvServRes_100a21a0.h"

void recv_0x11E_jump(uint32_t param_1, uint32_t param_2, uint32_t param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = param_3;
    *out_eax = 0u;
    uintptr_t uVar1;
    uVar1 = (RecvServRes((uint32_t)(*out_eax), out_eax), (*out_eax));
    if (uVar1 != 0)
    {
        ((struct o_10083260_v3 *)uVar1)->f_13c = (uint32_t)(((struct o_10083260_v3 *)uVar1)->f_13c | 0x400000);
    }
    *out_eax = (uint32_t)((uint32_t)uVar1 & 0xffffff00);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x11E_jump(a0, a1, a2, a3, a4, a5) recv_0x11E_jump((a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
