/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_getAnyFileStat_101c4c10.h"

uint32_t XiFileManager_getAnyFileStat(unsigned char *self)
{
const uint32_t new_self = xi_ld32(self + (4));
    return pnx_gcall(0x101c25d0u, 0x0u, 0u, 0u, 0u, 0u);
    return 0u;
}
