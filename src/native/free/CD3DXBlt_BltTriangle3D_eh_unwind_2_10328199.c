/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10328199 */
#define XI_TYPED
#include "CD3DXBlt_BltTriangle3D_eh_unwind_2_10328199.h"
#include "operator_delete_10311bf0.h"

uint32_t CD3DXBlt_BltTriangle3D_eh_unwind_2(uint32_t *ebp, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = 0u;
    uint32_t reg_edx = 0u;
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    uint32_t eax;
    uint32_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ebp[-18];
    t2 = (uint32_t)(XI_AT(-8) operator_delete(t1, &pnx_callee_eax, &reg_ecx));
    t3 = reg_edx;
    eax = t2;
    edx = t3;
    loc_4 = t1;
    reg_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_BltTriangle3D_eh_unwind_2(a0, a1, a2) (XI_SP(a1) CD3DXBlt_BltTriangle3D_eh_unwind_2((a0), (uintptr_t *)(uintptr_t)(a2)))
