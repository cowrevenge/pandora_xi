/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101569f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IsPlayerDead_101569f0.h"

uint32_t IsPlayerDead(unsigned char *self, uint32_t arg4, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t *out_edx)
{
if (arg8 == 0u) goto L_10156a06;
    if (xi_ld8(XI_PTR(unsigned char *, arg8) + (0)) == 0u) goto L_10156a06;
    xi_st32(self + (4), (uint32_t)(2u));
L_10156a0d: ;
    xi_st32(self + (32), (uint32_t)(arg8));
    xi_st32(self + (8), (uint32_t)(arg1));
    xi_st32(self + (12), (uint32_t)(arg2));
    xi_st32(self + (16), (uint32_t)(arg3));
    xi_st32(self + (20), (uint32_t)(arg4));
    xi_st32(self + (24), (uint32_t)(arg6));
    xi_st32(self + (28), (uint32_t)(arg7));
    *out_edx = arg7;
    return arg8;
L_10156a06: ;
    xi_st32(self + (4), (uint32_t)(3u));
    goto L_10156a0d;
}
