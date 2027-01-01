/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014d910.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPost_commonTimeOutCheck_1014d910.h"

void CTkPost_commonTimeOutCheck(unsigned char *self)
{
if (xi_ld32(self + (28)) == 0u)
    {
        xi_st32(self + (28), (uint32_t)(0xffffffffu));
        xi_st32(self + (20), (uint32_t)(0x13u));
    }
    return;
}
