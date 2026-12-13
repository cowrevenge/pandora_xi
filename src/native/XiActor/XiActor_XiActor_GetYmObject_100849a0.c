/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100849a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_GetYmObject_100849a0.h"

uint32_t XiActor_XiActor_GetYmObject(struct XiActor *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
uint32_t eax;

    if ((self->atel_work) == 0u)
    {
        eax = (self->atel_work);
        goto L_100849ae;
    }
    eax = (self->atel_work);
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, eax) + (516)));
    return eax;
L_100849ae: ;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(uint32_t, 0x1032a3f0u)));
    return eax;
    return eax;
}
