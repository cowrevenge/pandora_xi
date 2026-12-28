/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10093e30 */
#define XI_TYPED
#include "Acter_reset_message_list_10093e30.h"

/* not converted yet: XiAtelMess_XiAtelMess_list_singleton */
#ifdef XI_JUDGE32
#include "XiAtelMess_XiAtelMess_list_singleton_100c3190.h"
#ifdef XI_STACK
#define XiAtelMess_XiAtelMess_list_singleton(sp, a1, a2, a3) (XiAtelMess_XiAtelMess_list_singleton)((uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
#define XiAtelMess_XiAtelMess_list_singleton(sp, a1, a2, a3) (XiAtelMess_XiAtelMess_list_singleton)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#endif
#else
extern void XiAtelMess_XiAtelMess_list_singleton(uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelMess_XiAtelMess_list_singleton(sp, ...) (XiAtelMess_XiAtelMess_list_singleton)(__VA_ARGS__)
#endif
/* not converted yet: XiAtelMess_idle */
#ifdef XI_JUDGE32
#include "XiAtelMess_idle_100c33d0.h"
#ifdef XI_STACK
#define XiAtelMess_idle(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13) ((uintptr_t)(uint32_t)(XiAtelMess_idle)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define XiAtelMess_idle(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13) ((uintptr_t)(uint32_t)(XiAtelMess_idle)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t XiAtelMess_idle(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define XiAtelMess_idle(sp, ...) (XiAtelMess_idle)(__VA_ARGS__)
#endif
void Acter_reset_message_list(struct o_10093e30_0 *ecx, uintptr_t edx, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    g_104807fc = 0u;
    *out_eax = (XiAtelMess_XiAtelMess_list_singleton(-4, out_eax, &pnx_callee_ecx, &pnx_callee_edx), (*out_eax));
    *out_eax = XiAtelMess_idle(-4, (uintptr_t)ecx, 0u, 0u, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, &pnx_callee_ecx, &pnx_callee_edx);
}

#undef XiAtelMess_XiAtelMess_list_singleton
#undef XiAtelMess_idle

/* the judge's shim includes this file and calls it with 32-bit words */
#define Acter_reset_message_list(a0, a1, a2, a3) (XI_SP(a2) Acter_reset_message_list((struct o_10093e30_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
