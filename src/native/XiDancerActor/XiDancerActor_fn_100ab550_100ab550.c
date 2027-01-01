/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ab550 */
#define XI_TYPED
#include "XiDancerActor_fn_100ab550_100ab550.h"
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
uintptr_t XiDancerActor_fn_100ab550(uintptr_t arg1, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx, uint32_t in_edi)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    struct o_1008e130_0 *esi;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (((struct o_100ab550_0 *)arg1)->f_70 == 0)
    {
        eax = arg1;
    }
    else
    {
        esi = ((struct o_100ab550_0 *)arg1)->f_70;
        *out_edx = in_edx;
        t1 = esi->f_74;
        t2 = ((uint32_t)XiAtelBuff_dtor(-12, (uintptr_t)esi, (uintptr_t)esi, reg_esi, reg_esi, 0u, &pnx_callee_esi));
        t3 = (*out_ecx);
        t4 = (*out_edx);
        eax = t2;
        ecx = t3;
        edx = t4;
        edi = (in_edi & 0xffff0000u) | t1;
        reg_eax = (uint32_t)eax;
        t5 = Mem_FreeBlockMergeNeighbours((*out_edx), (uintptr_t)esi, out_edx);
        eax = t5;
        g_10480af0.a_0[(uint16_t)edi] = 0u;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

#undef XiAtelBuff_dtor

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiDancerActor_fn_100ab550(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a2) XiDancerActor_fn_100ab550((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (a5))))
