/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a9540 */
#define XI_TYPED
#include "SqVtx_Create_102a9540.h"
#include "SqMem_AllocZeroed_10275d60.h"

/* not converted yet: SqVtx_Init */
#ifdef XI_JUDGE32
#include "SqVtx_Init_102a9570.h"
#define SqVtx_Init(a0, a1, a2, a3) (SqVtx_Init)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void SqVtx_Init(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void SqVtx_Create(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = ((XI_AT(-24) SqMem_AllocZeroed(1u, 0x84u, (uintptr_t)(&g_103be750), 0x37u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    {
        pnx_callee_eax = (*out_eax);
        pnx_callee_ebx = reg_ebx;
        (SqVtx_Init(eax, &pnx_callee_eax, &pnx_callee_ebx, out_edx), (uint32_t)pnx_callee_eax);
    }
    esi = eax;
    reg_esi = in_esi;
    {
        *out_eax = esi;
        return;
    }
}

#undef SqVtx_Init

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqVtx_Create(a0, a1, a2, a3) (XI_SP(a0) SqVtx_Create((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
