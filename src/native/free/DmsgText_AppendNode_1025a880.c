/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025a880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_AppendNode_1025a880.h"

void DmsgText_AppendNode(unsigned char *self, uint32_t arg1, uint32_t *out_edx)
{
uint32_t eax;

    if (xi_ld32(self + (8)) == 0u) goto L_1025a894;
    eax = xi_ld32(self + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg1));
    xi_st32(self + (8), (uint32_t)(arg1));
    *out_edx = arg1;
    return;
L_1025a894: ;
    xi_st32(self + (4), (uint32_t)(arg1));
    xi_st32(self + (8), (uint32_t)(arg1));
    return;
}
