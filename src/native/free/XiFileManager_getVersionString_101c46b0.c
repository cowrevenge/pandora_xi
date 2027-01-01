/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c46b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileManager_getVersionString_101c46b0.h"

void XiFileManager_getVersionString(uint32_t param_1, uint32_t *out_eax)
{
    { *out_eax = param_1 + 0x10u & -(xi_ld8(XI_PTR(unsigned char *, param_1 + 0x10u)) != 0u); return; }
}
