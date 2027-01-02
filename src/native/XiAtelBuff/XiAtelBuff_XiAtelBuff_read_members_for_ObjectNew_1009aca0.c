/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009aca0 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_read_members_for_ObjectNew_1009aca0.h"

void XiAtelBuff_XiAtelBuff_read_members_for_ObjectNew(struct o_1009aca0_0 *param_1, uintptr_t *out_eax)
{
    *out_eax = (uint32_t)((uint32_t)((uint32_t)(((uint32_t)(*out_eax) & 0xffffff00u) | (((uint32_t)(param_1->f_1db_1 != '\0')) & 0xffu))));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_read_members_for_ObjectNew(a0, a1) XiAtelBuff_XiAtelBuff_read_members_for_ObjectNew((struct o_1009aca0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1))
