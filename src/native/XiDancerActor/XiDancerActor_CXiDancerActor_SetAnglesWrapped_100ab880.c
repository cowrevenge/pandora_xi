/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ab880.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDancerActor_CXiDancerActor_SetAnglesWrapped_100ab880.h"
#include "XiAtelBuff_CopyAllSPos_100929a0.h"
#include "fn_10026e90_10026e90.h"

void XiDancerActor_CXiDancerActor_SetAnglesWrapped(struct XiDancerActor *self, uint32_t arg1, uint32_t in_eax, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u)) == 0u)
    {
        eax = in_eax;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x70u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x34u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1))));
        t1 = xi_ld32(XI_PTR(unsigned char *, arg1 + 4u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x38u), (uint32_t)(t1));
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1 + 8u));
        xi_st32(XI_PTR(unsigned char *, ecx + 0x3cu), (uint32_t)(t2));
        *out_eax = t2;
        t3 = XiAtelBuff_CopyAllSPos(XI_CAST(uint32_t *, ecx), (*out_eax), reg_ebp, reg_ebx, reg_edi, reg_esi, in_fswx, (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        eax = t3;
    }
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t5 = pnx_gcall_at((pnx_sp0_src - 0x8u), xi_ld32(XI_PTR(unsigned char *, t4 + 0x318u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        *out_eax = eax;
        t8 = fn_10026e90((uint32_t)(uintptr_t)(self) + 0x61cu, arg1, out_edx);
        d9 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x61cu));
        if ((xi_fsw(d9, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d9, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d9, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x61cu)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x61cu), (float)((float)d10));
        }
        d11 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x61cu));
        if (!(d11 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d12 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x61cu)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x61cu), (float)((float)d12));
        }
        d13 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x620u));
        if ((xi_fsw(d13, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d13, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d13, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x620u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x620u), (float)((float)d14));
        }
        d15 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x620u));
        if (!(d15 < (double)(XI_GLOBAL(float, 0x10329d28u))))
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        }
        else
        {
            eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d15, (double)(XI_GLOBAL(float, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
            d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x620u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x620u), (float)((float)d16));
        }
        d17 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x624u));
        if ((xi_fsw(d17, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
        {
            eax = xi_fsw(d17, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        }
        else
        {
            eax = xi_fsw(d17, (double)(XI_GLOBAL(float, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
            d18 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x624u)) - (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x624u), (float)((float)d18));
        }
        d19 = (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x624u));
        if (d19 < (double)(XI_GLOBAL(float, 0x10329d28u)))
        {
            d20 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x624u)) + (double)(XI_GLOBAL(float, 0x10329d2cu)));
            xi_stf32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x624u), (float)((float)d20));
        }
    }
    return;
}
