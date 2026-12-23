/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10162ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDrawMessageWindow_SetTimeForDECREMENTLINE_10162ea0.h"
#include "CTkDrawMessageWindow_recalcStringNeckTime_toMAX_10162ef0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkDrawMessageWindow_SetTimeForDECREMENTLINE(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    double d2;
    uint32_t eax;
    uint32_t edx;
    uint32_t t3;
    uint32_t t4;
    d1 = (double)xi_as_f32(arg_0x4);
    if (!(d1 < (double)(XI_GLOBAL(float, 0x10329d38u))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x10329d38u)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x10329d38u)), (*pnx_top), 0u, in_fswx);
        arg_0x4 = (uint32_t)(0x40400000u);
    }
    *out_edx = in_edx;
    d2 = xi_fr(pnx_fcw, (double)arg_0x4 * (double)(XI_GLOBAL(float, 0x10329ce8u)));
    xi_fpush(pnx_st, pnx_top, d2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    xi_st16(self + (84), (uint16_t)((uint16_t)t3));
    if ((int16_t)t3 > 0)
    {
        eax = t3;
        edx = t4;
    }
    else
    {
        eax = t3;
        edx = t4;
        xi_st16(self + (84), (uint16_t)(0x14u));
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    (CTkDrawMessageWindow_recalcStringNeckTime_toMAX((unsigned char *)(uintptr_t)(uintptr_t)(self)), 0u);
    return;
}
