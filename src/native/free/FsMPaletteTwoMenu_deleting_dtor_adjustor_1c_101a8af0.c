/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a8af0 */
#define XI_TYPED
#include "FsMPaletteTwoMenu_deleting_dtor_adjustor_1c_101a8af0.h"
#include "FsMPaletteTwoMenu_deleting_dtor_101a3e50.h"

uint32_t FsMPaletteTwoMenu_deleting_dtor_adjustor_1c(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t arg_0x4)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    {
        pnx_callee_eax = in_eax;
        *out_edx = in_edx;
        return ((XI_AT(0) FsMPaletteTwoMenu_deleting_dtor(self - 0x1cu, arg_0x4, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMPaletteTwoMenu_deleting_dtor_adjustor_1c(a0, a1, a2, a3, a4) (XI_SP(a1) FsMPaletteTwoMenu_deleting_dtor_adjustor_1c((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (a4)))
