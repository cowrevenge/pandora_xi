/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c4cb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiFileImpl_return_const_1_wrapper_101c4cb0.h"
#include "XiFileImpl_XiFileImpl_return_const_1_101c2b50.h"

uint32_t XiFileImpl_return_const_1_wrapper(unsigned char *self)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t new_ecx = xi_ld32(self + (4));
    return (XiFileImpl_XiFileImpl_return_const_1(&pnx_callee_eax), pnx_callee_eax);
    return 0u;
}
