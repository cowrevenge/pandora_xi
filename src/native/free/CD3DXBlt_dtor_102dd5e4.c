/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102dd5e4 */
#define XI_TYPED
#include "CD3DXBlt_dtor_102dd5e4.h"

uintptr_t CD3DXBlt_dtor(struct o_102dd5e4_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t reg_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_eax = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    struct o_100013c0_v109 *ecx;
    uintptr_t edx;
    struct o_100013c0_t3 *t1;
    uintptr_t t2;
    uintptr_t t3;
    struct o_100013c0_t3 *t4;
    uintptr_t t5;
    uintptr_t t6;
    if (self->f_4 == 0)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = self->f_4;
        reg_eax = (uintptr_t)ecx->f_0;
        *out_edx = in_edx;
        t1 = ecx->f_0;
        t2 = XI_CALL_AT(-4, (uintptr_t)t1->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    if (self->f_0 != 0)
    {
        ecx = self->f_0;
        reg_eax = (uintptr_t)ecx->f_0;
        *out_edx = edx;
        t4 = ecx->f_0;
        t5 = XI_CALL_AT(0, (uintptr_t)t4->f_0, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    reg_esi = in_esi;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CD3DXBlt_dtor(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) CD3DXBlt_dtor((struct o_102dd5e4_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3))))
