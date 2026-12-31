/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ab6d0 */
#define XI_TYPED
#include "XiPowerThreadResume_101ab6d0.h"
#include "FsConfig_fn_101953c0_101953c0.h"
#include "FsConfig_load_tig_101953a0.h"
#include "TextInputFiles_ResetConfigReturn1_10195220.h"

/* not converted yet: FsBufferedLog_flush_all_pages */
#ifdef XI_JUDGE32
#include "FsBufferedLog_flush_all_pages_1018eb00.h"
#ifdef XI_STACK
#define FsBufferedLog_flush_all_pages(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FsBufferedLog_flush_all_pages)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define FsBufferedLog_flush_all_pages(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9) ((uintptr_t)(uint32_t)(FsBufferedLog_flush_all_pages)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t FsBufferedLog_flush_all_pages(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsBufferedLog_flush_all_pages(sp, ...) (FsBufferedLog_flush_all_pages)(__VA_ARGS__)
#endif
void XiPowerThreadResume(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)g_10578158;
    ((uint32_t)FsBufferedLog_flush_all_pages(-4, (uintptr_t)((struct o_101ab6d0_2 *)(*out_ecx)), (uintptr_t)g_10578158, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx));
    ((uint32_t)FsBufferedLog_flush_all_pages(-4, (uintptr_t)((struct o_101ab6d0_2 *)(*out_ecx)), (uintptr_t)g_10578158, 0u, 0u, (*out_edx), 0u, out_eax, &pnx_callee_ecx, out_edx));
    ((XI_AT(-4) TextInputFiles_ResetConfigReturn1((struct o_10195220_0 *)((struct o_101ab6d0_2 *)(*out_ecx)), out_eax, out_edx)), (*out_eax));
    ((XI_AT(-4) FsConfig_fn_101953c0(0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx)), (uint32_t)(*out_eax));
    ((XI_AT(-4) FsConfig_load_tig((struct o_101953a0_0 *)((struct o_101ab6d0_2 *)(*out_ecx)), 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    if (g_10662db0 != 0)
    {
        g_10662db0->f_8 = (uint8_t)0;
    }
    return;
}

#undef FsBufferedLog_flush_all_pages

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiPowerThreadResume(a0, a1, a2, a3) (XI_SP(a0) XiPowerThreadResume((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
