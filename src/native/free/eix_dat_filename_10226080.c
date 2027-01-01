/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10226080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "eix_dat_filename_10226080.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"

uint32_t eix_dat_filename(unsigned char *self, uint32_t pnx_sp0_src)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;

    eax = 0u;
L_10226085: ;
    xi_st16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(uintptr_t)(self)), (uint16_t)((uint16_t)eax));
    if ((int32_t)(eax + 1u) < 128)
    {
        eax = eax + 1u;
        goto L_10226085;
    }
    eax = eax + 1u;
    if ((XI_GLOBAL(uint32_t, 0x10662db0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662db0u));
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(0u)); (FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self), 0x100u, 0x102260c0u, (uint32_t)(uintptr_t)(self), 1u, 1u, 0x1037cc10u, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, &reg_edx), pnx_callee_eax); }
    }
    return (uint32_t)(uintptr_t)(self);
}
