/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100a2c70 */
#define XI_TYPED
#include "recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_b_100a2c70.h"

uintptr_t recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_b(struct o_100a2c70_0 *self, struct o_100a2c70_1 *arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    struct o_100a2c70_v11 *ecx;
    uint32_t edx;
    uintptr_t esi;
    if (((int32_t)arg1->f_10) < 0)
    {
        eax = in_eax;
        goto L_100a2cbf;
    }
    edx = arg1->f_10;
    if (((int32_t)arg1->f_14) < 0)
    {
        eax = in_eax;
        goto L_100a2cbf;
    }
    esi = arg1->f_14;
    if (((int32_t)edx) < ((int32_t)self->f_68))
    {
        eax = in_eax;
        goto L_100a2cbf;
    }
    if (((int32_t)self->f_6c) < ((int32_t)edx))
    {
        eax = in_eax;
        goto L_100a2cbf;
    }
    if (self->f_48 == 0)
    {
        eax = in_eax;
        goto L_100a2cb8;
    }
    ecx = self->f_48;
    if (ecx->f_14 == 0u)
    {
        eax = ecx->f_10;
        goto L_100a2cb8;
    }
    eax = ecx->f_10;
    if (((int32_t)eax) <= 0)
    {
        goto L_100a2cb8;
    }
    if (((int32_t)eax) < ((int32_t)arg1->f_c))
    {
        goto L_100a2cbf;
    }
    if (((int32_t)eax) <= ((int32_t)edx))
    {
        goto L_100a2cbf;
    }
    if (((int32_t)eax) < ((int32_t)esi))
    {
        goto L_100a2cbf;
    }
    if (((int32_t)eax) < ((int32_t)(edx + (uint32_t)esi)))
    {
        goto L_100a2cbf;
    }
L_100a2cb8:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_100a2cbf:;
    return (uint32_t)eax & 0xffffff00u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_b(a0, a1, a2) ((uint32_t)(uintptr_t)recv_0x04D_fragments_step_getMOTDSigForLang_inner_step_b((struct o_100a2c70_0 *)(uintptr_t)(a0), (struct o_100a2c70_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2)))
