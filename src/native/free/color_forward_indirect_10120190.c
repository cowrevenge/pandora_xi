/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10120190 */
#define XI_TYPED
#include "color_forward_indirect_10120190.h"

/* not converted yet: menu_shape_sheets_destroy_all_wrapper */
#ifdef XI_JUDGE32
#include "menu_shape_sheets_destroy_all_wrapper_101201f0.h"
#ifdef XI_STACK
#define menu_shape_sheets_destroy_all_wrapper(sp, a0, a1, a3) (menu_shape_sheets_destroy_all_wrapper)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3))
#else
#define menu_shape_sheets_destroy_all_wrapper(sp, a0, a1, a3) (menu_shape_sheets_destroy_all_wrapper)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void menu_shape_sheets_destroy_all_wrapper(uintptr_t, uintptr_t, uintptr_t *);
#define menu_shape_sheets_destroy_all_wrapper(sp, ...) (menu_shape_sheets_destroy_all_wrapper)(__VA_ARGS__)
#endif
void color_forward_indirect(uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0));
    menu_shape_sheets_destroy_all_wrapper(0, (uintptr_t)(((struct o_104e1bf8 *)&g_104e1958.a_0[0].f_2a0)), (uint32_t)(*out_edx), out_edx);
    return;
    return;
}

#undef menu_shape_sheets_destroy_all_wrapper

/* the judge's shim includes this file and calls it with 32-bit words */
#define color_forward_indirect(a0, a1, a2, a3) (XI_SP(a1) color_forward_indirect((a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
