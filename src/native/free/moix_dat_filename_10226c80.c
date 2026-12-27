/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226c80 */
#define XI_TYPED
#include "moix_dat_filename_10226c80.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"

uintptr_t moix_dat_filename(uint16_t *self)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uint32_t eax;
    struct o_1018d640_v6 *ecx;
    eax = 0u;
L_10226c85:;
    self[(int32_t)eax] = (uint16_t)((uint16_t)eax);
    if (((int32_t)(eax + 1u)) < 64)
    {
        eax = eax + 1u;
        goto L_10226c85;
    }
    eax = eax + 1u;
    if (g_10662db0 != 0)
    {
        ecx = g_10662db0;
        ((XI_AT(-36) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)ecx, 1u, 0u, (uintptr_t)(&g_1037cc04), (uintptr_t)self, 0x80u, (uintptr_t)c_10226cc0, (uintptr_t)self, 0u, &pnx_callee_eax, &pnx_callee_edx)), (uint32_t)pnx_callee_eax);
    }
    return (uintptr_t)self;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define moix_dat_filename(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) moix_dat_filename((uint16_t *)(uintptr_t)(a0))))
