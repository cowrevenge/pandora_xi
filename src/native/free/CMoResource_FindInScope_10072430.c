/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10072430 */
#define XI_TYPED
#include "CMoResource_FindInScope_10072430.h"

uintptr_t CMoResource_FindInScope(struct o_10037ef0_v12 *param_1, struct o_10072430_1 *param_2, uintptr_t param_3, uintptr_t param_4)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = (((uint8_t)((param_2->f_24 & 0x7fu) - 1u)) != 0u) - 1u;
    ecx = (uintptr_t)param_2;
    edi = t1;
L_1007244e:;
    if ((((struct o_10072430_v3 *)ecx)->f_24 & 0x7fu) != 1u)
    {
        eax = ((struct o_10072430_v3 *)ecx)->f_24 & 0x7fu;
    }
    else
    {
        eax = ((struct o_10072430_v3 *)ecx)->f_24 & 0x7fu;
        edi = edi + 1u;
    }
    if (eax != 0u)
    {
        goto L_10072461;
    }
    if (((int32_t)(edi - 1u)) < 0)
    {
        goto L_10072496;
    }
    edi = edi - 1u;
L_10072461:;
    if (param_3 != 0)
    {
        goto L_10072478;
    }
    t2 = ((struct o_10072430_v3 *)ecx)->f_20;
    if (t2 != param_4)
    {
        goto L_10072485;
    }
L_1007246a:;
    t5 = ((struct o_10072430_v3 *)ecx)->f_14;
    param_1->f_0 = t5;
    return (uintptr_t)param_1;
L_10072478:;
    if (eax != param_3)
    {
        goto L_10072485;
    }
    if (param_4 == 0)
    {
        goto L_1007246a;
    }
    t3 = ((struct o_10072430_v3 *)ecx)->f_20;
    if (t3 == param_4)
    {
        goto L_100724a5;
    }
L_10072485:;
    if (((struct o_10072430_v3 *)ecx)->f_8 == 0)
    {
        ecx = 0u;
    }
    else
    {
        ecx = (uintptr_t)((struct o_10072430_v3 *)ecx)->f_8;
        ecx = (uintptr_t)(*((struct o_n17941 **)ecx));
    }
    if (ecx != 0)
    {
        goto L_1007244e;
    }
L_10072496:;
    param_1->f_0 = 0u;
    return (uintptr_t)param_1;
L_100724a5:;
    t4 = ((struct o_10072430_v3 *)ecx)->f_14;
    param_1->f_0 = t4;
    return (uintptr_t)param_1;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CMoResource_FindInScope(a0, a1, a2, a3) ((uint32_t)(uintptr_t)CMoResource_FindInScope((struct o_10037ef0_v12 *)(uintptr_t)(a0), (struct o_10072430_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3)))
