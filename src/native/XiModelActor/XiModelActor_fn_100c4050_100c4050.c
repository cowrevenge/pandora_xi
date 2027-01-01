/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100c4050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiModelActor_fn_100c4050_100c4050.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"

void XiModelActor_fn_100c4050(struct XiModelActor *self, uint32_t arg1, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_edx = 0u;
    uint32_t reg_esi = 0u;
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
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x34u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1))));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x38u), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x3cu), (uint32_t)(t2));
        XiAtelBuff_CopyAllSPos(XI_CAST(uint32_t *, ecx), (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, (pnx_sp0_src - 0xcu), &reg_ecx, &reg_edx);
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x744u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1))));
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x748u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74cu), (uint32_t)(t4));
    t5 = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x750u), (uint32_t)(t5));
    *out_eax = t4;
    t6 = fn_10026e90((uint32_t)(uintptr_t)(self) + 0x44u, arg1, &reg_edx);
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    if ((xi_fsw(d7, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d7, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d7, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (float)((float)d8));
    }
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u));
    if (!(d9 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d9, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (float)((float)d10));
    }
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    if ((xi_fsw(d11, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d11, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (float)((float)d12));
    }
    d13 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u));
    if (!(d13 < (double)(XI_GLOBAL(float, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d13, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (float)((float)d14));
    }
    d15 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    if ((xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (float)((float)d16));
    }
    d17 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu));
    if (d17 < (double)(XI_GLOBAL(float, 0x10329d28u)))
    {
        d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (float)((float)d18));
    }
    return;
}
