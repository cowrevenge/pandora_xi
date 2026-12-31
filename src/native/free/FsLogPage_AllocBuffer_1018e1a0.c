/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018e1a0 */
#define XI_TYPED
#include "FsLogPage_AllocBuffer_1018e1a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "FsLogPage__clear_1018e660.h"

uint32_t FsLogPage_AllocBuffer(struct o_1018e1a0_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    *out_edx = in_edx;
    t1 = (uint32_t)((uint32_t)((XI_AT(-8) FsLogPage__clear((struct o_1018e660_0 *)self, 0u, &pnx_callee_ebx, out_ecx, out_edx, &pnx_callee_esi)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    t4 = (XI_AT(-12) Allocator_Generic(XI_ROOM(0xc80u), &pnx_callee_eax, out_ecx, out_edx));
    t5 = (uint32_t)(*out_edx);
    self->f_cc = t4;
    self->f_d4 = 0xc80u;
    *out_edx = t5;
    return 1u;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsLogPage_AllocBuffer(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsLogPage_AllocBuffer((struct o_1018e1a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
