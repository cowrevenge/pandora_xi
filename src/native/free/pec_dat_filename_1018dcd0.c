/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018dcd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "pec_dat_filename_1018dcd0.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"

uint32_t pec_dat_filename(unsigned char *self, uint32_t in_df, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    xi_st32(self + (0), (uint32_t)(0x103368a4u));
    xi_st32(self + (4), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 8u);
    eax = 0u;
    ecx = 0x140u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if ((XI_GLOBAL(uint32_t, 0x10662db0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662db0u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self + 8u), 0x500u, 0x1018dfd0u, (uint32_t)(uintptr_t)(self), 1u, 2u, 0x10377c80u, 0u, (pnx_sp0_src - 0x2cu), &pnx_callee_eax, &pnx_callee_edx), pnx_callee_eax);
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
