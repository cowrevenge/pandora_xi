/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fb770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrack_dtor_101fb770.h"

void YkWndTrack_dtor(unsigned char *self)
{
xi_st32(self + (0), (uint32_t)(0x1033a918u));

    pnx_gcall(0x101fb330u, 0x0u, 0u, 0u, 0u, 0u);

    pnx_gcall(0x101f6870u, 0x0u, 0u, 0u, 0u, 0u);
}
