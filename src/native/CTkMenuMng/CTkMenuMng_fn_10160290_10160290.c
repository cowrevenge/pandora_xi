/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10160290.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_fn_10160290_10160290.h"

uint32_t CTkMenuMng_fn_10160290(struct CTkMenuMng *self, uint32_t arg1, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t eax;

    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x40u) goto L_101602ab;
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if ((uint8_t)arg1 != 0u) goto L_101602ab;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)));
    return eax;
L_101602ab: ;
    xi_fpush(pnx_st, pnx_top, (double)(self->field_0x84));
    return eax;
    return eax;
}
