/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019e860.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_logic_small_b_1019e860.h"
#include "credits_logic_small_1019ea90.h"
#include "forward_to_credits_store_members_indirect_stub_1019dfe0.h"

void TextInputFiles_logic_small_b(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
xi_st32(self + (0), (uint32_t)(0x1033718Cu));

    (credits_logic_small((uint32_t *)(uintptr_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);

    (forward_to_credits_store_members_indirect_stub((uint32_t *)(uintptr_t)(uintptr_t)(self + 4u), 0u, &pnx_callee_ecx, &pnx_callee_edx), 0u);
}
