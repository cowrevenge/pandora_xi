/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10035a00 */
#define XI_TYPED
#include "CMoTask_CtorByMode_10035a00.h"
#include "CMoTask_Constructor_10074740.h"

uintptr_t CMoTask_CtorByMode(struct o_10035a00_0 *self, uintptr_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    (XI_AT(-8) CMoTask_Constructor((struct o_10074740_0 *)self, in_eax, in_edx, &pnx_callee_eax, out_edx));
    t1 = (*out_edx);
    self->f_0 = (struct o_10035f00_v5 *)c_1032a904;
    self->f_34 = arg3;
    if (((uint32_t)arg3 - 1u) > 7u)
    {
        goto L_10035aa3;
    }
    edx = t1;
    switch ((uint32_t)arg3 - 1u)
    {
        case 0:
            goto L_10035a26;
        case 1:
            goto L_10035a48;
        case 3:
            goto L_10035a66;
        case 7:
            goto L_10035a84;
        case 2:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            goto L_10035aa3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10035a26:;
    if (g_1046392c != 0)
    {
        ecx = (uintptr_t)g_1046392c;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10035a00_v9 *)ecx)->f_0->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10035a00_v9 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
    }
    t6 = *(uint32_t *)&g_10351700;
    g_1046392c = (struct o_10035a00_v9 *)self;
    self->f_40 = t6;
L_10035aa3:;
    self->f_44 = arg1;
    self->f_38 = (float)((float)((double)((int32_t)arg2)));
    self->f_3c = (float)((float)((double)((int32_t)arg2)));
    return (uintptr_t)self;
L_10035a48:;
    if (g_10463928 != 0)
    {
        ecx = (uintptr_t)g_10463928;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10035f00_v12 *)((struct o_10035a00_v15 *)ecx)->f_0)->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10035a00_v15 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
    }
    t5 = *(uint32_t *)&g_10351704;
    g_10463928 = (struct o_10035a00_v15 *)self;
    eax = t5;
L_10035aa0:;
    self->f_40 = eax;
    goto L_10035aa3;
L_10035a66:;
    if (g_10463930 != 0)
    {
        ecx = (uintptr_t)g_10463930;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10035a00_v19 *)ecx)->f_0->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10035a00_v19 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
    }
    t4 = *(uint32_t *)&g_10351708;
    g_10463930 = (struct o_10035a00_v19 *)self;
    eax = t4;
    goto L_10035aa0;
L_10035a84:;
    if (g_10463934 != 0)
    {
        ecx = (uintptr_t)g_10463934;
        XI_CALL_AT(-4, (uintptr_t)((struct o_10035f00_v12 *)((struct o_10035a00_v15 *)ecx)->f_0)->a_0[0].f_18_4, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10035a00_v15 *)ecx), (uintptr_t)0u, 1u, (uintptr_t)1u);
    }
    t3 = g_1035170c;
    g_10463934 = (struct o_10035a00_v15 *)self;
    eax = t3;
    goto L_10035aa0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoTask_CtorByMode(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a6) CMoTask_CtorByMode((struct o_10035a00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7))))
