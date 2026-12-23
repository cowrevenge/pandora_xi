/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10223bb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "aix_dat_filename_10223bb0.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"
#include "KaComDataBuf_Init_1021e500.h"

uint32_t aix_dat_filename(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x160u);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((KaComDataBuf_Init((uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x160u), 0xb00u), 0u));
    t2 = (*out_edx);
    xi_st32(self + (5984), (uint32_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10662db0u)) != 0u)
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10662db0u));
        edx = t2;
        pnx_esp = pnx_sp0_src - 0x4u;
        (FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(XI_CAST(unsigned char *, ecx), 4u, 0u, 0x1037cc18u, (uint32_t)(uintptr_t)(self), 0x1764u, 0x10223c00u, (uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x24u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
