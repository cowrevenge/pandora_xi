/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b3870 */
#define XI_TYPED
#include "FsTextInput_clearWorkingString_101b3870.h"
#include "FsTextInput_ime_clear_composition_101b3b50.h"
#include "FsTextInput_reset_working_state_101b71a0.h"

void FsTextInput_clearWorkingString(struct o_101b3870_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_edi = 0u;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    param_1->f_f2f0 = 0u;
    *out_eax = param_2;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = ((XI_AT(-12) FsTextInput_ime_clear_composition_101b3b50((struct o_101b3ae0_0 *)param_1, (*out_edx), (*out_esi), reg_edi, param_2, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    param_1->f_f120 = (uint8_t)0u;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t3 = (FsTextInput_reset_working_state((struct o_101b71a0_0 *)param_1, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInput_clearWorkingString(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsTextInput_clearWorkingString((struct o_101b3870_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
