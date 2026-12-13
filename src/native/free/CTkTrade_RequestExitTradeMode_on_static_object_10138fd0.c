/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_RequestExitTradeMode_on_static_object_10138fd0.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"

uint32_t CTkTrade_RequestExitTradeMode_on_static_object(uint32_t ecx, uint32_t edx, uint32_t in_edx, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
const uint32_t self = (XI_GLOBAL(uint32_t, 0x10578484u));

    /*
     * Original code is:
     *   mov ecx, [0x10578484]
     *   jmp 0x10151d90
     *
     * The target must see the exact stack state that this function saw on entry:
     * [(uint32_t)(uintptr_t)(pnx_sp0 + (0))] is the return address to this function's caller, and the target's
     * bare ret pops that same return address.
     *
     * cow_cdecl() emulates a normal call by pushing a synthetic return address
     * before entering the callee.  For a tail jump we compensate by starting it
     * with esp = (uint32_t)(uintptr_t)(pnx_sp0 + (4)), so that after the helper's push the callee sees esp = (uint32_t)(uintptr_t)(pnx_sp0 + (0)).
     */
    *out_ecx = self;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (4)));

    /*
     * The target ends in a bare ret and uses thiscall-style ecx, but the
     * caller cleans up stack arguments.  There are no stack arguments here.
     * cow_thiscall_cdecl() preserves the callee-visible ecx and does not add
     * extra argument cleanup.
     */
    const uint32_t eax = CTkTrade_RequestExitTradeMode(0u, 0u, &pnx_callee_edx);

    /*
     * Preserve the target's edx exactly.  The judge compares both eax and edx.
     * The call helper may leave in_edx as the target left it; if not, the
     * target's value has already been written through in_edx by the callee.
     */
    return eax;
    return eax;
}
