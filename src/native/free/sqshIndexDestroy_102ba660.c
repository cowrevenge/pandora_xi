/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ba660 */
#define XI_TYPED
#include "sqshIndexDestroy_102ba660.h"
#include "sqMemFree_10276110.h"

uint32_t sqshIndexDestroy(struct o_10005a40_v7158 **arg1, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    t1 = (*arg1)->f_4;
    *out_ecx = t1;
    (XI_AT(-20) sqMemFree(t1, (uintptr_t)(&g_103c24e0), 0xa6u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_ecx);
    ecx = t2;
    reg_eax = (*arg1)->f_0;
    *out_edx = (uintptr_t)(*arg1);
    t3 = (*arg1)->f_0;
    t4 = (uintptr_t)(*arg1);
    t5 = (uint32_t)(XI_AT(-32) sqMemFree(t3, (uintptr_t)(&g_103c24e0), 0xa7u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    t6 = (uint32_t)(*out_edx);
    eax = t5;
    edx = t6;
    reg_eax = eax;
    t7 = (uint32_t)(XI_AT(-44) sqMemFree((uintptr_t)(*arg1), (uintptr_t)(&g_103c24e0), 0xa8u, 0u, &pnx_callee_eax, out_ecx, out_edx));
    eax = t7;
    *arg1 = 0;
    reg_esi = in_esi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshIndexDestroy(a0, a1, a2, a3) (XI_SP(a1) sqshIndexDestroy((struct o_10005a40_v7158 **)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
