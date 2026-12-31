/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10075240 */
#define XI_TYPED
#include "cmdf_COM_TARGNPC_wrapper_a_10075240.h"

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
/* not converted yet: cmdf_COM_TARGNPC */
#ifdef XI_JUDGE32
#include "cmdf_COM_TARGNPC_100751b0.h"
#ifdef XI_STACK
#define cmdf_COM_TARGNPC(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(cmdf_COM_TARGNPC)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#else
#define cmdf_COM_TARGNPC(sp, a0, a1, a2, a3, a4, a6, a7) ((uintptr_t)(uint32_t)(cmdf_COM_TARGNPC)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7)))
#endif
#else
extern uintptr_t cmdf_COM_TARGNPC(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define cmdf_COM_TARGNPC(sp, ...) (cmdf_COM_TARGNPC)(__VA_ARGS__)
#endif
void cmdf_COM_TARGNPC_wrapper_a(struct o_10075220_0 *param_1, struct o_100749d0_0 *in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = cmdf_COM_TARGNPC(-12, 0x0u, (uintptr_t)((struct o_10075220_6 *)(*out_ecx)), (uintptr_t)param_1, (*out_eax), (uintptr_t)((struct o_10075220_6 *)(*out_ecx)), out_edx, &pnx_callee_esi);
    *out_eax = (YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a(-12, (uintptr_t)((struct o_10075220_6 *)(*out_ecx)), (uintptr_t)in_esi, (uintptr_t)in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx), (*out_eax));
    return;
}

#undef YmTask_YmTask_wraps_cmdf_COM_TARGNPC_a
#undef cmdf_COM_TARGNPC

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmdf_COM_TARGNPC_wrapper_a(a0, a1, a2, a3, a4, a5) (XI_SP(a2) cmdf_COM_TARGNPC_wrapper_a((struct o_10075220_0 *)(uintptr_t)(a0), (struct o_100749d0_0 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
