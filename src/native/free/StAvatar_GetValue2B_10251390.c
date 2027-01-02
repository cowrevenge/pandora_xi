/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10251390 */
#define XI_TYPED
#include "StAvatar_GetValue2B_10251390.h"
#include "Mdl_GetEntryTable_1026f510.h"

uint32_t StAvatar_GetValue2B(uintptr_t obj, struct o_10251390_1 *out, uintptr_t edi, uintptr_t esi, uintptr_t saved_edi, uintptr_t saved_esi, uintptr_t arg_0x8, uintptr_t *out_edi, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_8 (*(struct x_XiDateTime *)(uintptr_t)(xi_my + (8)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6732 l_4;
    struct x_XiDateTime arg_at_8;
    arg_at_8.tick_count = (uint32_t)arg_0x8;
#endif
    struct o_10251390_1 *v_edi;
    uintptr_t v_esi;
    uintptr_t t1;
    struct o_10251390_1 *t2;
    uint32_t t3;
    uintptr_t t4;
    l_4.f_0 = esi;
    l_8.f_0 = edi;
    t1 = obj;
    t2 = out;
    t2->f_0 = 0u;
    if (t1 == 0)
    {
        goto L_102513d3;
    }
    v_esi = t1;
    v_edi = t2;
    t3 = ((struct o_10251390_0 *)v_esi)->f_0_1;
    if ((t3 & 0x10u) == 0u)
    {
        goto L_102513d3;
    }
    l_c.f_0 = 0u;
    l_10.f_0 = (uintptr_t)(&arg_at_8);
    Mdl_GetEntryTable((struct o_10004ed0_0 *)(&arg_at_8), 0);
    t4 = ((struct o_10251390_1 *)(uintptr_t)arg_at_8.tick_count)->a_ac[(int32_t)((uint32_t)((struct o_10251390_0 *)v_esi)->f_c)].f_0;
    v_edi->f_0 = t4;
    *out_esi = l_4.f_0;
    *out_edi = l_8.f_0;
    return 0u;
L_102513d3:;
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
#define StAvatar_GetValue2B(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) StAvatar_GetValue2B((uintptr_t)(uintptr_t)(a0), (struct o_10251390_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
