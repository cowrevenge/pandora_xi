/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10228b10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cig_dat_filename_10228b10.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"
#include "menu_conf1_fn_10228b40_10228b40.h"

uint32_t cig_dat_filename(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    xi_st8(self + (0), (uint8_t)(0u));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((menu_conf1_fn_10228b40((struct menu_conf1 *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self))), 0u));
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10662db0u)) != 0u)
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10662db0u));
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x4u;
        (FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(XI_CAST(unsigned char *, ecx), 3u, 0u, 0x103862a0u, (uint32_t)(uintptr_t)(self), 1u, 0u, 0u, 0u, (pnx_esp - 0x24u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
