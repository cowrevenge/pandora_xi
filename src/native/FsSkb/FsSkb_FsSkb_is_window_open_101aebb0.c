/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101aebb0 */
#define XI_TYPED
#include "FsSkb_FsSkb_is_window_open_101aebb0.h"

/* not converted yet: CTkMenuMng_IsDrawWindow */
#ifdef XI_JUDGE32
#include "CTkMenuMng_IsDrawWindow_1015ec50.h"
#define CTkMenuMng_IsDrawWindow(a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(CTkMenuMng_IsDrawWindow)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
extern uintptr_t CTkMenuMng_IsDrawWindow(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsSkb_FsSkb_is_window_open(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = g_10456a28;
    if (((int32_t)((struct o_1008aec0_v8 *)g_10456a28)->f_8) == 0)
    {
        ((uint32_t)CTkMenuMng_IsDrawWindow((uintptr_t)(&g_10621838), (uintptr_t)(&g_1037a898), 0u, (*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        return;
    }
    ((uint32_t)CTkMenuMng_IsDrawWindow((uintptr_t)((void *)(*out_ecx)), (uintptr_t)(&g_1037c3c4), 0u, (*out_edx), 0u, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_FsSkb_is_window_open(a0, a1, a2, a3) FsSkb_FsSkb_is_window_open((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
