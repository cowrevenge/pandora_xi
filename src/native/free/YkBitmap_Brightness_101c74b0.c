/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c74b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkBitmap_Brightness_101c74b0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YkBitmap_Brightness(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, float arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d13;
    double d3;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_1c;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    if ((int32_t)xi_ld32(self + (8)) <= 0)
    {
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (4));
        loc_1c = 0u;
L_101c74cf: ;
        if ((int32_t)eax <= 0) goto L_101c75bf;
        loc_24 = 0u;
L_101c74db: ;
        t1 = xi_ld32(XI_PTR(unsigned char *, loc_24 * 4u + eax * loc_1c * 4u + xi_ld32(self + (12))));
        *out_ecx = xi_ld32(self + (12));
        *out_edx = (uint8_t)t1;
        t2 = xi_ld32(self + (12));
        d3 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64((uint8_t)t1, 0u) * (double)arg_0x4);
        xi_fpush(pnx_st, pnx_top, d3);
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-52)));
        t4 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t5 = in_ecx;
        t6 = machine_edx;
        t7 = (uint8_t)(t1 >> 8u);
        *out_ecx = t5;
        *out_edx = t6;
        d8 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t7, 0u) * (double)arg_0x4);
        xi_fpush(pnx_st, pnx_top, d8);
        t9 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t10 = in_ecx;
        t11 = machine_edx;
        t12 = (uint8_t)(t1 >> 0x10u);
        d13 = xi_fr(pnx_fcw, (double)(int64_t)cow_i64(t12, 0u) * (double)arg_0x4);
        xi_fpush(pnx_st, pnx_top, d13);
        t14 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        if ((int32_t)t4 <= 255)
        {
            ebx = t9;
            ebp = loc_24 * 4u + eax * loc_1c * 4u + t2;
            eax = t14;
            edi = t4;
            if ((int32_t)edi < 0)
            {
                edi = 0u;
            }
        }
        else
        {
            ebx = t9;
            ebp = loc_24 * 4u + eax * loc_1c * 4u + t2;
            eax = t14;
            edi = 0xffu;
        }
        if ((int32_t)ebx <= 255)
        {
            if ((int32_t)ebx < 0)
            {
                ebx = 0u;
            }
        }
        else
        {
            ebx = 0xffu;
        }
        if ((int32_t)eax <= 255)
        {
            if ((int32_t)eax < 0)
            {
                eax = 0u;
            }
        }
        else
        {
            eax = 0xffu;
        }
        t15 = ((uint8_t)eax << 8u | (uint8_t)ebx) << 8u | (uint8_t)edi;
        xi_st32(XI_PTR(unsigned char *, ebp) + (0), (uint32_t)(t15));
        if ((int32_t)(loc_24 + 1u) < (int32_t)xi_ld32(self + (4)))
        {
            eax = xi_ld32(self + (4));
            loc_24 = loc_24 + 1u;
            goto L_101c74db;
        }
        eax = xi_ld32(self + (4));
L_101c75bf: ;
        if ((int32_t)(loc_1c + 1u) < (int32_t)xi_ld32(self + (8)))
        {
            loc_1c = loc_1c + 1u;
            goto L_101c74cf;
        }
        edx = loc_1c + 1u;
    }
    *out_edx = edx;
    return 0u;
    return eax;
}
