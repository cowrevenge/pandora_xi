/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10119bc0 */
#define XI_TYPED
#include "CTkDrawCtrlButton_fn_10119bc0_10119bc0.h"

uint32_t CTkDrawCtrlButton_fn_10119bc0(struct o_10119bc0_0 *self, struct o_10056160_v51 *arg1, uintptr_t in_eax)
{
    uintptr_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    if (((int16_t)((uintptr_t)self->f_2a)) > ((int32_t)arg1->f_0))
    {
        eax = in_eax;
        goto L_10119bf8;
    }
    esi = (uint32_t)((int16_t)((uintptr_t)self->f_2a));
    edi = arg1->f_0;
    if (((int16_t)((uintptr_t)self->f_2c)) > ((int32_t)arg1->f_4))
    {
        eax = (uint32_t)((int16_t)((uintptr_t)self->f_2c));
        goto L_10119bf8;
    }
    eax = (uint32_t)((int16_t)((uintptr_t)self->f_2c));
    edx = arg1->f_4;
    if (((int32_t)(esi + ((uint32_t)((int16_t)((uintptr_t)self->f_2e))))) < ((int32_t)edi))
    {
        goto L_10119bf8;
    }
    if (((int32_t)((uint32_t)eax + ((uint32_t)((int16_t)((uintptr_t)self->f_30))))) < ((int32_t)edx))
    {
        goto L_10119bf8;
    }
    return ((uint32_t)eax & 0xffffff00u) | 1u;
L_10119bf8:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawCtrlButton_fn_10119bc0(a0, a1, a2) CTkDrawCtrlButton_fn_10119bc0((struct o_10119bc0_0 *)(uintptr_t)(a0), (struct o_10056160_v51 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2))
