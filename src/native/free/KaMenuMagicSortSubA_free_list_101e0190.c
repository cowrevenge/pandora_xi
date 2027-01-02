/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101e0190 */
#define XI_TYPED
#include "KaMenuMagicSortSubA_free_list_101e0190.h"
#include "operator_delete_10311bf0.h"

uintptr_t KaMenuMagicSortSubA_free_list(struct o_101e0190_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    if (self->f_c == 0)
    {
        eax = self->f_c;
        edx = in_edx;
    }
    else
    {
        eax = self->f_c;
        *out_eax = eax;
        *out_edx = in_edx;
        t1 = (uint32_t)(XI_AT(-12) operator_delete(eax, out_eax, &pnx_callee_ecx));
        t2 = (uint32_t)(*out_edx);
        self->f_c = 0u;
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaMenuMagicSortSubA_free_list(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) KaMenuMagicSortSubA_free_list((struct o_101e0190_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
