/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ac310 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YmResource_fn_100ac310_100ac310.h"
#include "CXiAtelActor_UnlinkCasterAttachments_10085c90.h"

uintptr_t YmResource_fn_100ac310(struct o_100196e0_v1 *self, struct o_100ac070_2 *arg, uint32_t ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    (XI_AT(-12) CXiAtelActor_UnlinkCasterAttachments(0u, (struct o_10085c90_1 *)(((struct o_n22039 *)((unsigned char *)self - XI_BY(196, 360)))), (struct o_10085c90_2 *)arg, reg_eax, reg_esi, &reg_ecx, out_edx, &pnx_callee_esi));
    t1 = (*out_edx);
    edx = t1;
    if (((struct o_n22040 *)((unsigned char *)self - 92))->f_0 != 0u)
    {
        eax = ((struct o_n22040 *)((unsigned char *)self - 92))->f_0;
    }
    else
    {
        if (((struct o_n22041 *)((unsigned char *)self - 88))->f_0 != 0u)
        {
            eax = ((struct o_n22041 *)((unsigned char *)self - 88))->f_0;
        }
        else
        {
            if (((struct o_n22042 *)((unsigned char *)self - 64))->f_0 != 0u)
            {
                eax = ((struct o_n22042 *)((unsigned char *)self - 64))->f_0;
            }
            else
            {
                eax = ((struct o_n22042 *)((unsigned char *)self - 64))->f_0;
                reg_eax = (uint32_t)eax;
                *out_edx = ((struct o_n22039 *)((unsigned char *)self - XI_BY(196, 360)))->f_0;
                t2 = ((struct o_n22039 *)((unsigned char *)self - XI_BY(196, 360)))->f_0;
                t3 = XI_CALL_AT(-4, (uintptr_t)(*(uintptr_t *)((unsigned char *)t2 + XI_BY(0x18, 0x30))), 0x12u, (uintptr_t)0u, (uintptr_t)(((struct o_n22039 *)((unsigned char *)self - XI_BY(196, 360)))), (uintptr_t)0u, 1u, (uintptr_t)1u);
                t4 = (*out_edx);
                eax = t3;
                edx = t4;
            }
        }
    }
    reg_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResource_fn_100ac310(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a3) YmResource_fn_100ac310((struct o_100196e0_v1 *)(uintptr_t)(a0), (struct o_100ac070_2 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4))))
