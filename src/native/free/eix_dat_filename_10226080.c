/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10226080 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "eix_dat_filename_10226080.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"

uintptr_t eix_dat_filename(struct o_10141c50_0 *self)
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
L_10226085:;
    *(uint16_t *)((unsigned char *)self + ((int32_t)eax) * XI_BY(2, 6)) = (uint16_t)((uint16_t)eax);
    if (((int32_t)(eax + 1u)) < 128)
    {
        eax = eax + 1u;
        goto L_10226085;
    }
    eax = eax + 1u;
    if (g_10662db0 != 0)
    {
        ecx = g_10662db0;
        {
            l_20.f_0 = 0u;
            ((XI_AT(-40) FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v((struct o_101b9ec0_0 *)ecx, (uintptr_t)self, 0x100u, (uintptr_t)c_102260c0, (uintptr_t)self, 1u, 1u, (uintptr_t)(&g_1037cc10), reg_esi, &pnx_callee_eax, &reg_edx)), (uint32_t)pnx_callee_eax);
        }
    }
    return (uintptr_t)self;
}

#undef l_20

/* the judge's shim includes this file and calls it with 32-bit words */
#define eix_dat_filename(a0, a1) ((uint32_t)(uintptr_t)(XI_SP(a1) eix_dat_filename((struct o_10141c50_0 *)(uintptr_t)(a0))))
