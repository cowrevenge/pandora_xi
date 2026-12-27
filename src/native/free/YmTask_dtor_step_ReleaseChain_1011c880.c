/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c880 */
#define XI_TYPED
#include "YmTask_dtor_step_ReleaseChain_1011c880.h"

/* not converted yet: CMoResource_ReleaseChain */
#ifdef XI_JUDGE32
#include "CMoResource_ReleaseChain_10071ec0.h"
#define CMoResource_ReleaseChain(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (CMoResource_ReleaseChain)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void CMoResource_ReleaseChain(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
/* not converted yet: YmResourceFile_fn_10073b20 */
#ifdef XI_JUDGE32
#include "YmResourceFile_fn_10073b20_10073b20.h"
#define YmResourceFile_fn_10073b20(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (YmResourceFile_fn_10073b20)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void YmResourceFile_fn_10073b20(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void YmTask_dtor_step_ReleaseChain(struct o_1012c8c0_0 **param_1, struct o_10071050_1 *in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_esi = (*out_ecx);
    if ((*param_1) != 0)
    {
        *out_eax = (CMoResource_ReleaseChain(0x0u, 0u, (*out_ecx), (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
        *out_eax = (YmResourceFile_fn_10073b20(0x0u, 0u, (*param_1)->f_14, in_esi, (uintptr_t)in_edi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmTask_dtor_step_ReleaseChain(a0, a1, a2, a3, a4, a5, a6, a7) YmTask_dtor_step_ReleaseChain((struct o_1012c8c0_0 **)(uintptr_t)(a0), (struct o_10071050_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
