/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserDataArchive_Destroy_101b9e90.h"

void FsUserDataArchive_Destroy(uint32_t pnx_entry, uint32_t arg1)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
            xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
            pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1) + (0))) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), 1u);
        }
E_101b9ea7:
        XI_GLOBAL(uint32_t, 0x10662db4u) = (uint32_t)(0u);
;
    }
E_101b9eb1:
    return;
}
