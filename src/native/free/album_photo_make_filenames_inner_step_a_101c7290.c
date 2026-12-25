/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "album_photo_make_filenames_inner_step_a_101c7290.h"
#include "Allocator_Generic_10311bfb.h"

uint32_t album_photo_make_filenames_inner_step_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    xi_st32(self + (0), (uint32_t)(0x10337d0cu));
    xi_st32(self + (4), (uint32_t)(arg1));
    xi_st32(self + (8), (uint32_t)(arg2));
    xi_st32(self + (12), (uint32_t)(arg3));
    if (arg3 == 0u)
    {
        t1 = arg1 * arg2 * 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = Allocator_Generic(t1, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        xi_st32(self + (12), (uint32_t)(t2));
    }
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
