/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100c3e70 */
#define XI_TYPED
#include "XiModelActor_fn_100c3e70_100c3e70.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"
#include "XiActor_GetHead_10085240.h"
#include "XiActor_GetNext_10085270.h"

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
uintptr_t XiModelActor_fn_100c3e70(struct o_100c3e70_0 *arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = 0u;
    struct o_10093b70_v248 *edx;
    struct o_1008e130_0 *esi;
    uintptr_t t1;
    struct o_10093b70_v248 *t2;
    uintptr_t t3;
    struct o_10093b70_v248 *t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    *out_edx = in_edx;
    t1 = (XiActor_GetHead(&pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    t2 = ((struct o_10093b70_v248 *)(*out_edx));
    if (t1 == 0)
    {
        goto L_100c3ebd;
    }
    eax = t1;
    edx = t2;
L_100c3e7e:;
    if (eax == (uintptr_t)arg1)
    {
        goto L_100c3e8f;
    }
    *out_edx = (uintptr_t)edx;
    t3 = (XiActor_GetNext((struct o_10085270_0 *)eax, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t4 = ((struct o_10093b70_v248 *)(*out_edx));
    if (t3 != 0)
    {
        eax = t3;
        edx = t4;
        goto L_100c3e7e;
    }
    return eax;
L_100c3e8f:;
    if (arg1->f_70 != 0)
    {
        esi = arg1->f_70;
        *out_edx = (uintptr_t)edx;
        t5 = esi->f_74;
        t6 = (XiAtelBuff_dtor(-12, (uintptr_t)((struct o_10093b70_v248 *)(*out_edx)), (uintptr_t)esi, (uintptr_t)esi, (uintptr_t)esi, 0u, &pnx_callee_esi), 0u);
        t7 = (*out_ecx);
        t8 = (uintptr_t)((struct o_10093b70_v248 *)(*out_edx));
        Mem_FreeBlockMergeNeighbours(0u, (uintptr_t)esi, &pnx_callee_edx);
        g_10480af0[(uint16_t)t5] = 0u;
    }
L_100c3ebd:;
    return eax;
}

#undef XiAtelBuff_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiModelActor_fn_100c3e70(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) XiModelActor_fn_100c3e70((struct o_100c3e70_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
