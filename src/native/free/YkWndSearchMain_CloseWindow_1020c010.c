/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020c010 */
#define XI_TYPED
#include "YkWndSearchMain_CloseWindow_1020c010.h"

/* not converted yet: CTkMenuMng_destroy_menu_by_name */
#ifdef XI_JUDGE32
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"
#define CTkMenuMng_destroy_menu_by_name(a0, a1, a2, a4) (CTkMenuMng_destroy_menu_by_name)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4))
#else
extern void CTkMenuMng_destroy_menu_by_name(uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
void YkWndSearchMain_CloseWindow(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    *out_ecx = g_1057847c;
    if (g_1057847c != 0)
    {
        *out_eax = XI_CALL((uintptr_t)c_10150cc0, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)(*out_ecx), (uintptr_t)(*out_edx), 2u, (uintptr_t)0u, (uintptr_t)2u);
    }
    *out_eax = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10385a28), 0u, out_edx), 0u);
    *out_eax = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10385a50), 0u, out_edx), 0u);
    *out_eax = (CTkMenuMng_destroy_menu_by_name((uintptr_t)(&g_10621838), (uintptr_t)(&g_10385a3c), 0u, out_edx), 0u);
    g_106644d8 = 0;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndSearchMain_CloseWindow(a0, a1, a2, a3) YkWndSearchMain_CloseWindow((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
