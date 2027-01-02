/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aebb0 */
#define XI_TYPED
#include "FsSkb_FsSkb_is_window_open_101aebb0.h"
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"

void FsSkb_FsSkb_is_window_open(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_10456a28;
    if (((int32_t)((struct o_10001240_v326 *)g_10456a28)->f_8_4) == 0)
    {
        (XI_AT(-8) CTkMenuMng_IsDrawWindow((void *)(&g_10621838), (uintptr_t)(&g_1037a898), 0u, (*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        return;
    }
    (XI_AT(-8) CTkMenuMng_IsDrawWindow(((void *)(*out_ecx)), (uintptr_t)(&g_1037c3c4), 0u, (*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_FsSkb_is_window_open(a0, a1, a2, a3) (XI_SP(a0) FsSkb_FsSkb_is_window_open((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
