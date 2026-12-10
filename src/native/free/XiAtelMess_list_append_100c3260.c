/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c3260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_list_append_100c3260.h"

void XiAtelMess_list_append(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t t1;

    xi_st32(XI_PTR(unsigned char *, arg1) + (92), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, arg1) + (96), (uint32_t)(0u));
    if (xi_ld32(self + (0)) != 0u) goto L_100c327c;
    xi_st32(self + (0), (uint32_t)(arg1));
    xi_st32(self + (4), (uint32_t)(arg1));
    *out_edx = 0u;
    return;
L_100c327c: ;
    xi_st32(XI_PTR(unsigned char *, xi_ld32((uint32_t)(uintptr_t)(self) + (4))) + (92), (uint32_t)(arg1));
    t1 = xi_ld32(self + (4));
    xi_st32(XI_PTR(unsigned char *, arg1) + (96), (uint32_t)(t1));
    xi_st32(self + (4), (uint32_t)(arg1));
    *out_edx = t1;
    return;
}
