/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab550 */
#define XI_TYPED
#include "XiDancerActor_fn_100ab550_100ab550.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: XiAtelBuff_dtor */
#ifdef XI_JUDGE32
#include "XiAtelBuff_dtor_1008a7b0.h"
#ifdef XI_STACK
#define XiAtelBuff_dtor(sp, a0, a1, a2, a3, a5, a6) (XiAtelBuff_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#else
#define XiAtelBuff_dtor(sp, a0, a1, a2, a3, a5, a6) (XiAtelBuff_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6))
#endif
#else
extern void XiAtelBuff_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiAtelBuff_dtor(sp, ...) (XiAtelBuff_dtor)(__VA_ARGS__)
#endif
void XiDancerActor_fn_100ab550(struct o_100ab550_0 *arg1, struct o_10093b70_v248 *in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    struct o_100ab550_v3 *esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    if (arg1->f_70 != 0)
    {
        esi = arg1->f_70;
        *out_edx = (uintptr_t)in_edx;
        t1 = esi->f_74;
        t2 = (XiAtelBuff_dtor(-12, (uintptr_t)((struct o_10093b70_v248 *)(*out_edx)), (uintptr_t)esi, (uintptr_t)esi, (uintptr_t)esi, 0u, &pnx_callee_esi), 0u);
        t3 = (*out_ecx);
        t4 = (uintptr_t)((struct o_10093b70_v248 *)(*out_edx));
        Mem_FreeBlockMergeNeighbours(0u, (uintptr_t)esi, &pnx_callee_edx);
        g_10480af0[(uint16_t)t1] = 0u;
    }
    return;
}

#undef XiAtelBuff_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_fn_100ab550(a0, a1, a2, a3, a4) (XI_SP(a2) XiDancerActor_fn_100ab550((struct o_100ab550_0 *)(uintptr_t)(a0), (struct o_10093b70_v248 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
