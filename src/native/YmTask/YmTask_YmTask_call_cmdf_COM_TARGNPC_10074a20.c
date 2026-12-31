/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10074a20 */
#define XI_TYPED
#include "YmTask_YmTask_call_cmdf_COM_TARGNPC_10074a20.h"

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
uintptr_t YmTask_YmTask_call_cmdf_COM_TARGNPC(struct o_10074a20_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    *out_ecx = g_1047d140;
    return cmdf_COM_TARGNPC(-8, 0x0u, (*out_ecx), (uintptr_t)param_1, in_eax, (*out_ecx), out_edx, &pnx_callee_esi);
}

#undef cmdf_COM_TARGNPC

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_YmTask_call_cmdf_COM_TARGNPC(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) YmTask_YmTask_call_cmdf_COM_TARGNPC((struct o_10074a20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
