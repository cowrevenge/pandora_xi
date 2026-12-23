/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10069f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MoDX_Update_10069f90.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"

void MoDX_Update(unsigned char *self, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d3;
    double d4;
    double d5;
    double d6;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329400u))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    if (t1 >= xi_ld32(self + (3752)))
    {
        eax = t1;
    }
    else
    {
        xi_st32(self + (3752), (uint32_t)(0u));
        eax = 0x10u;
    }
    t2 = eax - xi_ld32(self + (3752));
    xi_st32(self + (3752), (uint32_t)(eax));
    d3 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t2, 0u) * (double)(XI_GLOBAL(float, 0x1032a22cu)));
    xi_stf32(self + (3756), (float)((float)d3));
    d4 = xi_fr(pnx_fcw, d3 * (double)(XI_GLOBAL(float, 0x10329ce8u)));
    xi_stf32(self + (3760), (float)((float)d4));
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(self + (3756)) * (double)(XI_GLOBAL(float, 0x10329ce8u))) + xi_ldf64(self + (3764)));
    xi_stf64(self + (3764), (double)(d5));
    pnx_esp = pnx_sp0_src - 0x10u;
    CTkInputCtrl_fn_10014cf0(eax, 0u, pnx_st, pnx_top, 0u);
    d6 = xi_fpop(pnx_st, pnx_top);
    xi_stf32(self + (3760), (float)((float)d6));
    return;
}
