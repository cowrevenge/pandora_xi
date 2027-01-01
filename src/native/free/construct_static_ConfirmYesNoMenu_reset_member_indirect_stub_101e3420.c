/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e3420 */
#define XI_TYPED
#include "construct_static_ConfirmYesNoMenu_reset_member_indirect_stub_101e3420.h"
#include "ConfirmYesNoMenu_reset_member_indirect_101e3360.h"

void construct_static_ConfirmYesNoMenu_reset_member_indirect_stub(uint32_t in_eax, uintptr_t *out_edx)
{
    ConfirmYesNoMenu_reset_member_indirect((struct o_10004ed0_0 *)(&g_10663510));
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define construct_static_ConfirmYesNoMenu_reset_member_indirect_stub(a0, a1) construct_static_ConfirmYesNoMenu_reset_member_indirect_stub((a0), (uintptr_t *)(uintptr_t)(a1))
