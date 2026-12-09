/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10022380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSkeletonActor_get_move_speed_scale_10022380.h"

uint32_t XiSkeletonActor_get_move_speed_scale(unsigned char *self, uint32_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t eax;

    if (xi_ld8(self + (36)) != 0xffu)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (36));
        goto L_10022390;
    }
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)));
    return eax;
L_10022390: ;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, (double)(int32_t)(uint8_t)eax * (double)(XI_GLOBAL(uint32_t, 0x10329a18u))));
    return eax;
    return eax;
}
