/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102f55e4 */
#define XI_TYPED
#include "CD3DXBufferA16_scalar_deleting_dtor_102f55e4.h"
#include "CD3DXBufferA16_dtor_102f55c9.h"
#include "operator_delete_10311bf0.h"

uintptr_t CD3DXBufferA16_scalar_deleting_dtor_102f55e4(struct o_102f55c9_0 *self, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0x4, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = ((XI_AT(-8) CD3DXBufferA16_dtor(self, (uintptr_t)self, (uint32_t)(*out_edx), &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (arg_0x4 & 1u)
    {
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_esi = in_esi;
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBufferA16_scalar_deleting_dtor_102f55e4(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) CD3DXBufferA16_scalar_deleting_dtor_102f55e4((struct o_102f55c9_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
