/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015eb70 */
#define XI_TYPED
#include "CTkMenuMng_DestroyGMTellWindow_1015eb70.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void CTkMenuMng_DestroyGMTellWindow(uintptr_t *out_ecx)
{
    uintptr_t pnx_callee_edx = 0u;
    (CTkMenuMng_destroy_menu_by_name((*out_ecx), (uintptr_t)(&g_103762c4), 0u, &pnx_callee_edx), 0u);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_DestroyGMTellWindow(a0, a1) CTkMenuMng_DestroyGMTellWindow((uintptr_t *)(uintptr_t)(a1))
