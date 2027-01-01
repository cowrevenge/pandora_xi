/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10061c10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "LockColorDriveTaskSubB_kill_self_on_attachment_delete_a_10061c10.h"

uint32_t LockColorDriveTaskSubB_kill_self_on_attachment_delete_a(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if ((uint32_t)(uintptr_t)(self) == 0x34u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x34u));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) - 0x34u));
        t2 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x18u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self) - 0x34u, 0u, 1u, 1u);
        t3 = (*out_edx);
        eax = t2;
        edx = t3;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
