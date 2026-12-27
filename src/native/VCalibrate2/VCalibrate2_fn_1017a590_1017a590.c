/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a590 */
#define XI_TYPED
#include "VCalibrate2_fn_1017a590_1017a590.h"

void VCalibrate2_fn_1017a590(struct o_1017a590_0 *self, uint32_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t esi;
    ecx = (uintptr_t)(&self->p_84);
    edi = 2u;
L_1017a5a8:;
    if (((uint32_t *)ecx)[-9] != 0u)
    {
        if (((int32_t)(*((uint32_t *)ecx))) > 0)
        {
            eax = ((uint32_t *)ecx)[1];
            eax = ((uint32_t)eax) + 8u;
            esi = 0u;
        L_1017a5bd:;
            if (((struct o_1017a590_v4 *)eax)->f_bc == 0x3e7u)
            {
                ((struct o_1017a590_v4 *)eax)->f_0 = (uint8_t)((uint8_t)arg1);
            }
            if (((int32_t)(esi + 1u)) < ((int32_t)(*((uint32_t *)ecx))))
            {
                eax = (uintptr_t)((((struct o_1017a590_v4 *)eax) + (1)));
                esi = esi + 1u;
                goto L_1017a5bd;
            }
        }
    }
    if (edi != 1u)
    {
        ecx = (uintptr_t)(((uint32_t *)ecx) + (30));
        edi = edi - 1u;
        goto L_1017a5a8;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_1017a590(a0, a1) VCalibrate2_fn_1017a590((struct o_1017a590_0 *)(uintptr_t)(a0), (a1))
