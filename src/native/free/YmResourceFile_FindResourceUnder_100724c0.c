/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100724c0 */
#define XI_TYPED
#include "YmResourceFile_FindResourceUnder_100724c0.h"

void YmResourceFile_FindResourceUnder(struct o_10072430_1 *param_1, struct o_10037ef0_v12 *param_2, uint32_t param_3, uintptr_t param_4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    t1 = (((uint8_t)((param_1->f_24 & 0x7fu) - 1u)) != 0u) - 1u;
    ecx = (uintptr_t)param_1;
    edi = t1;
L_100724da:;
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
        goto L_100724ed;
    }
    if (((int32_t)(edi - 1u)) < 0)
    {
        goto L_10072522;
    }
    edi = edi - 1u;
L_100724ed:;
    if (param_3 != 0u)
    {
        goto L_10072504;
    }
    t2 = ((struct o_10072430_v3 *)ecx)->f_20;
    if (t2 != param_4)
    {
        goto L_10072511;
    }
L_100724f6:;
    t5 = ((struct o_10072430_v3 *)ecx)->f_14;
    param_2->f_0 = t5;
    {
        *out_eax = (uintptr_t)param_2;
        return;
    }
L_10072504:;
    if (eax != param_3)
    {
        goto L_10072511;
    }
    if (param_4 == 0)
    {
        goto L_100724f6;
    }
    t3 = ((struct o_10072430_v3 *)ecx)->f_20;
    if (t3 == param_4)
    {
        goto L_10072531;
    }
L_10072511:;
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
        goto L_100724da;
    }
L_10072522:;
    param_2->f_0 = 0u;
    {
        *out_eax = (uintptr_t)param_2;
        return;
    }
L_10072531:;
    t4 = ((struct o_10072430_v3 *)ecx)->f_14;
    param_2->f_0 = t4;
    {
        *out_eax = (uintptr_t)param_2;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmResourceFile_FindResourceUnder(a0, a1, a2, a3, a4, a5) YmResourceFile_FindResourceUnder((struct o_10072430_1 *)(uintptr_t)(a0), (struct o_10037ef0_v12 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
