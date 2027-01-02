/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2760 */
#define XI_TYPED
#include "recv_0x11E_jump_100a2760.h"
#include "RecvServRes_100a21a0.h"

void recv_0x11E_jump(uint32_t param_1, uint32_t param_2, struct o_1004e8d0_v10344 *param_3, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    t1 = param_3->f_4;
    *out_eax = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t2 = (RecvServRes(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (uint32_t)(*out_edx);
    eax = t2;
    edx = t3;
    if (eax != 0)
    {
        t4 = ((struct o_1007c4f0_v32 *)eax)->a_0[9].f_1c_4;
        ((struct o_1007c4f0_v32 *)eax)->a_0[9].f_1c_4 = (uint32_t)((uint32_t)t4 | 0x400000u);
    }
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax & 0xffffff00u;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x11E_jump(a0, a1, a2, a3, a4, a5) recv_0x11E_jump((a0), (a1), (struct o_1004e8d0_v10344 *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
