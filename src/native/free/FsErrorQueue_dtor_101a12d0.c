/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a12d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsErrorQueue_dtor_101a12d0.h"
#include "TextInputFiles_ReleaseSemaphoreAt4_101b9530.h"

void FsErrorQueue_dtor(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    t1 = xi_ld32(self + (144));
    xi_st32(self + (0), (uint32_t)(0x1033720cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    TextInputFiles_ReleaseSemaphoreAt4(XI_CAST(unsigned char *, t1), 0u);
    t2 = (*out_edx);
    if (xi_ld32(self + (144)) != 0u)
    {
        ecx = xi_ld32(self + (144));
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x4u;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
    }
    return;
}
