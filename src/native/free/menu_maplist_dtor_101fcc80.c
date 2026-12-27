/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fcc80 */
#define XI_TYPED
#include "menu_maplist_dtor_101fcc80.h"

/* not converted yet: menu_maplist_fn_101fcd60 */
#ifdef XI_JUDGE32
#include "menu_maplist_fn_101fcd60_101fcd60.h"
#ifdef XI_STACK
#define menu_maplist_fn_101fcd60(sp, a0, a1, a2, a4, a5, a6) (menu_maplist_fn_101fcd60)((struct menu_maplist *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define menu_maplist_fn_101fcd60(sp, a0, a1, a2, a4, a5, a6) (menu_maplist_fn_101fcd60)((struct menu_maplist *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void menu_maplist_fn_101fcd60(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_maplist_fn_101fcd60(sp, ...) (menu_maplist_fn_101fcd60)(__VA_ARGS__)
#endif
void menu_maplist_dtor(struct o_101fcc60_0 *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    self->f_0 = (struct o_1005e4e0_0 *)c_1033a9d0;
    (menu_maplist_fn_101fcd60(-64, (uintptr_t)self, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
    XI_CALL((uintptr_t)c_101f6870, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 0u);
}

#undef menu_maplist_fn_101fcd60

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_maplist_dtor(a0) menu_maplist_dtor((struct o_101fcc60_0 *)(uintptr_t)(a0))
