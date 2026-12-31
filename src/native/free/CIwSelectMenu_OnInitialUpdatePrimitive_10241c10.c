/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10241c10 */
#define XI_TYPED
#include "CIwSelectMenu_OnInitialUpdatePrimitive_10241c10.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

void CIwSelectMenu_OnInitialUpdatePrimitive(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, struct o_10241c10_3 *param_4, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    *out_ecx = (uintptr_t)param_4;
    uintptr_t iVar1;
    if (((int32_t)param_4->f_64) == 0)
    {
        iVar1 = ((-((uint32_t)(((int32_t)param_4->f_5c) != 0))) & 0xfffefe80) + 0x80808080;
    }
    else
    {
        iVar1 = -0x7fafafb0;
    }
    (XI_AT(-24) YkWndFriendMenuMess_fn_101c9d50(0u, (void *)((struct o_10241c10_3 *)(*out_ecx)), (uintptr_t)(&param_4->f_10), param_2, in_eax, param_1, param_2, in_eax, (uintptr_t)(&param_4->f_10), iVar1, in_edi, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_eax, param_1, param_2, param_3, (uintptr_t)(&param_4->f_10), iVar1, &pnx_callee_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwSelectMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) CIwSelectMenu_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10241c10_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
