/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100d70a0 */
#define XI_TYPED
#include "CXiSkeletonActorRes_OnMove_100d70a0.h"
#include "CXiActor_GetModelByteEE_10084400.h"
#include "XiSkeletonActor_fn_100d7090_100d7090.h"

uint32_t CXiSkeletonActorRes_OnMove(struct o_100d70a0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    struct o_100d70a0_v12 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    struct o_100a8fb0_v231 *t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uint32_t t3;
    struct o_100d70a0_v12 *t4;
    uintptr_t t5;
    uint32_t t6;
    struct o_100a8fb0_v231 *t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (XiSkeletonActor_fn_100d7090((struct o_100d7090_0 *)self, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (t1 != 0)
    {
        ecx = t2;
        edx = t3;
        edi = t1;
        goto L_100d70bf;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (self != 0)
    {
        *out_eax = (uintptr_t)self->f_0;
        *out_edx = (uint32_t)edx;
        t4 = self->f_0;
        t5 = XI_CALL_AT(-8, (uintptr_t)t4->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (uint32_t)(*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = (uint32_t)edx;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100d70bf:;
    if (self->f_3c == 0)
    {
        eax = self->f_3c;
        goto L_100d70fd;
    }
    eax = self->f_3c;
    if (eax == 1u)
    {
        eax = (uint32_t)eax - 1u;
        goto L_100d70e9;
    }
    eax = (uint32_t)eax - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_100d712c;
    }
    eax = ((uint32_t)eax) - 1u;
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)((struct o_100d70a0_v3 *)edi)->f_0;
    t7 = ((struct o_100d70a0_v3 *)edi)->f_0;
    t8 = XI_CALL_AT(-8, (uintptr_t)t7->f_1e4, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 0u);
    t9 = (*out_edx);
    if (((uint8_t)t8) != 1u)
    {
        eax = t8;
        edx = t9;
        goto L_100d712c;
    }
    edx = t9;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = edx;
    t10 = self->f_0;
    t11 = XI_CALL_AT(-8, (uintptr_t)t10->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)1u);
    t12 = (*out_edx);
    *out_edx = t12;
    return ((uint32_t)t11 & 0xffffff00u) | 1u;
L_100d70e9:;
    *out_edx = (uint32_t)edx;
    XI_CALL_AT(-8, (uintptr_t)self->f_38, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 2u, (uintptr_t)edi, (uintptr_t)self);
    t13 = (uint32_t)(*out_edx);
    t14 = (uint32_t)self->f_3c + 1u;
    self->f_3c = t14;
    *out_edx = t13;
    return (uint32_t)t14 & 0xffffff00u;
L_100d70fd:;
    *out_eax = eax;
    *out_edx = (uintptr_t)((struct o_100d70a0_v3 *)edi)->f_0;
    t15 = ((struct o_100d70a0_v3 *)edi)->f_0;
    t16 = XI_CALL_AT(-8, (uintptr_t)t15->f_304, 0x12u, (uintptr_t)0u, (uintptr_t)edi, (uintptr_t)0u, 0u);
    t17 = (*out_edx);
    if (((uint8_t)t16) != 0u)
    {
        edx = t17;
        goto L_100d711f;
    }
    edx = t17;
    if (g_1048a3d8 == 0)
    {
        goto L_100d711f;
    }
    *out_edx = edx;
    t18 = CXiActor_GetModelByteEE((struct o_10084400_0 *)edi);
    t19 = (*out_edx);
    if (t18 == 0)
    {
        eax = t18;
        edx = t19;
        goto L_100d712c;
    }
    edx = t19;
L_100d711f:;
    g_1048a3d8 = (uintptr_t)self;
    t20 = (uint32_t)self->f_3c + 1u;
    self->f_3c = t20;
    eax = t20;
L_100d712c:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActorRes_OnMove(a0, a1, a2, a3, a4, a5) (XI_SP(a2) CXiSkeletonActorRes_OnMove((struct o_100d70a0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
