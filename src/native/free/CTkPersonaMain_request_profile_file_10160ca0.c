/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10160ca0 */
#define XI_TYPED
#include "CTkPersonaMain_request_profile_file_10160ca0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"

void CTkPersonaMain_request_profile_file(struct o_10160ca0_0 *param_1, uintptr_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    if (param_1->f_18 == 0u)
    {
        {
            pnx_callee_eax = reg_eax;
            (XI_AT(-28) TextInputFiles_ForwardOrExit(0u, (struct o_101c4680_0 *)g_10662dcc, 0u, 0x59u, (uintptr_t)(&param_1->p_19c), 0x480u, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
        }
        param_1->f_18 = 0x58u;
        edi = (uintptr_t)(&param_1->f_1c);
        eax = 0u;
        ecx = 0x60u;
        while (ecx)
        {
            ((struct o_10002780_0 *)edi)->f_0 = eax;
            edi = (uint32_t)edi + (0u ? (-4) : 4u);
            ecx--;
        }
        param_1->f_61c = eax;
    }
    *out_esi = in_esi;
    reg_edi = in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkPersonaMain_request_profile_file(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CTkPersonaMain_request_profile_file((struct o_10160ca0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
