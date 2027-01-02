/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d13b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_release_last_resource_ref_100d13b0.h"
#include "List_GetTail_1002c7c0.h"
#include "YmResource_fn_10071060_10071060.h"

uint32_t XiSkeletonActor_XiSkeletonActor_release_last_resource_ref(struct o_100d13b0_0 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4.f_0 = in_esi;
    l_8.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = (List_GetTail(*(uintptr_t *)((unsigned char *)self + XI_BY(0x7e4, 0xfbc)), &pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        eax = t1;
        edx = t2;
        goto L_100d13eb;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    edi = (uint32_t)arg_0x4;
L_100d13c7:;
    if (((struct o_100d13b0_v13 *)esi)->f_c != edi)
    {
        goto L_100d13e4;
    }
    t3 = ((struct o_100d13b0_v13 *)esi)->f_1c;
    t4 = ((struct o_100d13b0_v13 *)esi)->f_1c;
    arg_0x4 = t3;
    if (t4 == 0)
    {
        eax = t3;
        goto L_100d13f2;
    }
    *out_edx = edx;
    t5 = YmResource_fn_10071060((struct o_10071060_0 *)(&arg_at_4), edx, out_edx);
    t6 = (*out_edx);
    if (((uint8_t)t5) == 0u)
    {
        eax = t5;
        edx = t6;
        goto L_100d13f2;
    }
    eax = t5;
    edx = t6;
L_100d13e4:;
    if (((struct o_100d13b0_v13 *)esi)->f_8 != 0u)
    {
        esi = ((struct o_100d13b0_v13 *)esi)->f_8;
        goto L_100d13c7;
    }
L_100d13eb:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d13f2:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

#undef arg_at_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_release_last_resource_ref(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiSkeletonActor_XiSkeletonActor_release_last_resource_ref((struct o_100d13b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
