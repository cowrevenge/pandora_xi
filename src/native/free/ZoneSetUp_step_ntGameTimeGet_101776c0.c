/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101776c0 */
#define XI_TYPED
#include "ZoneSetUp_step_ntGameTimeGet_101776c0.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t ZoneSetUp_step_ntGameTimeGet(uintptr_t arg1, uintptr_t arg2, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edx = 0u;
    double d4;
    double d6;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    t1 = arg_0xc;
    g_1047bc88 = t1;
    g_1047bc8c = 0u;
    t2 = ((uint32_t)arg2 * 0x3cu) - ((uint32_t)arg1 * 0x3cu);
    arg_0xc = t2;
    t3 = ((XI_AT(-8) ntGameTimeGet(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    d4 = (double)g_1032961c;
    t5 = (uint32_t)arg_0xc;
    g_1065ca28 = (uint8_t)1u;
    arg_0xc = (uint32_t)(t3 - (uint32_t)arg1);
    g_10376ff0 = (float)xi_fr(pnx_fcw, d4 / ((double)((int32_t)t5)));
    d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_10329ce8)) / ((double)((int32_t)t5)));
    g_1065ca2c = (float)d6;
    return (uint32_t)(t3 - (uint32_t)arg1);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define ZoneSetUp_step_ntGameTimeGet(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) ZoneSetUp_step_ntGameTimeGet((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6)))
