/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aeb80 */
#define XI_TYPED
#include "FsSkb_Close_101aeb80.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

uintptr_t FsSkb_Close(void)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t eax = 0u;
    if (((struct o_10001240_v326 *)g_10456a28)->f_8_4 != 0)
    {
        eax = g_10456a28;
        goto L_101aeb9c;
    }
    eax = g_10456a28;
    return (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037a898), 0u, &pnx_callee_edx));
L_101aeb9c:;
    return (XI_AT(-8) CTkMenuMng_destroy_menu_by_name((struct o_1015e910_0 *)(&g_10621838), (uintptr_t)(&g_1037c3c4), 0u, &pnx_callee_edx));
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_Close(a0) ((uint32_t)(uintptr_t)(XI_SP(a0) FsSkb_Close()))
