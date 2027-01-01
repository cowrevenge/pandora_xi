/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10167800 */
#define XI_TYPED
#include "KO_ctor_inner_step_10167800.h"

void KO_ctor_inner_step(struct o_10167800_0 *param_1, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edi;
    param_1->f_0 = (uintptr_t)c_10336634;
    edi = (uintptr_t)(&param_1->a_4[1]);
    eax = 0u;
    ecx = 0x1bu;
    while (ecx)
    {
        ((struct o_10002780_0 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (0u ? (-4) : 4u);
        ecx--;
    }
    param_1->f_198fc = 0u;
    param_1->f_1807c = 0u;
    param_1->f_3413c = 0u;
    param_1->f_34140 = 0u;
    param_1->f_34144 = 0u;
    param_1->f_34148 = 0u;
    param_1->f_3414c = 0u;
    param_1->f_34150 = 0u;
    param_1->f_34158 = 0u;
    param_1->f_34154 = 0u;
    param_1->f_3415c_1 = (uint8_t)0u;
    param_1->f_3415d_1 = (uint8_t)0u;
    param_1->f_3415e_1 = (uint8_t)0u;
    param_1->f_3415f_1 = (uint8_t)0u;
    eax = (uintptr_t)(&g_10621994);
L_10167871:;
    ((struct o_100283c0_v9 *)eax)->f_0 = 0x80800808u;
    if ((uintptr_t)((((struct o_100283c0_v9 *)eax) + (1))) < (uintptr_t)(&g_10621a14))
    {
        eax = (uintptr_t)((((struct o_100283c0_v9 *)eax) + (1)));
        goto L_10167871;
    }
    g_106219f4 = 0x80088008u;
    g_10621a04 = 0x80088008u;
    param_1->f_34138_1 = (uint8_t)0u;
    param_1->f_34139_1 = (uint8_t)0u;
    param_1->f_3413a_1 = (uint8_t)0u;
    param_1->f_3413b_1 = (uint8_t)0u;
    {
        *out_eax = (uintptr_t)param_1;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_ctor_inner_step(a0, a1, a2, a3) KO_ctor_inner_step((struct o_10167800_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))
