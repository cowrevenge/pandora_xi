/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bda90 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_100bda90.h"
#include "XiAtelMess_fn_10087cb0_10087cb0.h"
#include "item_container_is_accessible_wrapper_shared_step_101cbac0.h"

uintptr_t XiAtelMess_XiAtelMess_MesDecode_inner_step(uintptr_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    uint32_t l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg1;
#endif
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    g_1048a2e4.f_0_1 = (uint8_t)0u;
    l_4.f_0 = arg1;
    *out_edx = in_edx;
    t1 = XiAtelMess_fn_10087cb0(arg1);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_100bdaca;
    }
    eax = t1;
    edx = t2;
    l_4.f_0 = (uintptr_t)(&arg_at_4);
    l_8.f_0 = (uintptr_t)(&g_1048a2e4);
    l_c = (uint32_t)((uint32_t)eax + 4u);
    t3 = (uint32_t)item_container_is_accessible_wrapper_shared_step((void *)(&arg_at_4), (uint32_t)eax + 4u, (struct o_10002760_0 *)(&g_1048a2e4), (struct o_100013c0_t3 *)(&arg_at_4), 0u, (uint32_t)eax + 4u);
    if (((uint8_t)t3) == 0u)
    {
        goto L_100bdaca;
    }
    return (uintptr_t)(&g_1048a2e4);
L_100bdaca:;
    return 0u;
    return eax;
}

#undef arg_at_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiAtelMess_XiAtelMess_MesDecode_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
