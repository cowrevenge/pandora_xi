/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dc230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_GetIdxData_101dc230.h"

uint32_t YkWndBank_GetIdxData(unsigned char *self, uint32_t arg1, uint32_t in_eax)
{
uint32_t eax;
    uint32_t ecx;

    if ((int16_t)xi_ld16(self + (80)) <= 0) goto L_101dc269;
    eax = (in_eax & 0xffff0000u) | xi_ld16(self + (80));
    if ((int16_t)xi_ld16(self + (82)) <= 0) goto L_101dc269;
    if (xi_ld32(self + (84)) == 0u) goto L_101dc269;
    ecx = xi_ld32(self + (84));
    if ((int32_t)arg1 < 0) goto L_101dc269;
    if ((int32_t)arg1 >= (int16_t)eax) goto L_101dc269;
    return xi_ld32(XI_PTR(unsigned char *, arg1 * 0x54u + ecx + 0x48u));
L_101dc269: ;
    return 0u;
    return eax;
}
