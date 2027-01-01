/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1006c8a0 */
#define XI_TYPED
#include "construct_static_CMoDistModelElem_forward_indirect_forward_helper_stub_a_1006c8a0.h"
#include "CMoDistModelElem_forward_indirect_forward_helper_shared_step_1006adc0.h"

uintptr_t construct_static_CMoDistModelElem_forward_indirect_forward_helper_stub_a(uint32_t in_eax, uint32_t in_edx, uint32_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edx = in_edx;
    uintptr_t reg_esi = in_esi;
    {
        reg_edx = in_edx;
        return ((XI_AT(0) CMoDistModelElem_forward_indirect_forward_helper_shared_step(0u, (struct o_1006adc0_1 *)(&g_1047cae0), reg_esi, (struct o_1006adc0_1 *)reg_esi, &pnx_callee_eax, &reg_ecx, &reg_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define construct_static_CMoDistModelElem_forward_indirect_forward_helper_stub_a(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a3) construct_static_CMoDistModelElem_forward_indirect_forward_helper_stub_a((a0), (a1), (a2))))
