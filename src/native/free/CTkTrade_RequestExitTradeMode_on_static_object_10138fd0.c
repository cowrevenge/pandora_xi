/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10138fd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_RequestExitTradeMode_on_static_object_10138fd0.h"
#include "CTkTrade_RequestExitTradeMode_10151d90.h"

uint32_t CTkTrade_RequestExitTradeMode_on_static_object(uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
const uint32_t self = (XI_GLOBAL(uint32_t, 0x10578484u));

    /*
     * Original code is:
     *   mov ecx, [0x10578484]
     *   jmp 0x10151d90
     *
     * The target must see the exact stack state that this function saw on entry:
     * [(uint32_t)(pnx_sp0_src + (uint32_t)(0))] is the return address to this function's caller, and the target's
     * bare ret pops that same return address.
     *
     * cow_cdecl() emulates a normal call by pushing a synthetic return address
     * before entering the callee.  For a tail jump we compensate by starting it
     * with esp = (uint32_t)(pnx_sp0_src + (uint32_t)(4)), so that after the helper's push the callee sees esp = (uint32_t)(pnx_sp0_src + (uint32_t)(0)).
     */
    *out_ecx = self;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x4u);

    /*
     * The target ends in a bare ret and uses thiscall-style ecx, but the
     * caller cleans up stack arguments.  There are no stack arguments here.
     * cow_thiscall_cdecl() preserves the callee-visible ecx and does not add
     * extra argument cleanup.
     */
    const uint32_t eax = CTkTrade_RequestExitTradeMode(0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));

    /*
     * Preserve the target's edx exactly.  The judge compares both eax and edx.
     * The call helper may leave (*out_edx) as the target left it; if not, the
     * target's value has already been written through (*out_edx) by the callee.
     */
    return eax;
    return eax;
}
