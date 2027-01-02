/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102294b0 */
#define XI_TYPED
#include "KaMenuYN_KaMenuYN_deleting_dtor_102294b0.h"
#include "KaMenuMagicSel_dtor_102218c0.h"
#include "operator_delete_10311bf0.h"

uintptr_t KaMenuYN_KaMenuYN_deleting_dtor(void *self, uint32_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    (XI_AT(-8) KaMenuMagicSel_dtor((struct o_102218c0_0 *)self, reg_esi, out_ecx, &pnx_callee_esi));
    t1 = 0u;
    t2 = (*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (!(arg1 & 1u))
    {
        edx = t3;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        *out_edx = edx;
        (XI_AT(-12) operator_delete((uintptr_t)self, &pnx_callee_eax, out_ecx));
        t4 = (uint32_t)(*out_edx);
        edx = t4;
    }
    *out_edx = edx;
    return (uintptr_t)self;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuYN_KaMenuYN_deleting_dtor(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)(XI_SP(a3) KaMenuYN_KaMenuYN_deleting_dtor((void *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))))
