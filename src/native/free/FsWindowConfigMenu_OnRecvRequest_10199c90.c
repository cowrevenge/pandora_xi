/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10199c90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsWindowConfigMenu_OnRecvRequest_10199c90.h"

uint32_t FsWindowConfigMenu_OnRecvRequest(unsigned char *self, uint32_t arg, uint32_t eax)
{
if (arg == 8u)
    {
        eax &= 0xFFFFFF00u;

        xi_st8(self + (32), (uint8_t)(0u));
        xi_st8(self + (33), (uint8_t)(0u));
        xi_st8(self + (34), (uint8_t)(0u));
        xi_st8(self + (35), (uint8_t)(0u));
    }

    return eax;
    return 0u;
}
