/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019a6e0 */
#define XI_TYPED
#include "menu_windowps_fn_1019a6e0_1019a6e0.h"
#include "config_get_value_10193850.h"

uintptr_t menu_windowps_fn_1019a6e0(struct o_1019a6e0_0 *param_1, uintptr_t in_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)param_1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (config_get_value(0xb9u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    param_1->f_24 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t4 = (config_get_value(0xbau, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    param_1->f_28 = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t7 = (config_get_value(0xbbu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
    param_1->f_2c = eax;
    {
        pnx_callee_eax = eax;
        t10 = (config_get_value(0xbcu, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    eax = t10;
    param_1->f_30 = eax;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_windowps_fn_1019a6e0(a0, a1, a2, a3) ((uint32_t)(uintptr_t)menu_windowps_fn_1019a6e0((struct o_1019a6e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
