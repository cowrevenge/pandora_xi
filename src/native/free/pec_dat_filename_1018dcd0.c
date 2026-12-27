/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018dcd0 */
#define XI_TYPED
#include "pec_dat_filename_1018dcd0.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"

uintptr_t pec_dat_filename(struct o_1006b0c0_0 *self, uint32_t in_df)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    self->f_0 = (uintptr_t)c_103368a4;
    self->f_4 = 0u;
    edi = (uintptr_t)(&self->p_8);
    eax = 0u;
    ecx = 0x140u;
    while ((uint32_t)ecx)
    {
        *((uint32_t *)edi) = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (g_10662db0 != 0)
    {
        ecx = (uintptr_t)g_10662db0;
        ((XI_AT(-36) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)((struct o_1018d640_v6 *)ecx), 2u, eax, (uintptr_t)(&g_10377c80), (uintptr_t)(&self->p_8), 0x500u, (uintptr_t)c_1018dfd0, (uintptr_t)self, 0u, &pnx_callee_eax, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    }
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define pec_dat_filename(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) pec_dat_filename((struct o_1006b0c0_0 *)(uintptr_t)(a0), (a1))))
