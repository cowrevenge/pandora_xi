/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100ec6c0 */
#define XI_TYPED
#include "RecvItemSame_100ec6c0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "gcZoneFlgOrSet_100fc180.h"

uint32_t RecvItemSame(void *self, struct o_100669d0_v1810 *arg3, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg3->f_4 == 1u)
    {
        goto L_100ec6e0;
    }
    t1 = arg3->f_8;
    ((struct o_10014220_v6 *)g_104dfd98)->f_198cc = t1;
    return (t1 & 0xffffff00u) | 1u;
L_100ec6e0:;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    (XI_AT(-12) gcZoneFlgOrSet(0x800u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = KmItem_fn_100fc160();
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (((uint32_t)t4 & 0x200000u) == 0u)
    {
        ecx = t5;
        edx = t6;
        (XI_AT(-12) gcZoneFlgOrSet(0x200000u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    }
    t7 = (uint32_t)((struct o_10014220_v6 *)g_104dfd98)->f_198c8 + 1u;
    ((struct o_10014220_v6 *)g_104dfd98)->f_198c8 = t7;
    t8 = arg3->f_8;
    t9 = g_104dfd98;
    ((struct o_10014220_v6 *)t9)->f_198cc = t8;
    *out_edx = t8;
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define RecvItemSame(a0, a1, a2, a3, a4, a5) (XI_SP(a3) RecvItemSame((void *)(uintptr_t)(a0), (struct o_100669d0_v1810 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
