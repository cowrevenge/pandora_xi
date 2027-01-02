/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10217560 */
#define XI_TYPED
#include "FaqWndMainW_dtor_10217560.h"
#include "CTkObject_dtor_10126330.h"

void FaqWndMainW_dtor(struct o_10217560_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    struct o_1012d7f0_v71 *ecx;
    uint32_t edi;
    uint32_t edx;
    struct o_1012d7f0_v71 **esi;
    struct o_100057d0_v234 *t1;
    uintptr_t t2;
    uint32_t t3;
    self->a_0[0].f_0_4 = (uintptr_t)c_1033bd58;
    eax = in_eax;
    edx = in_edx;
    esi = &self->a_2c4[0];
    edi = 0x20u;
L_10217576:;
    if ((*esi) != 0)
    {
        ecx = *esi;
        *out_eax = (uintptr_t)ecx->f_0;
        *out_edx = edx;
        t1 = ecx->f_0;
        t2 = XI_CALL_AT(-12, (uintptr_t)t1->f_c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)1u);
        t3 = (uint32_t)(*out_edx);
        eax = t2;
        edx = t3;
    }
    *esi = 0;
    if (edi != 1u)
    {
        esi = esi + (1);
        edi = edi - 1u;
        goto L_10217576;
    }
    self->a_0[0].f_0_4 = (uintptr_t)c_10333360;
    *out_edx = edx;
    *out_eax = CTkObject_dtor();
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FaqWndMainW_dtor(a0, a1, a2, a3, a4, a5) (XI_SP(a3) FaqWndMainW_dtor((struct o_10217560_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
