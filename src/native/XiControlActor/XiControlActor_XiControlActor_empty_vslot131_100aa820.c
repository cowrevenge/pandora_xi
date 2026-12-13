/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100aa820.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiControlActor_XiControlActor_empty_vslot131_100aa820.h"

void XiControlActor_XiControlActor_empty_vslot131(struct XiControlActor *self, uint32_t arg1, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    uint32_t eax;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    if ((xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032d698u)), (*pnx_top), 0u, in_fswx) & 0x4100u) == 0u) goto L_100aa846;
    eax = xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x1032d698u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, arg1) + (4));
    if (!(d2 < (double)(XI_GLOBAL(uint32_t, 0x1032e838u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x1032e838u)), (*pnx_top), 0u, in_fswx);
        goto L_100aa869;
    }
L_100aa846: ;
    self->field_0x160 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    self->field_0x164 = (uint32_t)(t3);
;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    self->field_0x168 = (uint32_t)(t4);
;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    self->field_0x16c = (uint32_t)(t5);
;
    eax = t4;
L_100aa869: ;
    return;
}
