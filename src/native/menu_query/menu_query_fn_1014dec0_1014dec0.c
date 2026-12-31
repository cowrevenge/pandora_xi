/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1014dec0 */
#define XI_TYPED
#include "menu_query_fn_1014dec0_1014dec0.h"
#include "menu_query_fn_1014e020_1014e020.h"

/* not converted yet: menu_query_fn_1014def0 */
#ifdef XI_JUDGE32
#include "menu_query_fn_1014def0_1014def0.h"
#ifdef XI_STACK
#define menu_query_fn_1014def0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (menu_query_fn_1014def0)((struct menu_query *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define menu_query_fn_1014def0(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (menu_query_fn_1014def0)((struct menu_query *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void menu_query_fn_1014def0(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_query_fn_1014def0(sp, ...) (menu_query_fn_1014def0)(__VA_ARGS__)
#endif
uintptr_t menu_query_fn_1014dec0(struct o_1014dec0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t eax = 0u;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    *out_edx = in_edx;
    t1 = (menu_query_fn_1014def0(-8, (uintptr_t)self, 0u, 0u, 0u, edx, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    t2 = (*out_edx);
    if (self->f_54a == 2u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        self->f_54a = (uint16_t)0u;
    }
    *out_edx = edx;
    menu_query_fn_1014e020((struct o_1014e020_0 *)self, eax, &pnx_callee_ecx, out_edx);
    return eax;
}

#undef menu_query_fn_1014def0

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_query_fn_1014dec0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) menu_query_fn_1014dec0((struct o_1014dec0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
