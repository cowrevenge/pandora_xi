/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10297400.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShapeBegin_do_M4fTranspose_10297400.h"
#include "M4fInverse_1027f100.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"
#include "SqMat44_Multiply_10280160.h"

uint32_t sqgxShapeBegin_do_M4fTranspose(uint32_t pnx_entry, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1dcu;
double d1;
    double d11;
    double d2;
    double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t10;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    ;
;
    switch (pnx_entry)
    {
    case 0x10297455u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10297455;
    case 0x1029746fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029746f;
    case 0x10297489u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10297489;
    case 0x1029749bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_1029749b;
    case 0x102974b5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102974b5;
    case 0x102974cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102974cf;
    case 0x102974e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_102974e6;
    case 0x10297504u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_10297504;
    case 0x1029750cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); x0 = xi_st(pnx_st, pnx_top, 0); (*pnx_top) = ((*pnx_top) + 1u) & 7u; goto E_1029750c;
    default: break;
    }
E_10297400:
    d1 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (32)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (20))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-408), (float)((float)(double)(float)d1));
    d2 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (36)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (24))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_stf32(pnx_sp0 + (-404), (float)((float)(double)(float)d2));
    t3 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x188u;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (40)) + (double)xi_ldf32(XI_PTR(unsigned char *, arg_0x4) + (28))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
    xi_st32(pnx_sp0 + (-412), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-416), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_stf32(pnx_sp0 + (-400), (float)((float)(double)(float)d4));
    *out_ecx = (uint32_t)(pnx_sp0_src + (uint32_t)(-128));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x198u);

    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-128))), XI_CAST(uint32_t *, t3)), 0u);
    t5 = (*out_ecx);
    ecx = t5;
E_10297455:
    t6 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x1c8u;
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t6));
    xi_st32(pnx_sp0 + (-424), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-256));
    pnx_esp = pnx_sp0_src - 0x1a0u;

    t7 = (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-256))), XI_CAST(uint32_t *, t6)), 0u);
    eax = t7;
E_1029746f:
    t8 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x32cu;
    xi_st32(pnx_sp0 + (-428), (uint32_t)(t8));
    xi_st32(pnx_sp0 + (-432), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-192));
    pnx_esp = pnx_sp0_src - 0x1a8u;

    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-192))), XI_CAST(uint32_t *, t8)), 0u);
    t9 = (*out_edx);
    edx = t9;
E_10297489:
    xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-128))));
    xi_st32(pnx_sp0 + (-440), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
    pnx_esp = pnx_sp0_src - 0x1b0u;

    M4fInverse(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), 0u, 0u, edx, 0u, 0u, (pnx_esp - 0xcu), (uint32_t)(pnx_sp0_src + (uint32_t)(-128)), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1029749b:
    xi_st32(pnx_sp0 + (-444), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
    xi_st32(pnx_sp0 + (-448), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
    xi_st32(pnx_sp0 + (-452), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    pnx_esp = pnx_sp0_src - 0x1b8u;

    (SqMat44_Multiply((uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), pnx_st, pnx_top, 0u), 0u);
E_102974b5:
    xi_st32(pnx_sp0 + (-456), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-192))));
    xi_st32(pnx_sp0 + (-460), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-320))));
    xi_st32(pnx_sp0 + (-464), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-384))));
    pnx_esp = pnx_sp0_src - 0x1c4u;

    (SqMat44_Multiply((uint32_t)(pnx_sp0_src + (uint32_t)(-384)), (uint32_t)(pnx_sp0_src + (uint32_t)(-320)), (uint32_t)(pnx_sp0_src + (uint32_t)(-192)), pnx_st, pnx_top, 0u), 0u);
E_102974cf:
    xi_st32(pnx_sp0 + (-468), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-408))));
    xi_st32(pnx_sp0 + (-472), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    xi_st32(pnx_sp0 + (-476), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-396))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-64));
    pnx_esp = pnx_sp0_src - 0x1d0u;

    t10 = (M4fTransform((uint32_t)(pnx_sp0_src + (uint32_t)(-396)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-408)), pnx_st, pnx_top, 0u), 0u);
    eax = t10;
E_102974e6:
    d11 = (double)xi_ldf32(pnx_sp0 + (-344));
    if (!(d11 < (double)(XI_GLOBAL(float, 0x103295d8u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(pnx_sp0 + (-344));
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(float, 0x103295d8u)), (*pnx_top), 1u, in_fswx);
        x0 = (double)xi_ldf32(pnx_sp0 + (-344));
E_10297504:
        x0 = (double)(XI_GLOBAL(float, 0x103295d8u));
    }
E_1029750c:
    *out_edx = (XI_GLOBAL(uint32_t, 0x1099d200u));
    xi_fpush(pnx_st, pnx_top, -xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(float, 0x1032a40cu))) + (double)(XI_GLOBAL(float, 0x10329990u))) * (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (708))) * (double)xi_ldf32(pnx_sp0 + (-388))));
    return eax;
    return eax;
}
