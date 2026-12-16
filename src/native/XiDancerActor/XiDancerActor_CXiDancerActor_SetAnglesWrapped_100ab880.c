/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_CXiDancerActor_SetAnglesWrapped_100ab880.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"

void XiDancerActor_CXiDancerActor_SetAnglesWrapped(struct XiDancerActor *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d19;
    double d20;
    double d9;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((self->field_0x70) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = (self->field_0x70);
        xi_st32(XI_PTR(unsigned char *, ecx) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(XI_PTR(unsigned char *, ecx) + (56), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        xi_st32(XI_PTR(unsigned char *, ecx) + (60), (uint32_t)(t2));
        *out_eax = t2;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t3 = (XiAtelBuff_CopyAllSPos(XI_CAST(uint32_t *, ecx), eax, 0u, 0u, ecx, 0u, edx, 0u, 0u), 0u);
        eax = t3;
    }
    *out_eax = eax;
    *out_edx = ((uint32_t)(uintptr_t)self->field_0x0);
    t4 = ((uint32_t)(uintptr_t)self->field_0x0);
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = ((uint32_t (*)(uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (792))))((uint32_t)(uintptr_t)(self));
    t6 = in_ecx;
    t7 = in_edx;
    if (t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_eax = eax;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
        t8 = (fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x61cu), arg1, &pnx_callee_edx), 0u);
        d9 = (double)(self->field_0x61c);
        if ((xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d9, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d10 = xi_fr(pnx_fcw, (double)(self->field_0x61c) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            self->field_0x61c = (float)((float)d10);
;
        }
        d11 = (double)(self->field_0x61c);
        if (!(d11 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d12 = xi_fr(pnx_fcw, (double)(self->field_0x61c) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            self->field_0x61c = (float)((float)d12);
;
        }
        d13 = (double)(self->field_0x620);
        if ((xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d13, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d14 = xi_fr(pnx_fcw, (double)(self->field_0x620) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            self->field_0x620 = (float)((float)d14);
;
        }
        d15 = (double)(self->field_0x620);
        if (!(d15 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d16 = xi_fr(pnx_fcw, (double)(self->field_0x620) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            self->field_0x620 = (float)((float)d16);
;
        }
        d17 = (double)(self->field_0x624);
        if ((xi_fsw(d17, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d17, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d17, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d18 = xi_fr(pnx_fcw, (double)(self->field_0x624) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            self->field_0x624 = (float)((float)d18);
;
        }
        d19 = (double)(self->field_0x624);
        if (d19 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u)))
        {
            d20 = xi_fr(pnx_fcw, (double)(self->field_0x624) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
            self->field_0x624 = (float)((float)d20);
;
        }
    }
    return;
}
