/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023da20 */
#define XI_TYPED
#include "IwSetErrorString2_1023da20.h"
#include "IwErrorList_add_line_1023d950.h"

uintptr_t IwSetErrorString2(struct o_1023da20_0 *self, uint32_t eax0, uint32_t ecx, uintptr_t edx0, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax = eax0;
    uintptr_t edx = edx0;
    uint8_t b51 = self->f_51;
    eax = (eax & 0xFFFFFF00u) | ((uint32_t)b51);
    if (b51 == 0u)
    {
        *out_edx = edx;
        return eax;
    }
    uint8_t b50 = self->f_50;
    eax = (eax & 0xFFFFFF00u) | ((uint32_t)b50);
    if (((int8_t)b50) < 0)
    {
        *out_edx = edx;
        return eax;
    }
    if (((int8_t)b50) > 1)
    {
        *out_edx = edx;
        return eax;
    }
    *out_eax = eax;
    *out_edx = edx;
    *out_ecx = (uintptr_t)self;
    *out_eax = ((XI_AT(-4) IwErrorList_add_line((struct o_1023d950_0 *)self, 0u, edx, 0u, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    *out_edx = (*out_edx);
    return (*out_eax);
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define IwSetErrorString2(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) IwSetErrorString2((struct o_1023da20_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
