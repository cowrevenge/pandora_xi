/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10241c10 */
#define XI_TYPED
#include "CIwSelectMenu_OnInitialUpdatePrimitive_10241c10.h"
#include "YkWndFriendMenuMess_fn_101c9d50_101c9d50.h"

void CIwSelectMenu_OnInitialUpdatePrimitive(uintptr_t param_1, uintptr_t param_2, uintptr_t param_3, struct o_10241c10_3 *param_4, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    if (param_4->f_64 == 0u)
    {
        eax = ((-(param_4->f_5c != 0u)) & 0xfffefe80u) - 0x7f7f7f80u;
    }
    else
    {
        eax = 0x80505050u;
    }
    (XI_AT(-24) YkWndFriendMenuMess_fn_101c9d50(0u, ((void *)(*out_ecx)), (uintptr_t)(&param_4->a_0[4]), param_2, 0u, 0u, 0u, reg_eax, reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_eax, param_1, param_2, param_3, (uintptr_t)(&param_4->a_0[4]), eax, out_ecx, out_edx));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwSelectMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a12) CIwSelectMenu_OnInitialUpdatePrimitive((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_10241c10_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
