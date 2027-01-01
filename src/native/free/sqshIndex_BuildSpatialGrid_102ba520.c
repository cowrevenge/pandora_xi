/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ba520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshIndex_BuildSpatialGrid_102ba520.h"
#include "SqMem_AllocZeroed_10275d60.h"

uint32_t sqshIndex_BuildSpatialGrid(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d22;
    double d23;
    double d25;
    double d26;
    double d8;
    double d9;
    uint32_t eax;
    uint32_t esi;
    uint32_t t1;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t24;
    uint32_t t27;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    { xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi)); pnx_callee_eax = reg_eax; t1 = (SqMem_AllocZeroed(1u, 0x38u, 0x103c24e0u, 0x78u, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1 + 8u), (uint32_t)(arg1));
    *out_ecx = t2;
    *out_edx = t3;
    { xi_st32(pnx_sp0 + (-20), (uint32_t)(1u)); pnx_callee_eax = reg_eax; t4 = (SqMem_AllocZeroed(arg1, 0xcu, 0x103c24e0u, 0x7bu, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1 + 4u), (uint32_t)(t4));
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1)); pnx_callee_eax = reg_eax; t7 = (SqMem_AllocZeroed(0xd2fu, 4u, 0x103c24e0u, 0x7du, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x38u), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    xi_st32(XI_PTR(unsigned char *, t1), (uint32_t)(t7));
    eax = 0u;
    esi = t1;
L_102ba566: ;
    xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, esi))), (uint32_t)(0u));
    if ((int32_t)(eax + 4u) < 13500)
    {
        eax = eax + 4u;
        goto L_102ba566;
    }
    eax = eax + 4u;
    d8 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0xcu)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2)));
    xi_stf32(XI_PTR(unsigned char *, esi + 0x1cu), (float)((float)d8));
    d9 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x10u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 4u)));
    xi_stf32(XI_PTR(unsigned char *, esi + 0x20u), (float)((float)d9));
    d10 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 0x14u)) - (double)xi_ldf32(XI_PTR(unsigned char *, arg2 + 8u)));
    xi_stf32(XI_PTR(unsigned char *, esi + 0x24u), (float)((float)d10));
    d11 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x1cu));
    if (!(d11 < (double)(XI_GLOBAL(float, 0x1032a42cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d11, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 0u, in_fswx);
        xi_st32(XI_PTR(unsigned char *, esi + 0x1cu), (uint32_t)(0x358637bdu));
    }
    d12 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x20u));
    if (!(d12 < (double)(XI_GLOBAL(float, 0x1032a42cu))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw(d12, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 0u, in_fswx);
        xi_st32(XI_PTR(unsigned char *, esi + 0x20u), (uint32_t)(0x358637bdu));
    }
    d13 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x24u));
    if (d13 < (double)(XI_GLOBAL(float, 0x1032a42cu)))
    {
        xi_st32(XI_PTR(unsigned char *, esi + 0x24u), (uint32_t)(0x358637bdu));
    }
    d14 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x1cu)) * (double)(XI_GLOBAL(float, 0x1033976cu)));
    xi_stf32(XI_PTR(unsigned char *, esi + 0x10u), (float)((float)d14));
    d15 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x20u)) * (double)(XI_GLOBAL(float, 0x1033976cu)));
    xi_stf32(XI_PTR(unsigned char *, esi + 0x14u), (float)((float)d15));
    d16 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x24u)) * (double)(XI_GLOBAL(float, 0x1033976cu)));
    xi_stf32(XI_PTR(unsigned char *, esi + 0x18u), (float)((float)d16));
    d17 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x1cu));
    d18 = (double)(XI_GLOBAL(float, 0x103295d8u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x28u), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg2))));
    t19 = xi_ld32(XI_PTR(unsigned char *, arg2 + 4u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x2cu), (uint32_t)(t19));
    t20 = xi_ld32(XI_PTR(unsigned char *, arg2 + 8u));
    xi_st32(XI_PTR(unsigned char *, esi + 0x30u), (uint32_t)(t20));
    xi_st32(XI_PTR(unsigned char *, esi + 0x34u), (uint32_t)(0u));
    if ((xi_fsw(d17, d18, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d17, d18, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        eax = xi_fsw(d17, d18, (*pnx_top), 0u, in_fswx) & 0x4100u;
        t21 = xi_ld32(XI_PTR(unsigned char *, esi + 0x1cu));
        xi_st32(XI_PTR(unsigned char *, esi + 0x34u), (uint32_t)(t21));
    }
    d22 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x20u));
    d23 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u));
    if ((xi_fsw(d22, d23, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = xi_fsw(d22, d23, (*pnx_top), 0u, in_fswx) & 0x4100u;
    }
    else
    {
        t24 = xi_ld32(XI_PTR(unsigned char *, esi + 0x20u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x34u), (uint32_t)(t24));
        eax = t24;
    }
    d25 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x24u));
    d26 = (double)xi_ldf32(XI_PTR(unsigned char *, esi + 0x34u));
    if ((xi_fsw(d25, d26, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        eax = esi;
    }
    else
    {
        eax = esi;
        t27 = xi_ld32(XI_PTR(unsigned char *, esi + 0x24u));
        xi_st32(XI_PTR(unsigned char *, esi + 0x34u), (uint32_t)(t27));
    }
    return eax;
}
