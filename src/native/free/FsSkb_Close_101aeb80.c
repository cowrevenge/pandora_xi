/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aeb80 */
#define XI_TYPED
#include "FsSkb_Close_101aeb80.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void FsSkb_Close(void)
{
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax;
    if (((struct o_1008aec0_v8 *)g_10456a28)->f_8 != 0)
    {
        eax = g_10456a28;
        goto L_101aeb9c;
    }
    eax = g_10456a28;
    (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_1037a898), 0u, &pnx_callee_edx), 0u);
    return;
L_101aeb9c:;
    (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_1037c3c4), 0u, &pnx_callee_edx), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_Close(a0) FsSkb_Close()
