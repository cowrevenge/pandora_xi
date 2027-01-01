/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10129c50 */
#define XI_TYPED
#include "CTkMsgWinData_CTkMsgWinData_get_member_10129c50.h"

void CTkMsgWinData_CTkMsgWinData_get_member(struct o_10076ab0_v1449 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)((((uint32_t)(*out_eax)) & 0xffff0000u) | (((uint32_t)param_1->f_16) & 0xffffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMsgWinData_CTkMsgWinData_get_member(a0, a1) CTkMsgWinData_CTkMsgWinData_get_member((struct o_10076ab0_v1449 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
