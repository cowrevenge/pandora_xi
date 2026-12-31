/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f1b80 */
#define XI_TYPED
#include "YkWndItem_OnRecvRequest_101f1b80.h"

/* not converted yet: CTkItemData_RemoveItemDataALL */
#ifdef XI_JUDGE32
#include "CTkItemData_RemoveItemDataALL_1015b8a0.h"
#ifdef XI_STACK
#define CTkItemData_RemoveItemDataALL(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (CTkItemData_RemoveItemDataALL)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
#define CTkItemData_RemoveItemDataALL(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (CTkItemData_RemoveItemDataALL)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#endif
#else
extern void CTkItemData_RemoveItemDataALL(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_RemoveItemDataALL(sp, ...) (CTkItemData_RemoveItemDataALL)(__VA_ARGS__)
#endif
uint32_t YkWndItem_OnRecvRequest(uint32_t param_1, uint32_t edx, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    if (param_1 != 0x200u)
    {
        return (uint32_t)(*out_eax);
    }
    *out_ecx = (uintptr_t)g_10621808;
    uint32_t eax = (CTkItemData_RemoveItemDataALL(-4, 0x0u, (uintptr_t)((struct o_100a0d80_v30 *)(*out_ecx)), in_ebx, in_edi, (*out_edx), in_esi, in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)(*out_eax));
    *out_eax = eax;
    *out_edx = (uint32_t)(*out_edx);
    return eax;
    return eax;
}

#undef CTkItemData_RemoveItemDataALL

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItem_OnRecvRequest(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) YkWndItem_OnRecvRequest((a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
