/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100acdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_SetDoorAngle_100acdb0.h"
#include "XiDoorActor_MakeDoorMatrix_100acef0.h"

void XiDoorActor_SetDoorAngle(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d1;
    double d10;
    double d2;
    double d3;
    double d4;
    double d5;
    double d6;
    double d7;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t t11;
    uint32_t t12;
    if ((xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d1 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d1));
    }
    if (!((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)), (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d2 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (0)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)((float)d2));
    }
    d3 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    if ((xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d3, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d4 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((float)d4));
    }
    d5 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4));
    if (!(d5 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d5, (double)(XI_GLOBAL(uint32_t, 0x10329d28u)), (*pnx_top), 0u, in_fswx);
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (4)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, arg2) + (4), (uint32_t)((float)d6));
    }
    d7 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    if ((xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d7, (double)(XI_GLOBAL(uint32_t, 0x10329d30u)), (*pnx_top), 0u, in_fswx) & 0x4100u;
        d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) - (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)((float)d8));
    }
    d9 = (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8));
    if (d9 < (double)(XI_GLOBAL(uint32_t, 0x10329d28u)))
    {
        d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2) + (8)) + (double)(XI_GLOBAL(uint32_t, 0x10329d2cu)));
        xi_stf32(XI_PTR(unsigned char *, arg2) + (8), (uint32_t)((float)d10));
    }
    xi_st32(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x5e4u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2) + (0))));
    t11 = xi_ld32(XI_PTR(unsigned char *, arg2) + (4));
    xi_st32(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x5e8u), (uint32_t)(t11));
    t12 = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
    xi_st32(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x5ecu), (uint32_t)(t12));
    xi_st32(XI_PTRP(unsigned char *, arg1 * 0x10u + (uint32_t)(uintptr_t)(self) + 0x5f0u), (uint32_t)(0x3f800000u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (XiDoorActor_MakeDoorMatrix((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return;
}
