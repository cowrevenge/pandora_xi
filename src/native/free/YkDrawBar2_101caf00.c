/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101caf00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkDrawBar2_101caf00.h"
#include "YkCommon_DrawFractionRange_101cad00.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkDrawBar2(uint32_t arg4, uint32_t arg5, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint32_t arg10, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    double d13;
    double d2;
    double d4;
    double d6;
    double d7;
    uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    double loc_4_f;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t3;
    uint32_t t5;
    uint32_t t8;
    uint32_t t9;
    double x0;
    if ((uint8_t)arg5 != xi_ld8(XI_PTR(unsigned char *, arg_0x18) + (0)))
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg_0x18) + (0));
        edi = arg_0x18;
        cf = (uint8_t)arg5 < xi_ld8(XI_PTR(unsigned char *, arg_0x18) + (0));
        if (!cf)
        {
            arg_0x18 = (uint32_t)((uint8_t)eax);
            t5 = arg_0x18;
            arg_0x18 = (uint32_t)((uint8_t)arg5);
            d6 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t5 * (double)(XI_GLOBAL(uint32_t, 0x10329a18u)));
            loc_4_f = d6;
            x0 = (double)(int32_t)arg_0x18;
        }
        else
        {
            arg_0x18 = (uint32_t)((uint8_t)arg5);
            t3 = arg_0x18;
            arg_0x18 = (uint32_t)((uint8_t)eax);
            d4 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t3 * (double)(XI_GLOBAL(uint32_t, 0x10329a18u)));
            loc_4_f = d4;
            x0 = (double)(int32_t)arg_0x18;
        }
        d7 = xi_fr(pnx_fcw, x0 * (double)(XI_GLOBAL(uint32_t, 0x10329a18u)));
        arg_0x18 = xi_as_u32((float)((float)d7));
    }
    else
    {
        edi = arg_0x18;
        arg_0x18 = (uint32_t)((uint8_t)arg5);
        t1 = arg_0x18;
        arg_0x18 = (uint32_t)(0u);
        d2 = (double)(float)xi_fr(pnx_fcw, (double)(int32_t)t1 * (double)(XI_GLOBAL(uint32_t, 0x10329a18u)));
        loc_4_f = d2;
    }
    t8 = arg_0x18;
    *out_edi = edi;
    *out_eax = arg1;
    *out_edx = arg2;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t9 = (YkCommon_DrawFractionRange(arg1, arg2, arg3, arg4, cow_f2bits(loc_4_f), t8, arg7, arg8, arg9, arg10, edx, 0u, 0u, edx, arg2, cow_f2bits(loc_4_f), t8, arg7, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t10 = in_edx;
    t11 = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi) + (0));
    t12 = (uint8_t)arg5 - (uint8_t)t11;
    arg_0x18 = (uint32_t)(t12);
    *out_edx = t10;
    d13 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x18 * (double)(XI_GLOBAL(uint32_t, 0x1032ae5cu)));
    xi_fpush(pnx_st, pnx_top, d13);
    t14 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t15 = in_edx;
    if (t14 == 0u)
    {
        eax = t14;
        edx = t15;
        goto L_101caff4;
    }
    eax = t14;
    ebx = t11;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)((uint8_t)eax + (uint8_t)ebx)));
    *out_edi = in_edi;
    return;
L_101caff4: ;
    xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)((uint8_t)arg5));
    *out_edi = in_edi;
    return;
}
