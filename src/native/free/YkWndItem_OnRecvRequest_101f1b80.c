/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1b80 */
#define XI_TYPED
#include "YkWndItem_OnRecvRequest_101f1b80.h"
#include "CTkItemData_RemoveItemDataALL_1015b8a0.h"

uintptr_t YkWndItem_OnRecvRequest(uint32_t param_1, uint32_t edx, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (param_1 != 0x200u)
    {
        return (*out_eax);
    }
    *out_ecx = (uintptr_t)g_10621808;
    uintptr_t eax = ((XI_AT(-4) CTkItemData_RemoveItemDataALL(0u, (struct o_100013c0_t3 *)((struct o_10001520_v178 *)(*out_ecx)), in_ebx, in_edi, (*out_edx), in_esi, (struct o_100013c0_t3 *)in_ebx, in_edi, (struct o_1015b8a0_8 *)in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_eax = eax;
    *out_edx = (*out_edx);
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_OnRecvRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a5) YkWndItem_OnRecvRequest((a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
