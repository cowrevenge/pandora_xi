/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10297340.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqgxShapeBegin_step_M4fTranspose_a_10297340.h"
#include "M4fTransform_1027ef40.h"
#include "M4fTranspose_1027f090.h"

void sqgxShapeBegin_step_M4fTranspose_a(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebx, uint32_t *out_edi)
{
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[188];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 148;
double d4;
    double d5;
    double d6;
    double d7;
    uint32_t ebx;
    uint32_t edi;
    uint32_t esi;
    double loc_54_f;
    double loc_58_f;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-92), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-96), (uint32_t)(in_esi));
    t1 = (XI_GLOBAL(uint32_t, 0x1099d200u)) + 0x248u;
    xi_st32(pnx_sp0 + (-100), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-104), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
    xi_st32(pnx_sp0 + (-120), xi_ld32(pnx_sp0 + (-96)));
    (M4fTranspose(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))), XI_CAST(uint32_t *, t1)), 0u);
    if ((int32_t)arg1 <= 0)
    {
        ebx = in_ebx;
        edi = in_edi;
    }
    else
    {
        xi_st32(pnx_sp0 + (-100), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-104), (uint32_t)(in_edi));
        esi = 0u;
        edi = arg2 + 8u;
L_10297378: ;
        t2 = xi_ld32(XI_PTR(unsigned char *, edi) + (-8));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t2));
        t3 = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(t3));
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-68), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (0))));
        xi_st32(pnx_sp0 + (-108), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-76))));
        xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-64))));
        xi_st32(pnx_sp0 + (-116), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-88))));
        xi_st32(pnx_sp0 + (96), xi_ld32(pnx_sp0 + (-104)));
        (M4fTransform((uint32_t)(uintptr_t)(pnx_sp0 + (-88)), (uint32_t)(uintptr_t)(pnx_sp0 + (-64)), (uint32_t)(uintptr_t)(pnx_sp0 + (-76)), &pnx_callee_st, &pnx_callee_top, 0u), 0u);
        d4 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-88)) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (296)) / (double)xi_ldf32(pnx_sp0 + (-80))));
        xi_stf32(pnx_sp0 + (-88), (float)((float)d4));
        d5 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-84)) * xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099d200u))) + (296)) / (double)xi_ldf32(pnx_sp0 + (-80))));
        xi_stf32(pnx_sp0 + (-84), (float)((float)d5));
        d6 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - d4) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        xi_stf32(XI_PTR(unsigned char *, arg3 + esi * 8u), (uint32_t)((float)d6));
        d7 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1032961cu)) - d5) * (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
        xi_stf32(XI_PTR(unsigned char *, arg3 + esi * 8u + 4u), (uint32_t)((float)d7));
        if ((int32_t)(esi + 1u) < (int32_t)arg1)
        {
            esi = esi + 1u;
            edi = edi + 0xcu;
            loc_58_f = d4;
            loc_54_f = d5;
            goto L_10297378;
        }
        ebx = xi_ld32(pnx_sp0 + (-100));
        edi = xi_ld32(pnx_sp0 + (-104));
    }
    *out_ebx = ebx;
    *out_edi = edi;
    return;
}
