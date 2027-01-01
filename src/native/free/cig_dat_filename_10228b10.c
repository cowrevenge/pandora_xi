/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10228b10 */
#define XI_TYPED
#include "cig_dat_filename_10228b10.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"
#include "menu_conf1_fn_10228b40_10228b40.h"

uintptr_t cig_dat_filename(uint8_t *self, uint32_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#else
    struct o_100013c0_t3 l_20;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    struct o_1018d640_v6 *ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    *self = (uint8_t)0u;
    *out_edx = in_edx;
    menu_conf1_fn_10228b40(self);
    t1 = 0u;
    t2 = (uint32_t)(*out_edx);
    if (g_10662db0 != 0)
    {
        eax = t1;
        ecx = g_10662db0;
        edx = t2;
        {
            l_20.f_0 = 0u;
            ((XI_AT(-40) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)ecx, (uintptr_t)self, 1u, 0u, 0u, 1u, 3u, (uintptr_t)(&g_103862a0), reg_esi, &pnx_callee_eax, out_edx)), (uint32_t)pnx_callee_eax);
        }
    }
    return (uintptr_t)self;
}

#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define cig_dat_filename(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a2) cig_dat_filename((uint8_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3))))
