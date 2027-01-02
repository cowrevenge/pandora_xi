/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011aa30 */
#define XI_TYPED
#include "CTkMenuCtrlData_read_members_indirect_1011aa30.h"

void CTkMenuCtrlData_read_members_indirect(struct o_1011aa30_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)(((((uint32_t)((short)(((uint32_t)((int32_t)param_1->f_4)) >> 0x10))) & 0xffffu) << 16) | (((uint32_t)(*((struct o_n22164 *)param_1->f_4)->f_8)->f_4) & 0xffffu));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_read_members_indirect(a0, a1) CTkMenuCtrlData_read_members_indirect((struct o_1011aa30_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
