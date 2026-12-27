/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10127190 */
#define XI_TYPED
#include "NetCellFont_MsgWinDataCtor_10127190.h"

/* not converted yet: CTkMsgWinData_CTkMsgWinData_reinit_lines */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_reinit_lines_101271c0.h"
#define CTkMsgWinData_CTkMsgWinData_reinit_lines(a0, a1, a2, a4, a5) (CTkMsgWinData_CTkMsgWinData_reinit_lines)((struct CTkMsgWinData *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CTkMsgWinData_CTkMsgWinData_reinit_lines(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t);
#endif
void NetCellFont_MsgWinDataCtor(struct o_10127190_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uint32_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->f_64044 = 0;
    (CTkMsgWinData_CTkMsgWinData_reinit_lines((uintptr_t)param_1, *out_edx, 0u, &pnx_callee_ecx, (uintptr_t)out_edx), 0u);
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define NetCellFont_MsgWinDataCtor(a0, a1, a2, a3, a4, a5) NetCellFont_MsgWinDataCtor((struct o_10127190_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4), (uintptr_t *)(uintptr_t)(a5))
