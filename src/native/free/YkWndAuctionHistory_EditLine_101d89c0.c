/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d89c0 */
#define XI_TYPED
#include "YkWndAuctionHistory_EditLine_101d89c0.h"

/* not converted yet: YkWndListItem_Set */
#ifdef XI_JUDGE32
#include "YkWndListItem_Set_101f4b20.h"
#define YkWndListItem_Set(a0, a1, a2, a3, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndListItem_Set)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
extern uintptr_t YkWndListItem_Set(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
uint32_t YkWndAuctionHistory_EditLine(struct o_101d89c0_0 *arg1, struct o_101d89c0_1 *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = arg2->f_8;
    *out_eax = t1;
    t2 = ((uint32_t)YkWndListItem_Set((uintptr_t)arg1, 0x80808080u, 0u, 4u, t1, in_edx, out_edx));
    t3 = (*out_edx);
    t4 = ((uint32_t)YkWndListItem_Set((uintptr_t)arg1, 0x80808080u, 1u, 0x22u, (uintptr_t)(&arg2->p_c), t3, out_edx));
    t5 = (uint32_t)(*out_ecx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = XI_CALL_AT(-8, (uintptr_t)c_10152ef0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)9u, (uintptr_t)0x3bu);
    t8 = (*out_edx);
    t9 = ((uint32_t)YkWndListItem_Set((uintptr_t)arg1, 0x80808080u, 2u, 3u, t7, t8, out_edx));
    ((uint32_t)YkWndListItem_Set((uintptr_t)arg1, 0x80808080u, 3u, 0x22u, (uintptr_t)(&arg2->p_1c), (uintptr_t)(&arg2->p_1c), out_edx));
    t10 = (*out_edx);
    t11 = arg2->f_4 + 1u;
    *out_eax = t11;
    t12 = ((uint32_t)YkWndListItem_Set((uintptr_t)arg1, 0x80808080u, 4u, 0xau, t11, t10, out_edx));
    t13 = (*out_edx);
    *out_edx = t13;
    return (t12 & 0xffffff00u) | 1u;
    return 0u;
}

#undef YkWndListItem_Set

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndAuctionHistory_EditLine(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) YkWndAuctionHistory_EditLine((struct o_101d89c0_0 *)(uintptr_t)(a0), (struct o_101d89c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
