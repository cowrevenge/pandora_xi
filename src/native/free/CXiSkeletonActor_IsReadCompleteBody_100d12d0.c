/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d12d0 */
#define XI_TYPED
#include "CXiSkeletonActor_IsReadCompleteBody_100d12d0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "CXiActor_GetModelPartWord_10084480.h"
#include "List_GetTail_1002c7c0.h"
#include "YmResource_fn_10071060_10071060.h"

uintptr_t CXiSkeletonActor_IsReadCompleteBody(struct o_100d12d0_0 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uintptr_t *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    uint32_t l_8;
    uintptr_t l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    if (self->f_8a4 == 0u)
    {
        goto L_100d12e9;
    }
    eax = ((uint32_t)in_eax & 0xffffff00u) | self->f_8a4;
    return ((uint32_t)eax) & 0xffffff00u;
L_100d12e9:;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (List_GetTail(0u, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_100d131d;
    }
    edx = t2;
    esi = t1;
L_100d12fa:;
    t3 = ((struct o_100d12d0_v13 *)esi)->f_1c;
    l_4 = t3;
    if (((struct o_100d12d0_v13 *)esi)->f_1c == 0)
    {
        eax = t3;
        goto L_100d1394;
    }
    *out_edx = edx;
    t4 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_4), (*out_edx), out_edx);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_100d1394;
    }
    edx = t5;
    if (((struct o_100d12d0_v13 *)esi)->f_8 != 0u)
    {
        esi = ((struct o_100d12d0_v13 *)esi)->f_8;
        goto L_100d12fa;
    }
L_100d131d:;
    l_14.f_0 = (uintptr_t)(&l_8);
    *out_edx = edx;
    XI_CALL_AT(-16, (uintptr_t)((struct o_100ce480_v503 *)self->f_0)->f_1dc, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_8));
    t6 = (*out_edx);
    if (l_8 != 0u)
    {
        edx = t6;
        goto L_100d133c;
    }
    eax = l_8;
    edx = t6;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = edx;
    return ((uint32_t)eax) & 0xffffff00u;
L_100d133c:;
    *out_edx = edx;
    t7 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
    t8 = (*out_edx);
    if (((uint8_t)t7) != 0u)
    {
        goto L_100d134f;
    }
    eax = t7;
    edx = t8;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = edx;
    return eax;
L_100d134f:;
    l_14.f_0 = (uintptr_t)(&l_4);
    *out_eax = (uintptr_t)(&l_4);
    *out_edx = self->f_0;
    t9 = self->f_0;
    t10 = (uint32_t *)XI_CALL_AT(-16, (uintptr_t)((struct o_100ce480_v503 *)t9)->f_400, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(&l_4));
    t11 = (*out_edx);
    l_8 = *t10;
    if ((*t10) == 0u)
    {
        edx = t11;
        goto L_100d137b;
    }
    edx = t11;
    *out_edx = edx;
    t12 = YmResource_fn_10071060((struct o_10071060_0 *)(&l_8), (*out_edx), out_edx);
    t13 = (*out_edx);
    if (((uint8_t)t12) != 0u)
    {
        eax = t12;
        edx = t13;
        goto L_100d139c;
    }
    eax = t12;
    edx = t13;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = edx;
    return eax;
L_100d137b:;
    *out_edx = edx;
    t14 = CXiActor_GetModelByteEE((struct o_10084400_0 *)self);
    t15 = (*out_edx);
    if (t14 != 7u)
    {
        eax = t14;
        edx = t15;
        goto L_100d139c;
    }
    edx = t15;
    l_14.f_0 = 0u;
    t16 = (XI_AT(-24) CXiActor_GetModelPartWord(0u, (struct o_10084480_1 *)self, 0u, (*out_edi), edx, (*out_esi), (struct o_10084480_6 *)(*out_edi), (struct o_10084480_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t17 = (*out_edx);
    if (t16 == 0)
    {
        eax = t16;
        edx = t17;
        goto L_100d139c;
    }
    eax = t16;
    edx = t17;
L_100d1394:;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_100d139c:;
    *out_esi = l_c.f_0;
    *out_edi = l_10.f_0;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
}

#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_IsReadCompleteBody(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a5) CXiSkeletonActor_IsReadCompleteBody((struct o_100d12d0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
