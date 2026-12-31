/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101a23d0 */
#define XI_TYPED
#include "FsMacroContainer_Destroy_101a23d0.h"
#include "FsMacroContainer_FsMacroContainer_reload_user_data_101a26c0.h"
#include "TextInputFiles_SplitIndexBy20_101a2870.h"

void FsMacroContainer_Destroy(uint32_t param_1, struct o_101a23d0_1 *param_2, uint32_t in_ebx, struct o_101a23d0_3 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = in_ebx;
    *out_edi = 0u;
    uint32_t iVar1;
    uint32_t iVar2;
    iVar1 = (int32_t)param_2->f_1dbc;
    iVar2 = 0;
    *out_eax = (TextInputFiles_SplitIndexBy20((struct o_101a2870_0 *)in_esi), 0u);
    if (((-1) < iVar1) && (iVar1 < 800))
    {
        iVar2 = iVar1 / 2;
    }
    *out_eax = ((XI_AT(-24) FsMacroContainer_FsMacroContainer_reload_user_data((struct o_101a2660_0 *)param_2, iVar2, (uintptr_t)(&g_103d3c84), 0u, 0u, 0u, 0u, in_ebx, 0u, (uintptr_t)in_esi, 0u, 0u, 0u, 0u, out_eax, out_edx)), (*out_eax));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsMacroContainer_Destroy(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a4) FsMacroContainer_Destroy((a0), (struct o_101a23d0_1 *)(uintptr_t)(a1), (a2), (struct o_101a23d0_3 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
