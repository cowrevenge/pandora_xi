/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10297340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShapeBegin_step_M4fTranspose_a_10297340.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"

uint32_t sqgxShapeBegin_step_M4fTranspose_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_edi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    double d10;
    double d5;
    double d6;
    double d7;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_5c;
    uint32_t loc_60;
    uint32_t loc_64;
    uint32_t loc_68;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t8;

    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x248u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
    reg_eax = t1;
    t2 = M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(pnx_sp0_src + (uint32_t)(-64))), XI_CAST(uint32_t *, t1));
    eax = t2;
    if ((int32_t)arg1 <= 0)
    {
        ebx = in_ebx;
        edi = in_edi;
        loc_5c = in_ebp;
        loc_60 = in_esi;
    }
    else
    {
        ebp = arg1;
        xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
        ebx = arg3;
        esi = 0u;
        edi = arg2 + 8u;
        loc_5c = in_ebp;
        loc_60 = in_esi;
        loc_68 = in_edi;
        loc_64 = in_ebx;
L_10297378: ;
        t3 = xi_ld32(XI_PTR(unsigned char *, edi - 8u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t3));
        t4 = xi_ld32(XI_PTR(unsigned char *, edi - 4u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-76))));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-64))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-88))));
        M4fTransform((uint32_t)(pnx_sp0_src + (uint32_t)(-88)), (uint32_t)(pnx_sp0_src + (uint32_t)(-64)), (uint32_t)(pnx_sp0_src + (uint32_t)(-76)), pnx_st, pnx_top, pnx_fcw);
        d5 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x128u)) / (double)xi_ldf32(pnx_sp0 + (-80))));
        d6 = xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x128u)) / (double)xi_ldf32(pnx_sp0 + (-80)));
        xi_stf32(pnx_sp0 + (-88), (float)((float)(double)(float)d5));
        d7 = xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) * d6);
        xi_stf32(pnx_sp0 + (-84), (float)((float)(double)(float)d7));
        t8 = (XI_GLOBAL(uint32_t, 0x1099d200u));
        d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)(float)d5) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(XI_PTR(unsigned char *, ebx + esi * 8u), (float)((float)d9));
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(float, 0x1032961cu)) - (double)xi_ldf32(pnx_sp0 + (-84))) * (double)(XI_GLOBAL(float, 0x10329a08u)));
        xi_stf32(XI_PTR(unsigned char *, ebx + esi * 8u + 4u), (float)((float)d10));
        if ((int32_t)(esi + 1u) < (int32_t)ebp)
        {
            esi = esi + 1u;
            edi = edi + 0xcu;
            loc_5c = xi_ld32(pnx_sp0 + (-92));
            loc_60 = xi_ld32(pnx_sp0 + (-96));
            loc_68 = xi_ld32(pnx_sp0 + (-104));
            loc_64 = xi_ld32(pnx_sp0 + (-100));
            goto L_10297378;
        }
        eax = t8;
        ebx = xi_ld32(pnx_sp0 + (-100));
        edi = xi_ld32(pnx_sp0 + (-104));
        loc_5c = xi_ld32(pnx_sp0 + (-92));
        loc_60 = xi_ld32(pnx_sp0 + (-96));
    }
    *out_ebx = ebx;
    reg_esi = loc_60;
    *out_edi = edi;
    reg_ebp = loc_5c;
    return eax;
}
