/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10263030 */
#define XI_TYPED
#include "CBaseOutputPin_CheckConnect_10263030.h"

/* not converted yet: CBasePin_CheckConnect */
#ifdef XI_JUDGE32
#include "CBasePin_CheckConnect_10262a30.h"
#ifdef XI_STACK
#define CBasePin_CheckConnect(sp, a0, a1, a2, ...) ((uintptr_t)(uint32_t)(CBasePin_CheckConnect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4)))
#else
#define CBasePin_CheckConnect(sp, a0, a1, a2, ...) ((uintptr_t)(uint32_t)(CBasePin_CheckConnect)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00)))
#endif
#else
extern uintptr_t CBasePin_CheckConnect(uintptr_t, uintptr_t, uintptr_t, ...);
#define CBasePin_CheckConnect(sp, ...) (CBasePin_CheckConnect)(__VA_ARGS__)
#endif
uint32_t CBaseOutputPin_CheckConnect(struct o_10263030_0 *self, struct o_10263030_v10 **arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    struct o_10263030_v10 *t4;
    uintptr_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    t1 = ((uint32_t)CBasePin_CheckConnect(-8, (uintptr_t)self, (uintptr_t)arg1, 0u, (uintptr_t)arg1));
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t1) < 0)
    {
        eax = t1;
        edx = t3;
    }
    else
    {
        ecx = t2;
        edx = t3;
        *out_eax = (uintptr_t)(*arg1);
        *out_edx = edx;
        t4 = *arg1;
        t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_0, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 4u, (uintptr_t)ecx, (uintptr_t)arg1, (uintptr_t)(&g_1033e898), (uintptr_t)(&self->p_9c));
        t6 = (uint32_t)(*out_edx);
        eax = (uint32_t)t5 & ((((int32_t)t5) >= 0) - 1u);
        edx = t6;
    }
    *out_edx = edx;
    return eax;
    return eax;
}

#undef CBasePin_CheckConnect

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseOutputPin_CheckConnect(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) CBaseOutputPin_CheckConnect((struct o_10263030_0 *)(uintptr_t)(a0), (struct o_10263030_v10 **)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
