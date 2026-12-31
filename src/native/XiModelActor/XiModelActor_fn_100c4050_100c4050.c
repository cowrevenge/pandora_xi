/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_fn_100c4050_100c4050.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"

void XiModelActor_fn_100c4050(struct XiModelActor *self, uint32_t arg1, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d7;
    double d8;
    double d9;
    uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (((uint32_t)(uintptr_t)self->field_0x70) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->field_0x70);
        xi_st32(XI_PTR(unsigned char *, ecx) + (52), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
        xi_st32(XI_PTR(unsigned char *, ecx) + (56), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        xi_st32(XI_PTR(unsigned char *, ecx) + (60), (uint32_t)(t2));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (XiAtelBuff_CopyAllSPos(XI_CAST(uint32_t *, ecx), eax, 0u, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0xcu), &pnx_callee_ecx, &pnx_callee_edx), 0u);
    }
    self->field_0x744 = (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0)));
;
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (4));
    self->field_0x748 = (uint32_t)(t3);
;
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
    self->field_0x74c = (uint32_t)(t4);
;
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1) + (12));
    self->field_0x750 = (uint32_t)(t5);
;
    *out_eax = t4;
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = fn_10026e90((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x44u), arg1, &pnx_callee_edx);
    d7 = (double)(self->field_0x44);
    if ((xi_fsw(d7, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d7, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d7, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d8 = xi_fr(pnx_fcw, (double)(self->field_0x44) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x44 = (float)((float)d8);
;
    }
    d9 = (double)(self->field_0x44);
    if (!(d9 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d10 = xi_fr(pnx_fcw, (double)(self->field_0x44) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x44 = (float)((float)d10);
;
    }
    d11 = (double)(self->field_0x48);
    if ((xi_fsw(d11, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d12 = xi_fr(pnx_fcw, (double)(self->field_0x48) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x48 = (float)((float)d12);
;
    }
    d13 = (double)(self->field_0x48);
    if (!(d13 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d14 = xi_fr(pnx_fcw, (double)(self->field_0x48) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x48 = (float)((float)d14);
;
    }
    d15 = (double)(self->field_0x4c);
    if ((xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d16 = xi_fr(pnx_fcw, (double)(self->field_0x4c) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x4c = (float)((float)d16);
;
    }
    d17 = (double)(self->field_0x4c);
    if (d17 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
        d18 = xi_fr(pnx_fcw, (double)(self->field_0x4c) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        self->field_0x4c = (float)((float)d18);
;
    }
    return;
}
