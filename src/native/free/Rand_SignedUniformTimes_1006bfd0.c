/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1006bfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Rand_SignedUniformTimes_1006bfd0.h"
#include "RandAndHeader_Next_1006be20.h"

uint32_t Rand_SignedUniformTimes(uint32_t in_eax, uint32_t in_fswx, uint32_t pnx_sp0_src, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    uint32_t eax;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    d1 = (double)arg_0x4;
    if (d1 != (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_1006bfee;
    eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 0u, in_fswx);
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return eax;
L_1006bfee: ;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = RandAndHeader_Next((pnx_esp - 0x4u), &pnx_callee_edx);
    t3 = xi_divu(t2, 0x30d40u);
    t4 = xi_modu(t2, 0x30d40u);
    *out_edx = t4;
    xi_fpush(pnx_st, pnx_top, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t4, 0u) * (double)(XI_GLOBAL(float, 0x1032c140u))) - (double)(XI_GLOBAL(float, 0x1032961cu))) * (double)arg_0x4));
    return t3;
    return eax;
}
