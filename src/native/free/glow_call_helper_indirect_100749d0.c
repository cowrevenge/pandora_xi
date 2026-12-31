/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100749d0 */
#define XI_TYPED
#include "glow_call_helper_indirect_100749d0.h"

/* not converted yet: YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a */
#ifdef XI_JUDGE32
#include "YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a_10075020.h"
#ifdef XI_STACK
#define YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(sp, a0, a1, a2, a4, a5, a6, a7) (YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#else
#define YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(sp, a0, a1, a2, a4, a5, a6, a7) (YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7))
#endif
#else
extern void YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(sp, ...) (YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a)(__VA_ARGS__)
#endif
void glow_call_helper_indirect(struct o_100749d0_0 *param_1, uint32_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_eax = 0u;
    *out_ecx = g_1047d140;
    (YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(-8, (*out_ecx), (uintptr_t)param_1, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax);
    return;
}

#undef YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a

/* the judge's shim includes this file and calls it with 32-bit words */
#define glow_call_helper_indirect(a0, a1, a2, a3, a4) (XI_SP(a2) glow_call_helper_indirect((struct o_100749d0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
