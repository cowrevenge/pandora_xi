/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c4190 */
#define XI_TYPED
#include "XiModelActor_XiModelActor_deleting_dtor_100c4190.h"

/* not converted yet: XiModelActor_dtor */
#ifdef XI_JUDGE32
#include "XiModelActor_dtor_100c4160.h"
#ifdef XI_STACK
#define XiModelActor_dtor(sp, a0, a1, a2, a3, a4, a5, a6, a8) (XiModelActor_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8))
#else
#define XiModelActor_dtor(sp, a0, a1, a2, a3, a4, a5, a6, a8) (XiModelActor_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8))
#endif
#else
extern void XiModelActor_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiModelActor_dtor(sp, ...) (XiModelActor_dtor)(__VA_ARGS__)
#endif
void XiModelActor_XiModelActor_deleting_dtor(struct o_100c3fd0_0 *param_1, uint32_t param_2, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    *out_esi = (uint32_t)(*out_ecx);
    *out_eax = (XiModelActor_dtor(-4, (uintptr_t)param_1, 0u, (*out_edx), 0u, 0u, 0u, 0u, out_edx), 0u);
    if ((param_2 & 1) != 0)
    {
        *out_eax = XI_CALL_AT(0, (uintptr_t)c_10028710, 0x7u, (uintptr_t)((uint32_t)(*out_eax)), (uintptr_t)((uint32_t)(*out_ecx)), (uintptr_t)(*out_edx), 1u, (uintptr_t)in_esi);
    }
    *out_eax = (uintptr_t)param_1;
    return;
}

#undef XiModelActor_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_XiModelActor_deleting_dtor(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a3) XiModelActor_XiModelActor_deleting_dtor((struct o_100c3fd0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
