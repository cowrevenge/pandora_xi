/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102992e0 */
#define XI_TYPED
#include "sqsdAnisoNew_102992e0.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqsdAnisoNew_step_Init_10299340.h"

void sqsdAnisoNew(uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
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
    uint32_t ecx;
    uint32_t edx;
    struct o_102908c0_v26 *esi;
    struct o_102908c0_v26 *t1;
    uint32_t t2;
    uint32_t t3;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((struct o_102908c0_v26 *)(XI_AT(-24) sqMemPoolAlloc(0u, 0x20u, 1u, 0x6cu, (uintptr_t)(&g_103bbf60), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        (sqsdAnisoNew_step_Init((struct o_10299340_0 *)eax, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    }
    esi = eax;
    reg_esi = in_esi;
    {
        *out_eax = (uintptr_t)esi;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqsdAnisoNew(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sqsdAnisoNew((a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
