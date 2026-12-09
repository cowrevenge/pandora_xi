/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e3680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkName_NameEditCallBack_101e3680.h"

uint32_t YkWndClinkName_NameEditCallBack(uint32_t param_1, uint32_t param_2, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
const uint32_t ecx = (param_2 & 0xFu) << 6u;
    const uint32_t edx = xi_ld32(XI_PTR(unsigned char *, param_1) + (0)) | ecx;

    xi_st32(XI_PTR(unsigned char *, param_1) + (0), (uint32_t)(edx));

    *out_ecx = ecx;
    *out_edx = edx;
    *out_eax = param_1;

    return param_1;
    return 0u;
}
