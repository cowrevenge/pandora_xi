/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101b91c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "FsTextInputDisplay_deleting_dtor_outer_101b91c0.h"
#include "CTkObject_dtor_10126330.h"
#include "operator_delete_10311bf0.h"

void FsTextInputDisplay_deleting_dtor_outer(struct o_101b91c0_0 *param_1, uint32_t param_2, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_esi = (uint32_t)(*out_ecx);
    param_1->a_0[0].f_14_4 = (uintptr_t)c_10337a30;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x18, 0x30)) = (uintptr_t)c_10337a2c;
    param_1->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_eax = (CTkObject_dtor(), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = (XI_AT(-12) operator_delete(in_esi, out_eax, &pnx_callee_ecx));
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsTextInputDisplay_deleting_dtor_outer(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) FsTextInputDisplay_deleting_dtor_outer((struct o_101b91c0_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
