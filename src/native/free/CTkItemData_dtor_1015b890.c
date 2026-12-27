/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015b890 */
#define XI_TYPED
#include "CTkItemData_dtor_1015b890.h"

/* not converted yet: CTkObList_dtor */
#ifdef XI_JUDGE32
#include "CTkObList_dtor_10126370.h"
#define CTkObList_dtor(a0, a2, a3, a4, a5) (CTkObList_dtor)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CTkObList_dtor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkItemData_RemoveItemDataALL */
#ifdef XI_JUDGE32
#include "CTkItemData_RemoveItemDataALL_1015b8a0.h"
#define CTkItemData_RemoveItemDataALL(a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13, a14, a15) (CTkItemData_RemoveItemDataALL)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15))
#else
extern void CTkItemData_RemoveItemDataALL(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkItemData_dtor(struct o_1015b890_0 *self, uint32_t ecx, uint32_t esi, struct o_1015b890_3 *in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t saved_esi, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (uintptr_t)self;
    (CTkItemData_RemoveItemDataALL(0x0u, (uintptr_t)self, (uintptr_t)in_ebx, in_edi, in_edx, in_esi, (uintptr_t)in_ebx, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    *out_ecx = (uintptr_t)self;
    *out_esi = saved_esi;
    (CTkObList_dtor((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), (uint32_t)pnx_callee_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_dtor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) CTkItemData_dtor((struct o_1015b890_0 *)(uintptr_t)(a0), (a1), (a2), (struct o_1015b890_3 *)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
