/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10095790.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_fn_10095790_10095790.h"

uint32_t XiAtelBuff_fn_10095790(struct XiAtelBuff *self, uint32_t arg1)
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
    if (eax == 0x3fu) goto L_1009580f;
    if (eax == 0x40u) goto L_1009580f;
    if (eax == 0x41u) goto L_1009580f;
    if (eax == 0x42u) goto L_1009580f;
    if (eax == 0x43u) goto L_1009580f;
    if (eax == 0x44u) goto L_1009580f;
    if (eax == 0x45u) goto L_1009580f;
    if (eax == 0x46u) goto L_1009580f;
    if (eax == 0x47u) goto L_1009580f;
    if (eax == 0x48u) goto L_1009580f;
    if (eax == 0x49u) goto L_1009580f;
    if (eax == 0x4au) goto L_1009580f;
    if (eax == 0x4bu) goto L_1009580f;
    if (eax == 0x4cu) goto L_1009580f;
    if (eax == 0x4du) goto L_1009580f;
    if (eax == 0x4eu) goto L_1009580f;
    if (eax == 0x4fu) goto L_1009580f;
    if (eax == 0x50u) goto L_1009580f;
    if (eax == 0x51u) goto L_1009580f;
    if (eax == 0x52u) goto L_1009580f;
    if (eax == 0x53u) goto L_1009580f;
    return eax & 0xffffff00u;
L_1009580f: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
