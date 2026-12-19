/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a12d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsErrorQueue_dtor_101a12d0.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

void FsErrorQueue_dtor(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    t1 = xi_ld32(self + (144));
    xi_st32(self + (0), (uint32_t)(0x1033720cu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, t1), 0u);
    t2 = (*out_edx);
    if (xi_ld32(self + (144)) != 0u)
    {
        ecx = xi_ld32(self + (144));
        edx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (0)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
    return;
}
