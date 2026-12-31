/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d13b0 */
#define XI_TYPED
#include "XiSkeletonActor_XiSkeletonActor_release_last_resource_ref_100d13b0.h"
#include "List_GetTail_1002c7c0.h"

/* not converted yet: YmResource_fn_10071060 */
#ifdef XI_JUDGE32
#include "YmResource_fn_10071060_10071060.h"
#ifdef XI_STACK
#define YmResource_fn_10071060(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmResource_fn_10071060)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a3)))
#else
#define YmResource_fn_10071060(sp, a0, a1, a3) ((uintptr_t)(uint32_t)(YmResource_fn_10071060)((struct YmResource *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t YmResource_fn_10071060(uintptr_t, uintptr_t, uintptr_t *);
#define YmResource_fn_10071060(sp, ...) (YmResource_fn_10071060)(__VA_ARGS__)
#endif
uint32_t XiSkeletonActor_XiSkeletonActor_release_last_resource_ref(struct o_100d13b0_0 *self, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t arg_0x4, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#define a_4 ((uintptr_t *)(uintptr_t)(xi_my + (4)))
#else
    uint32_t l_8;
    uint32_t l_4;
    uintptr_t a_4[32];
    a_4[0] = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    l_4 = in_esi;
    l_8 = in_edi;
    *out_edx = in_edx;
    t1 = (List_GetTail(self->f_7e4, &pnx_callee_eax), pnx_callee_eax);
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
    edi = arg_0x4;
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
    t5 = YmResource_fn_10071060(-12, (uintptr_t)(a_4), edx, out_edx);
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
    if (((struct o_100d13b0_v13 *)esi)->f_8 != 0)
    {
        esi = (uintptr_t)((struct o_100d13b0_v13 *)esi)->f_8;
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

#undef YmResource_fn_10071060
#undef a_4
#undef l_4
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiSkeletonActor_XiSkeletonActor_release_last_resource_ref(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a4) XiSkeletonActor_XiSkeletonActor_release_last_resource_ref((struct o_100d13b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
