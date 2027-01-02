/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102908c0 */
#define XI_TYPED
#include "sqsdGenericNew_102908c0.h"
#include "SqsdGeneric_Init_10290930.h"
#include "sqMemPoolAlloc_10275da0.h"

void sqsdGenericNew(uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    struct o_102908c0_v26 *eax;
    uintptr_t ecx;
    uint32_t edx;
    struct o_102908c0_v26 *esi;
    struct o_102908c0_v26 *t1;
    uintptr_t t2;
    uintptr_t t3;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((struct o_102908c0_v26 *)(XI_AT(-24) sqMemPoolAlloc(0u, 0x20u, 1u, 0x180u, (uintptr_t)(&g_103babb4), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = (uint32_t)t3;
    SqsdGeneric_Init((uintptr_t)eax, out_edx);
    esi = eax;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdGenericNew(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqsdGenericNew((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
