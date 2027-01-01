/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226c80 */
#define XI_TYPED
#include "moix_dat_filename_10226c80.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"

uintptr_t moix_dat_filename(struct o_10040220_v766 *self)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    struct o_1018d640_v6 *ecx;
    eax = 0u;
L_10226c85:;
    self->a_0[(int32_t)eax] = (uint16_t)((uint16_t)eax);
    if (((int32_t)(eax + 1u)) < 64)
    {
        eax = eax + 1u;
        goto L_10226c85;
    }
    eax = eax + 1u;
    if (g_10662db0 != 0)
    {
        ecx = g_10662db0;
        {
            l_20.f_0 = 0u;
            ((XI_AT(-40) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)ecx, (uintptr_t)self, 0x80u, (uintptr_t)c_10226cc0, (uintptr_t)self, 1u, 1u, (uintptr_t)(&g_1037cc04), reg_esi, &pnx_callee_eax, &reg_edx)), (uint32_t)pnx_callee_eax);
        }
    }
    return (uintptr_t)self;
}

#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define moix_dat_filename(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) moix_dat_filename((struct o_10040220_v766 *)(uintptr_t)(a0))))
