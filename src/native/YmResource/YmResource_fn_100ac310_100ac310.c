/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac310 */
#define XI_TYPED
#include "YmResource_fn_100ac310_100ac310.h"
#include "CXiAtelActor_UnlinkCasterAttachments_10085c90.h"

uintptr_t YmResource_fn_100ac310(void *self, struct o_100ac070_2 *arg, uint32_t ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_100ac310_v0 *esi = ((struct o_100ac310_v0 *)((unsigned char *)self - XI_BY(196, 304)));
    uintptr_t eax = (uintptr_t)esi->f_68;
    ((XI_AT(-8) CXiAtelActor_UnlinkCasterAttachments(0u, (struct o_10085c90_1 *)esi, (struct o_10085c90_2 *)arg, (struct o_10085c90_3 *)eax, (uintptr_t)esi, &pnx_callee_ecx, out_edx, &pnx_callee_esi)), 0u);
    if (eax != 0)
    {
        *out_edx = (*out_edx);
        return eax;
    }
    eax = esi->f_6c;
    if (eax != 0)
    {
        *out_edx = (*out_edx);
        return eax;
    }
    eax = esi->f_84;
    if (eax != 0)
    {
        *out_edx = (*out_edx);
        return eax;
    }
    struct o_10001cc0_1 *edx = esi->f_0;
    uint32_t vtable_entry = edx->f_18;
    XI_CALL_AT(0, (uintptr_t)vtable_entry, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)1u);
    *out_edx = (uintptr_t)edx;
    return eax;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_100ac310(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YmResource_fn_100ac310((void *)(uintptr_t)(a0), (struct o_100ac070_2 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
