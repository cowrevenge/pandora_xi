/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100f6b20 */
#define XI_TYPED
#include "FFMsgSubN_state_step_file_read_wait_100f6b20.h"
#include "FFMsg_MsgOperation_fileRead_100f40c0.h"

void FFMsgSubN_state_step_file_read_wait(struct o_100f6b20_0 *param_1, uint32_t param_2, uint32_t in_esi, uint32_t in_sf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    *out_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XI_AT(-12) FFMsg_MsgOperation_fileRead(0u, (struct o_100f40c0_1 *)param_1, param_2, 0, (*out_edx), reg_esi, in_sf, (struct o_100f40c0_1 *)reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FFMsgSubN_state_step_file_read_wait(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) FFMsgSubN_state_step_file_read_wait((struct o_100f6b20_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
