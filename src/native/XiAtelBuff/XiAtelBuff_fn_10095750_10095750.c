/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095750.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10095750_10095750.h"

uint32_t XiAtelBuff_fn_10095750(struct XiAtelBuff *self, uint32_t arg1)
{
uint32_t eax;

    if (arg1 != 0xffu)
    {
        eax = arg1;
    }
    else
    {
        eax = (self->field_0x170);
    }
    if (eax == 0x38u) goto L_10095789;
    if (eax == 0x39u) goto L_10095789;
    if (eax == 0x3au) goto L_10095789;
    if (eax == 0x3bu) goto L_10095789;
    if (eax == 0x3cu) goto L_10095789;
    if (eax == 0x3du) goto L_10095789;
    if (eax == 0x3eu) goto L_10095789;
    return eax & 0xffffff00u;
L_10095789: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
