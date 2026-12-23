/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserDataArchive_Destroy_101b9e90.h"

void FsUserDataArchive_Destroy(uint32_t pnx_entry, uint32_t arg1, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
;
    switch (pnx_entry)
    {
    case 0x101b9e9du:  goto E_101b9e9d;
    case 0x101b9ea1u:  goto E_101b9ea1;
    case 0x101b9ea7u:  goto E_101b9ea7;
    case 0x101b9eb1u:  goto E_101b9eb1;
    default: break;
    }
E_101b9e90:
    if (arg1 == (XI_GLOBAL(uint32_t, 0x10662db4u)))
    {
E_101b9e9d:
        if (arg1 != 0u)
        {
E_101b9ea1:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
        }
E_101b9ea7:
        XI_GLOBAL(uint32_t, 0x10662db4u) = (uint32_t)(0u);
;
    }
E_101b9eb1:
    return;
}
