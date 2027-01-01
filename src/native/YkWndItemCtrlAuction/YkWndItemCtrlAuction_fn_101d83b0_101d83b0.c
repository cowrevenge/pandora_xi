/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101d83b0 */
#define XI_TYPED
#include "YkWndItemCtrlAuction_fn_101d83b0_101d83b0.h"
#include "YkWndListItem_Set_101f4b20.h"

uint32_t YkWndItemCtrlAuction_fn_101d83b0(struct o_101354e0_1 *arg1, struct o_101d83b0_1 *arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t edx;
    uintptr_t loc_10;
    uint32_t loc_14;
    uintptr_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    if (arg2->f_0 != 3u)
    {
        eax = arg2->f_0;
        goto L_101d83e5;
    }
    t1 = arg2->f_8;
    *out_eax = t1;
    t2 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 3u, 9u, t1, in_edx, out_edx);
    t3 = (*out_edx);
    t4 = arg2->f_4;
    eax = t2;
    edx = t3;
    loc_c = 0x80808080u;
    loc_10 = t4;
    loc_14 = 0x1au;
L_101d8423:;
    *out_eax = eax;
    t11 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, loc_c, 1u, loc_14, loc_10, edx, out_edx);
    eax = t11;
L_101d842c:;
    t12 = arg2->f_4;
    *out_eax = eax;
    t13 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 0u, 0x15u, t12, t12, out_edx);
    t14 = (*out_edx);
    *out_edx = t14;
    return (t13 & 0xffffff00u) | 1u;
L_101d83e5:;
    if (eax != 4u)
    {
        goto L_101d842c;
    }
    t5 = arg2->f_c;
    YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 3u, 9u, t5, t5, out_edx);
    t6 = (*out_edx);
    t7 = arg2->f_4;
    *out_eax = t7;
    t8 = (uint32_t)YkWndListItem_Set((struct o_101f4b20_0 *)arg1, 0x80808080u, 2u, 0x1bu, t7, t6, out_edx);
    t9 = (*out_edx);
    t10 = arg2->f_4;
    eax = t8;
    edx = t9;
    loc_c = 0x80905050u;
    loc_10 = t10;
    loc_14 = 0x19u;
    goto L_101d8423;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndItemCtrlAuction_fn_101d83b0(a0, a1, a2, a3, a4, a5) YkWndItemCtrlAuction_fn_101d83b0((struct o_101354e0_1 *)(uintptr_t)(a0), (struct o_101d83b0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
