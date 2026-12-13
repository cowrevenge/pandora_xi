/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a110.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_do__expand_a_1010a110.h"

void text_do__expand_a(unsigned char *self, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d2;
    uint32_t eax;
    uint32_t edx;
    uint32_t t3;
    uint32_t t4;
    double x0;
    double x1;
    d1 = (double)arg_0x4;
    if (!(d1 < (double)(XI_GLOBAL(uint32_t, 0x103295d8u))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(uint32_t, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
        edx = arg2 + 2u;
        x0 = (double)arg_0x4;
    }
    else
    {
        eax = arg2;
        edx = arg2 + 3u;
        x0 = -(double)arg_0x4;
    }
    if ((xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 2u, in_fswx) & 0x100u) != 0u)
    {
        x1 = (double)(XI_GLOBAL(uint32_t, 0x10329cecu));
        goto L_1010a166;
    }
    eax = xi_fsw(x0, (double)(XI_GLOBAL(uint32_t, 0x10329cecu)), (*pnx_top), 2u, in_fswx) & 0x100u;
    x1 = (double)(XI_GLOBAL(uint32_t, 0x10329cecu));
L_1010a152: ;
    d2 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(uint32_t, 0x10329cecu)));
    if ((xi_fsw(x0, d2, (*pnx_top), 2u, in_fswx) & 0x100u) == 0u)
    {
        eax = xi_fsw(x0, d2, (*pnx_top), 2u, in_fswx) & 0x100u;
        edx = edx + 1u;
        x1 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(uint32_t, 0x10329cecu)));
        goto L_1010a152;
    }
    edx = edx + 1u;
    x1 = xi_fr(pnx_fcw, x1 * (double)(XI_GLOBAL(uint32_t, 0x10329cecu)));
L_1010a166: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101091d0u)(edx);
    t4 = in_edx;
    *out_edx = t4;
    return;
}
