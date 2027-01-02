/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10223bb0 */
#define XI_TYPED
#include "aix_dat_filename_10223bb0.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"
#include "KaComDataBuf_Init_1021e500.h"

uintptr_t aix_dat_filename(struct o_10223bb0_0 *self, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    struct o_1018d640_v6 *ecx;
    uint32_t edx;
    uintptr_t t1;
    uint32_t t2;
    *out_eax = (uintptr_t)(&self->p_160);
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (KaComDataBuf_Init((struct o_10001520_v178 *)self, (struct o_10001520_v178 *)(&self->p_160), 0xb00u, reg_esi, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (uint32_t)(*out_edx);
    self->f_1760 = 0u;
    if (g_10662db0 != 0)
    {
        eax = t1;
        ecx = g_10662db0;
        edx = t2;
        {
            l_20.f_0 = 0u;
            ((XI_AT(-40) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)ecx, (uintptr_t)self, 0x1764u, (uintptr_t)c_10223c00, (uintptr_t)self, 1u, 4u, (uintptr_t)(&g_1037cc18), (uint32_t)reg_esi, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
        }
    }
    return (uintptr_t)self;
}

#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define aix_dat_filename(a0, a1, a2, a3, a4) ((uint32_t)(uintptr_t)(XI_SP(a2) aix_dat_filename((struct o_10223bb0_0 *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))))
