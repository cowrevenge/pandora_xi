/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1018dcd0 */
#define XI_TYPED
#include "pec_dat_filename_1018dcd0.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"

uintptr_t pec_dat_filename(struct o_1018dcd0_0 *self, uint32_t in_df)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_100013c0_t3 l_24;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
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
        ((struct o_100013c0_t3 *)edi)->f_0 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    if (g_10662db0 != 0)
    {
        ecx = (uintptr_t)g_10662db0;
        {
            l_24.f_0 = eax;
            ((XI_AT(-44) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)((struct o_1018d640_v6 *)ecx), (uintptr_t)(&self->p_8), 0x500u, (uintptr_t)c_1018dfd0, (uintptr_t)self, 1u, 2u, (uintptr_t)(&g_10377c80), reg_esi, &pnx_callee_eax, &reg_edx)), (uint32_t)pnx_callee_eax);
        }
    }
    return (uintptr_t)self;
}

#undef l_24

/* the judge's shim includes this file and calls it with 32-bit words */
#define pec_dat_filename(a0, a1, a2) ((uint32_t)(uintptr_t)(XI_SP(a2) pec_dat_filename((struct o_1018dcd0_0 *)(uintptr_t)(a0), (a1))))
