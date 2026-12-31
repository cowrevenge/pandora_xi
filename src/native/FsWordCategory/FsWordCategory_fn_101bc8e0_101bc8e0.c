/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101bc8e0 */
#define XI_TYPED
#include "FsWordCategory_fn_101bc8e0_101bc8e0.h"

uintptr_t FsWordCategory_fn_101bc8e0(uint32_t pnx_entry, struct o_101bc8e0_1 *self, uint32_t arg1, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t eax;
    uint32_t edx;
    uint32_t t1;
    struct o_101bc8e0_v3 *t2;
    uintptr_t t3;
    uint32_t t4;
    switch (pnx_entry)
    {
        case 1:
            eax = (uint32_t)(*out_eax);
            edx = (uint32_t)(*out_edx);
            goto E_101bc8ee;
        default:
            break;
    }
E_101bc8e0:;
    t1 = self->f_10;
    *out_eax = (uintptr_t)self->f_0;
    *out_edx = arg1;
    t2 = self->f_0;
    XI_CALL((uintptr_t)t2->f_4, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)self, (uintptr_t)arg1, (uintptr_t)t1);
    t3 = (uint32_t)(*out_eax);
    t4 = (uint32_t)(*out_edx);
    eax = t3;
    edx = t4;
E_101bc8ee:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCategory_fn_101bc8e0(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)FsWordCategory_fn_101bc8e0(((a0) == 0x101bc8eeu ? 1u : 0u), (struct o_101bc8e0_1 *)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
