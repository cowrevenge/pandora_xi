/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127190 */
#define XI_TYPED
#include "NetCellFont_MsgWinDataCtor_10127190.h"
#include "CTkMsgWinData_CTkMsgWinData_reinit_lines_101271c0.h"

void NetCellFont_MsgWinDataCtor(struct o_10127190_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t in0_esi = (*out_esi);
    uintptr_t in_esi = in0_esi;
    param_1->f_64044 = 0u;
    (XI_AT(-8) CTkMsgWinData_CTkMsgWinData_reinit_lines((uintptr_t)param_1, (*out_edx), (*out_esi), out_ecx, out_edx));
    *out_esi = in_esi;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_MsgWinDataCtor(a0, a1, a2, a3, a4, a5) (XI_SP(a1) NetCellFont_MsgWinDataCtor((struct o_10127190_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
