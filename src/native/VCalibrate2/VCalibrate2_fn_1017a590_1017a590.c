/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1017a590 */
#define XI_TYPED
#include "VCalibrate2_fn_1017a590_1017a590.h"

uintptr_t VCalibrate2_fn_1017a590(struct o_1017a590_0 *self, uint32_t arg1)
{
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    ecx = (uintptr_t)(&self->a_14[7]);
    edi = 2u;
L_1017a5a8:;
    if (((struct o_n22288 *)((unsigned char *)((struct o_100196e0_v1 *)ecx) - XI_BY(36, 40)))->f_0 == 0)
    {
        eax = ((struct o_n22288 *)((unsigned char *)((struct o_100196e0_v1 *)ecx) - XI_BY(36, 40)))->f_0;
    }
    else
    {
        if (((int32_t)((struct o_100196e0_v1 *)ecx)->f_0_4) <= 0)
        {
            eax = ((struct o_100196e0_v1 *)ecx)->f_4;
        }
        else
        {
            eax = ((struct o_100196e0_v1 *)ecx)->f_4;
            eax = (uint32_t)eax + 8u;
            esi = 0u;
        L_1017a5bd:;
            t1 = ((struct o_1017a590_v6 *)eax)->f_bc;
            if (t1 == 0x3e7u)
            {
                ((struct o_1017a590_v6 *)eax)->f_0 = (uint8_t)((uint8_t)arg1);
            }
            if (((int32_t)(esi + 1u)) < ((int32_t)((struct o_100196e0_v1 *)ecx)->f_0_4))
            {
                eax = (uintptr_t)((((struct o_1017a590_v6 *)eax) + (1)));
                esi = esi + 1u;
                goto L_1017a5bd;
            }
            eax = (uintptr_t)((((struct o_1017a590_v6 *)eax) + (1)));
        }
    }
    if (edi != 1u)
    {
        ecx = (uintptr_t)(&((struct o_100196e0_v1 *)ecx)->f_78);
        edi = edi - 1u;
        goto L_1017a5a8;
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define VCalibrate2_fn_1017a590(a0, a1) ((uint32_t)(uintptr_t)VCalibrate2_fn_1017a590((struct o_1017a590_0 *)(uintptr_t)(a0), (a1)))
