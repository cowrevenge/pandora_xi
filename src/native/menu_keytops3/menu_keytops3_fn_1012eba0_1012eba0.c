/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012eba0 */
#define XI_TYPED
#include "menu_keytops3_fn_1012eba0_1012eba0.h"
#include "StringPageDestroyAll_10152f20.h"

uintptr_t menu_keytops3_fn_1012eba0(struct o_1012eba0_0 *param_1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    if ((((uint32_t)((int16_t)param_1->a_0[2].f_8c_2)) - 6u) > 0xau)
    {
        eax = 0u;
        goto L_1012ebe3;
    }
    ecx = ((uint32_t)((int16_t)param_1->a_0[2].f_8c_2)) - 6u;
    switch (ecx)
    {
        case 0:
            ;
        case 3:
            ;
        case 4:
            ;
        case 5:
            ;
        case 6:
            edx = 0u;
            goto L_1012ebc3;
        case 9:
            ;
        case 10:
            edx = 1u;
            goto L_1012ebd7;
        case 1:
            ;
        case 2:
            ;
        case 7:
            ;
        case 8:
            eax = 0u;
            goto L_1012ebe3;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_1012ebc3:;
    reg_eax = 0u;
    t3 = StringPageDestroyAll(((void *)(*out_ecx)), 0x34u, (*out_edx), 0xeu, 0x34u, &pnx_callee_eax, out_ecx, out_edx);
    eax = t3;
    param_1->f_1e8 = eax;
    reg_esi = in_esi;
    return eax;
L_1012ebd7:;
    reg_eax = 0u;
    t2 = StringPageDestroyAll(((void *)(*out_ecx)), 0x35u, (*out_edx), 0xeu, 0x35u, &pnx_callee_eax, out_ecx, out_edx);
    eax = t2;
L_1012ebe3:;
    param_1->f_1e8 = eax;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_keytops3_fn_1012eba0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)menu_keytops3_fn_1012eba0((struct o_1012eba0_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
