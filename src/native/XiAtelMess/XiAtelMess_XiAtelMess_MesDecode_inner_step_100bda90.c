/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bda90 */
#define XI_TYPED
#include "XiAtelMess_XiAtelMess_MesDecode_inner_step_100bda90.h"
#include "XiAtelMess_fn_10087cb0_10087cb0.h"

/* not converted yet: item_container_is_accessible_wrapper_shared_step */
#ifdef XI_JUDGE32
#include "item_container_is_accessible_wrapper_shared_step_101cbac0.h"
#ifdef XI_STACK
#define item_container_is_accessible_wrapper_shared_step(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(item_container_is_accessible_wrapper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp))))
#else
#define item_container_is_accessible_wrapper_shared_step(sp, a0, a1, a2, a3, a4, a5) ((uintptr_t)(uint32_t)(item_container_is_accessible_wrapper_shared_step)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#endif
#else
extern uintptr_t item_container_is_accessible_wrapper_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#define item_container_is_accessible_wrapper_shared_step(sp, ...) (item_container_is_accessible_wrapper_shared_step)(__VA_ARGS__)
#endif
uintptr_t XiAtelMess_XiAtelMess_MesDecode_inner_step(uintptr_t arg1, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uintptr_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 (*(struct o_101cbac0_2 *)(uintptr_t)(xi_my + (4)))
#else
    uint32_t l_c;
    uintptr_t l_8;
    uintptr_t l_4;
    struct o_101cbac0_2 a_4;
    a_4.f_0 = arg1;
#endif
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    g_1048a2e4.f_0_1 = (uint8_t)0u;
    l_4 = arg1;
    *out_edx = in_edx;
    t1 = XiAtelMess_fn_10087cb0(arg1);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        goto L_100bdaca;
    }
    eax = t1;
    edx = t2;
    l_4 = (uintptr_t)(&a_4);
    l_8 = (uintptr_t)(&g_1048a2e4);
    l_c = (uint32_t)((uint32_t)eax + 4u);
    t3 = item_container_is_accessible_wrapper_shared_step(-16, (uintptr_t)(&a_4), (uint32_t)eax + 4u, (uintptr_t)(&g_1048a2e4), (uintptr_t)(&a_4), 0u, (uint32_t)eax + 4u);
    if (((uint8_t)t3) == 0u)
    {
        goto L_100bdaca;
    }
    return (uintptr_t)(&g_1048a2e4);
L_100bdaca:;
    return 0u;
    return eax;
}

#undef item_container_is_accessible_wrapper_shared_step
#undef a_4
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelMess_XiAtelMess_MesDecode_inner_step(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) XiAtelMess_XiAtelMess_MesDecode_inner_step((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
