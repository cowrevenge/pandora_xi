/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019e860 */
#define XI_TYPED
#include "TextInputFiles_logic_small_b_1019e860.h"
#include "credits_logic_small_1019ea90.h"
#include "forward_to_credits_store_members_indirect_stub_1019dfe0.h"

void TextInputFiles_logic_small_b(struct o_1019e860_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    self->f_0 = (uintptr_t)c_1033718c;
    ((XI_AT(-8) credits_logic_small((struct o_1019ea90_0 *)self, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    (forward_to_credits_store_members_indirect_stub((struct o_10002780_0 *)(&self->f_4), 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_logic_small_b(a0, a1) (XI_SP(a1) TextInputFiles_logic_small_b((struct o_1019e860_0 *)(uintptr_t)(a0)))
