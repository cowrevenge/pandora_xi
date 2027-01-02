/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102513e0 */
#define XI_TYPED
#include "StAvatar_GetValue2A_102513e0.h"
#include "Mdl_GetEntryTable_1026f510.h"

uint32_t StAvatar_GetValue2A(struct o_10251390_0 *arg0, struct o_102513e0_1 *arg1, uint32_t saved_ebp, uintptr_t saved_ebx, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t arg_0x8, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_8;
    arg_at_8.tick_count = (uint32_t)arg_0x8;
#endif
    struct o_102513e0_1 *edi;
    struct o_10251390_0 *esi;
    struct o_10251390_0 *t1;
    struct o_102513e0_1 *t2;
    uint32_t t3;
    uint32_t t4;
    l_4.f_0 = saved_esi;
    l_8.f_0 = saved_edi;
    t1 = arg0;
    t2 = arg1;
    t2->f_0 = 0u;
    if (t1 == 0)
    {
        goto L_10251423;
    }
    esi = t1;
    edi = t2;
    t3 = esi->f_0_1;
    if ((t3 & 0x10u) == 0u)
    {
        goto L_10251423;
    }
    l_c.f_0 = 0u;
    l_10.f_0 = (uintptr_t)(&arg_at_8);
    Mdl_GetEntryTable((struct o_10004ed0_0 *)(&arg_at_8), 0);
    t4 = *(uint32_t *)((uintptr_t)*(uint32_t *)&arg_at_8 + (uint32_t)esi->f_c * 3u * 64u + 0xA8u);
    edi->f_0 = t4;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return 0u;
L_10251423:;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return 0xffffffffu;
}

#undef arg_at_8
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_GetValue2A(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a6) StAvatar_GetValue2A((struct o_10251390_0 *)(uintptr_t)(a0), (struct o_102513e0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
