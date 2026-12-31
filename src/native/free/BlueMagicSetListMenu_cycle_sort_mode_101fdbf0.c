/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fdbf0 */
#define XI_TYPED
#include "BlueMagicSetListMenu_cycle_sort_mode_101fdbf0.h"
#include "BlueMagicSetListMenu_do_C_101fdb40.h"

/* not converted yet: YmSePlayMessageFeed */
#ifdef XI_JUDGE32
#include "YmSePlayMessageFeed_10037f50.h"
#ifdef XI_STACK
#define YmSePlayMessageFeed(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (YmSePlayMessageFeed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YmSePlayMessageFeed(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (YmSePlayMessageFeed)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YmSePlayMessageFeed(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmSePlayMessageFeed(sp, ...) (YmSePlayMessageFeed)(__VA_ARGS__)
#endif
void BlueMagicSetListMenu_cycle_sort_mode(struct o_101fdbf0_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    *out_esi = (uintptr_t)((struct o_101fdbf0_3 *)(*out_ecx));
    char cVar1;
    cVar1 = (uint32_t)((uint32_t)(((int8_t)param_1->f_36) + '\x01'));
    param_1->f_36 = (uint8_t)cVar1;
    if ('\x03' < cVar1)
    {
        param_1->f_36 = (uint8_t)0;
    }
    *out_eax = (YmSePlayMessageFeed(-8, (uintptr_t)((struct o_101fdbf0_3 *)(*out_ecx)), (*out_edx), 0u, pnx_callee_st, &pnx_callee_top, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    *out_eax = (XI_AT(-64) BlueMagicSetListMenu_do_C((struct o_101fdb40_0 *)((struct o_101fdbf0_3 *)(*out_ecx)), 0u, 0u));
    return;
}

#undef YmSePlayMessageFeed

/* the judge's shim includes this file and calls it with 32-bit words */
#define BlueMagicSetListMenu_cycle_sort_mode(a0, a1, a2, a3, a4, a5) (XI_SP(a1) BlueMagicSetListMenu_cycle_sort_mode((struct o_101fdbf0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
