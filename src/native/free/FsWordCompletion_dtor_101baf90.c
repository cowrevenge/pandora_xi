/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101baf90 */
#define XI_TYPED
#include "FsWordCompletion_dtor_101baf90.h"
#include "FsWordCategory_dtor_101ba5b0.h"
#include "FsWordCompletion_unload_101bb9e0.h"

void FsWordCompletion_dtor(struct o_101baf90_0 *self, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    if (self->f_0_1 == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_edx = in_edx;
        t1 = (XI_AT(-12) FsWordCompletion_unload((struct o_101bb9e0_0 *)self, in_eax, (*out_edx), &pnx_callee_eax, &reg_ecx, out_edx));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    esi = (uintptr_t)(&self->p_7e2c);
    edi = 0x40u;
L_101bafa9:;
    *out_eax = eax;
    *out_edx = edx;
    (XI_AT(-12) FsWordCategory_dtor(((struct o_101ba5b0_0 *)((unsigned char *)((void *)esi) - XI_BY(496, 540))), (*out_eax), &reg_ecx, out_edx));
    t3 = 0u;
    t4 = (*out_edx);
    if (edi != 1u)
    {
        eax = t3;
        edx = t4;
        esi = (uintptr_t)(((struct o_101ba5b0_0 *)((unsigned char *)((void *)esi) - XI_BY(496, 540))));
        edi = edi - 1u;
        goto L_101bafa9;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWordCompletion_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FsWordCompletion_dtor((struct o_101baf90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
