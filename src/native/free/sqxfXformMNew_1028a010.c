/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028a010 */
#define XI_TYPED
#include "sqxfXformMNew_1028a010.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqxfXformMNew_shared_step_1028a040.h"

void sqxfXformMNew(uintptr_t param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t in0_ecx = (uint32_t)(*out_ecx);
    uint32_t self = in0_ecx;
    uint32_t in0_edx = (uint32_t)(*out_edx);
    uint32_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (uint32_t)(XI_AT(-24) sqMemPoolAlloc(0u, 0x76u, 1u, 0x5cu, (uintptr_t)(&g_103b9728), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_edx = edx;
    (XI_AT(-32) sqxfXformMNew_shared_step(eax, param_1, eax, param_1));
    t4 = (uint32_t)(*out_edx);
    edx = t4;
    esi = eax;
    reg_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformMNew(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a5) sqxfXformMNew((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
