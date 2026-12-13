/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "aix_dat_filename_10223bb0.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"

uint32_t aix_dat_filename(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x160u);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x1021e500u)((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x160u), 0xb00u));
    t2 = machine_edx;
    xi_st32(self + (5984), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10662db0u)) != 0u)
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10662db0u));
        edx = t2;
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        (FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(XI_CAST(unsigned char *, ecx), 4u, 0u, 0x1037cc18u, (uint32_t)(uintptr_t)(self), 0x1764u, 0x10223c00u, (uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
