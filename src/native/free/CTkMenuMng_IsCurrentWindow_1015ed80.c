/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015ed80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_IsCurrentWindow_1015ed80.h"

uint32_t CTkMenuMng_IsCurrentWindow(unsigned char *self, uint32_t arg1)
{
if (arg1 == 0u) goto L_1015ed9f;
    if (xi_ld32(self + (84)) != arg1) goto L_1015ed9f;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (16)) == 0xeu) goto L_1015ed9f;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (112)) != 0u) goto L_1015ed9f;
    return (arg1 & 0xffffff00u) | 1u;
L_1015ed9f: ;
    return arg1 & 0xffffff00u;
    return 0u;
}
