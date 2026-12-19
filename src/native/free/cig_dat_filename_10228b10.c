/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cig_dat_filename_10228b10.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"
#include "menu_conf1_fn_10228b40_10228b40.h"

uint32_t cig_dat_filename(unsigned char *self, uint32_t in_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    xi_st8(self + (0), (uint8_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)((menu_conf1_fn_10228b40((struct menu_conf1 *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10662db0u)) != 0u)
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10662db0u));
        edx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(XI_CAST(unsigned char *, ecx), 3u, 0u, 0x103862a0u, (uint32_t)(uintptr_t)(self), 1u, 0u, 0u, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
