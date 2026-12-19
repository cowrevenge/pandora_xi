/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cc7f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FileMngSubmitPathKind3_wrapper_101cc7f0.h"

uint32_t TextInputFiles_FileMngSubmitPathKind3_wrapper(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t *out_eax)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    if (arg2 != 0u)
    {
        eax = arg2;
        ecx = arg1;
    }
    else
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x324u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x378u);
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall(0x101c4920u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(eax), 0x54u, 1u, 0u);
    t2 = ((int32_t)t1 >= 0) - 1u & 5u;
    return t2;
    return eax;
}
