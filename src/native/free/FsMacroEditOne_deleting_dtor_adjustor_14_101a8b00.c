/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8b00 */
#define XI_TYPED
#include "FsMacroEditOne_deleting_dtor_adjustor_14_101a8b00.h"
#include "FsMacroEditOne_deleting_dtor_101a4760.h"

uint32_t FsMacroEditOne_deleting_dtor_adjustor_14(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        return ((XI_AT(0) FsMacroEditOne_deleting_dtor(self - 0x14u, arg_0x4, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroEditOne_deleting_dtor_adjustor_14(a0, a1, a2, a3, a4) (XI_SP(a1) FsMacroEditOne_deleting_dtor_adjustor_14((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
