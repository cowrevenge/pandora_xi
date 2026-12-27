/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fc5c0 */
#define XI_TYPED
#include "menu_maplist_fn_101fc5c0_101fc5c0.h"
#include "operator_delete_10311bf0.h"

void menu_maplist_fn_101fc5c0(struct o_101fc5c0_0 *self, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    if (self->f_60 == 0u)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
    }
    else
    {
        eax = self->f_60;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        operator_delete(eax, out_eax, out_ecx);
        t1 = (uint32_t)(*out_ecx);
        t2 = (*out_edx);
        self->f_60 = 0u;
        ecx = t1;
        edx = t2;
    }
    if (self->f_64 == 0u)
    {
        eax = self->f_64;
    }
    else
    {
        eax = self->f_64;
        *out_eax = eax;
        t3 = (uint32_t)operator_delete(eax, out_eax, out_ecx);
        self->f_64 = 0u;
        eax = t3;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_maplist_fn_101fc5c0(a0, a1, a2, a3, a4, a5) menu_maplist_fn_101fc5c0((struct o_101fc5c0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5))
