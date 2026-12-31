/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10245b80 */
#define XI_TYPED
#include "IwReleaseDemo_10245b80.h"

/* not converted yet: ThreadPool_Shutdown */
#ifdef XI_JUDGE32
#include "ThreadPool_Shutdown_10039550.h"
#ifdef XI_STACK
#define ThreadPool_Shutdown(sp, a0, a1, a2, a4, a5) (ThreadPool_Shutdown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define ThreadPool_Shutdown(sp, a0, a1, a2, a4, a5) (ThreadPool_Shutdown)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void ThreadPool_Shutdown(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define ThreadPool_Shutdown(sp, ...) (ThreadPool_Shutdown)(__VA_ARGS__)
#endif
void IwReleaseDemo(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    *out_ecx = (uintptr_t)g_10669098;
    *out_eax = (ThreadPool_Shutdown(-4, (uintptr_t)((struct o_100108b0_v22 *)(*out_ecx)), 0u, 0u, out_eax, out_edx), (*out_eax));
    if ((g_106690a4 != 0) && (g_10669098 != 0))
    {
        XI_CALL_AT(0, (uintptr_t)((struct o_10001cc0_1 *)g_10669098->f_0)->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)1u);
        g_10669098 = 0;
    }
    *out_eax = g_106690a4;
    return;
}

#undef ThreadPool_Shutdown

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwReleaseDemo(a0, a1, a2, a3) (XI_SP(a0) IwReleaseDemo((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
