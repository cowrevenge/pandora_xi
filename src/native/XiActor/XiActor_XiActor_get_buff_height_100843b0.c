/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100843b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_get_buff_height_100843b0.h"

uint32_t XiActor_XiActor_get_buff_height(struct XiActor *self, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
double d1;
    double d2;
    uint32_t eax;
    uint32_t ecx;

    if ((self->atel_work) == 0u)
    {
        eax = (self->atel_work);
        goto L_100843f3;
    }
    eax = (self->atel_work);
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (212)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
        goto L_100843f3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, eax) + (212));
    d1 = (double)xi_ldf32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (608))) + (336));
    if (d1 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (608));
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100843dd;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | 1u;
L_100843dd: ;
    d2 = (double)xi_ldf32(XI_PTR(unsigned char *, ecx) + (344));
    if (d2 == (double)(XI_GLOBAL(uint32_t, 0x103295d8u)))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        goto L_100843f3;
    }
    eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d2, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    return (eax & 0xffffff00u) | 1u;
L_100843f3: ;
    return eax & 0xffffff00u;
    return eax;
}
