/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e6510 */
#define XI_TYPED
#include "LinkshellItemMenu_OnInitialUpdatePrimitive_101e6510.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

/* not converted yet: YkWndClinkItem_fn_101e34d0 */
#ifdef XI_JUDGE32
#include "YkWndClinkItem_fn_101e34d0_101e34d0.h"
#define YkWndClinkItem_fn_101e34d0(a0, a1, a2) (YkWndClinkItem_fn_101e34d0)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void YkWndClinkItem_fn_101e34d0(uintptr_t, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: menu_link4_fn_101e5f90 */
#ifdef XI_JUDGE32
#include "menu_link4_fn_101e5f90_101e5f90.h"
#ifdef XI_STACK
#define menu_link4_fn_101e5f90(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) (menu_link4_fn_101e5f90)((a0), (struct menu_link4 *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#else
#define menu_link4_fn_101e5f90(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10) (menu_link4_fn_101e5f90)((a0), (struct menu_link4 *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10))
#endif
#else
extern void menu_link4_fn_101e5f90(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define menu_link4_fn_101e5f90(sp, ...) (menu_link4_fn_101e5f90)(__VA_ARGS__)
#endif
uintptr_t LinkshellItemMenu_OnInitialUpdatePrimitive(struct o_101e6510_0 *self, uint32_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_1005e2a0_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_edx = in_edx;
    t1 = (menu_link4_fn_101e5f90(-8, 0x0u, (uintptr_t)self, in_ebx, in_esi, in_esi, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, out_edx, &pnx_callee_esi), (*out_eax));
    t2 = (*out_edx);
    if ((*(&g_10662e98.f_688)) == 0)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = *(&g_10662e98.f_688);
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        t3 = (YkWndClinkItem_fn_101e34d0(ecx, out_eax, out_edx), ((struct o_1005e2a0_0 *)(*out_eax)));
        t4 = (*out_edx);
        if (t3 == 0)
        {
            eax = (uintptr_t)t3;
            edx = t4;
        }
        else
        {
            eax = (uintptr_t)t3;
            edx = t4;
            if (((struct o_1005e2a0_0 *)eax)->f_2 == 4u)
            {
                *out_eax = (uintptr_t)((struct o_1005e2a0_0 *)eax);
                *out_edx = edx;
                t5 = (XI_AT(-16) CTkMenuCtrlData_SetButtonStatus((struct o_101181d0_0 *)self->f_8, 5u, 3u, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t6 = (*out_edx);
                eax = t5;
                edx = t6;
            }
        }
    }
    *out_edx = edx;
    return eax;
}

#undef YkWndClinkItem_fn_101e34d0
#undef menu_link4_fn_101e5f90

/* the judge's shim includes this file and calls it with 32-bit words */
#define LinkshellItemMenu_OnInitialUpdatePrimitive(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) LinkshellItemMenu_OnInitialUpdatePrimitive((struct o_101e6510_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
