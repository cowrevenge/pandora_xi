/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010b730 */
#define XI_TYPED
#include "FDtDataSet_do_AllocFromPool0_a_1010b730.h"
#include "FDtDataSet_ctor_1010b150.h"
#include "FDtDataSet_fn_101085e0_101085e0.h"

uintptr_t FDtDataSet_do_AllocFromPool0_a(uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    struct o_1010b730_v9 *eax;
    uint32_t edx;
    struct o_1010b730_v9 *t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_edx = in_edx;
        t1 = ((XI_AT(-8) FDtDataSet_fn_101085e0((void *)(intptr_t)0x70u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1010b730_v9 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1010b748;
    }
    eax = t1;
    edx = t2;
    *out_eax = (uintptr_t)eax;
    *out_edx = edx;
    {
        pnx_callee_esi = reg_esi;
        t3 = (FDtDataSet_ctor((struct o_1010b150_0 *)eax, 0u, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
L_1010b748:;
    *out_edx = edx;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtDataSet_do_AllocFromPool0_a(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a1) FDtDataSet_do_AllocFromPool0_a((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
