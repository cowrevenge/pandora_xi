/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab170 */
#define XI_TYPED
#include "XiDancerActor_XiDancerActor_destroy_buff_100ab170.h"
#include "Mem_FreeBlockMergeNeighbours_10028aa0.h"

/* not converted yet: XiAtelBuff_dtor */
#ifdef XI_JUDGE32
#include "XiAtelBuff_dtor_1008a7b0.h"
#ifdef XI_STACK
#define XiAtelBuff_dtor(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(XiAtelBuff_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define XiAtelBuff_dtor(sp, a0, a1, a2, a3, a5, a6) ((uintptr_t)(uint32_t)(XiAtelBuff_dtor)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t XiAtelBuff_dtor(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiAtelBuff_dtor(sp, ...) (XiAtelBuff_dtor)(__VA_ARGS__)
#endif
uintptr_t XiDancerActor_XiDancerActor_destroy_buff(struct o_100ab170_0 *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_1008e130_0 *esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg1->f_70 == 0)
    {
        eax = (uintptr_t)arg1;
        edx = in_edx;
    }
    else
    {
        esi = arg1->f_70;
        *out_eax = (uintptr_t)arg1;
        *out_edx = in_edx;
        t1 = esi->f_74;
        t2 = ((uint32_t)XiAtelBuff_dtor(-12, (uintptr_t)esi, (uintptr_t)esi, reg_esi, reg_esi, 0u, &pnx_callee_esi));
        t3 = (uint32_t)(*out_ecx);
        t4 = (uint32_t)(*out_edx);
        *out_edx = t4;
        t5 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)esi, out_edx);
        t6 = (*out_edx);
        g_10480af0.a_0[(uint16_t)t1] = 0u;
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return eax;
}

#undef XiAtelBuff_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_XiDancerActor_destroy_buff(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) XiDancerActor_XiDancerActor_destroy_buff((struct o_100ab170_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
