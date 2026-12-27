/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101201f0 */
#define XI_TYPED
#include "menu_shape_sheets_destroy_all_wrapper_101201f0.h"

/* not converted yet: menu_shape_sheets_destroy_all */
#ifdef XI_JUDGE32
#include "menu_shape_sheets_destroy_all_10120200.h"
#define menu_shape_sheets_destroy_all(a0, a1, a2, a3, a5, a6, a7, a8, a9, a10) (menu_shape_sheets_destroy_all)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
extern void menu_shape_sheets_destroy_all(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: CTkObList_dtor */
#ifdef XI_JUDGE32
#include "CTkObList_dtor_10126370.h"
#define CTkObList_dtor(a0, a2, a3, a4, a5) (CTkObList_dtor)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
extern void CTkObList_dtor(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void menu_shape_sheets_destroy_all_wrapper(struct o_101201f0_0 *self, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (menu_shape_sheets_destroy_all((uintptr_t)self, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
    t2 = (*out_edx);
    *out_edx = t2;
    CTkObList_dtor((uintptr_t)self, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx);
    return;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_shape_sheets_destroy_all_wrapper(a0, a1, a2, a3) menu_shape_sheets_destroy_all_wrapper((struct o_101201f0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))
