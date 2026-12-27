/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101606a0 */
#define XI_TYPED
#include "CTkMenuMng_release_shape_resource_101606a0.h"
#include "YmResource_fn_10071050_10071050.h"

/* not converted yet: CMoResource_ReleaseChain */
#ifdef XI_JUDGE32
#include "CMoResource_ReleaseChain_10071ec0.h"
#define CMoResource_ReleaseChain(a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11) (CMoResource_ReleaseChain)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
extern void CMoResource_ReleaseChain(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void CTkMenuMng_release_shape_resource(struct o_101606a0_0 *self, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t *eax;
    uintptr_t t1;
    uintptr_t t2;
    if (self->f_b8 != 0)
    {
        eax = self->f_b8;
        if ((*eax) != 0)
        {
            *out_eax = (uintptr_t)eax;
            *out_edx = in_edx;
            t1 = (CMoResource_ReleaseChain(0x0u, *eax, in_edi, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), (*out_eax));
            t2 = (*out_edx);
            (YmResource_fn_10071050((uintptr_t)eax, 0, 0u, &pnx_callee_ecx, out_edx), 0u);
            self->f_b8 = 0;
        }
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuMng_release_shape_resource(a0, a1, a2, a3, a4, a5, a6) CTkMenuMng_release_shape_resource((struct o_101606a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
