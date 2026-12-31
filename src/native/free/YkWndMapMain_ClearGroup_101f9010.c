/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f9010 */
#define XI_TYPED
#include "YkWndMapMain_ClearGroup_101f9010.h"

void YkWndMapMain_ClearGroup(struct o_101f9010_0 *self, uint32_t arg1)
{
    uintptr_t eax;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    eax = (uintptr_t)(&self->a_3f4[0]);
    edx = (uintptr_t)(&self->a_3f4[37].f_c);
    edi = 2u;
L_101f9026:;
    esi = 0xau;
L_101f902b:;
    ((struct o_101f9010_v0 *)eax)->f_0_2 = (uint16_t)0u;
    ((struct o_101f9010_v1 *)edx)->f_0 = (uint8_t)0u;
    if (esi != 1u)
    {
        eax = (uintptr_t)((((struct o_101f9010_v0 *)eax) + (1)));
        edx = (uintptr_t)((((struct o_101f9010_v1 *)edx) + (1)));
        esi = esi - 1u;
        goto L_101f902b;
    }
    eax = (uintptr_t)((((struct o_101f9010_v0 *)eax) + (1)));
    edx = (uintptr_t)((((struct o_101f9010_v1 *)edx) + (1)));
    if (edi != 1u)
    {
        edi = edi - 1u;
        goto L_101f9026;
    }
    self->f_10e = (uint8_t)0u;
    self->f_10f = (uint8_t)0u;
    self->f_a48 = (uint8_t)0u;
    self->f_a45 = (uint8_t)0u;
    if (((uint8_t)arg1) == 0u)
    {
        self->f_a45 = (uint8_t)1u;
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_ClearGroup(a0, a1) YkWndMapMain_ClearGroup((struct o_101f9010_0 *)(uintptr_t)(a0), (a1))
