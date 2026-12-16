/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c7980.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmIcon_Draw_iifUi_101c7980.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t YmIcon_Draw_iifUi(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d12;
    double d4;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (12)) + xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (0)) * 4u));
    t2 = (uint8_t)(t1 >> 8u) * 2u;
    t3 = (uint8_t)(t1 >> 0x10u) * 2u;
    eax = (uint8_t)t1 * 2u;
    edx = xi_ld32(self + (12));
    ebp = t3;
    esi = 1u;
    edi = t2;
    loc_4 = t1;
L_101c79bb: ;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi * 4u + arg_0x4)) >= 0)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, esi * 4u + arg_0x4));
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx * 4u + edx));
    }
    else
    {
        ecx = loc_4;
    }
    if ((int32_t)(esi + 1u) < 5)
    {
        eax = eax + (uint8_t)ecx;
        ebp = ebp + (uint8_t)(ecx >> 0x10u);
        esi = esi + 1u;
        edi = edi + (uint8_t)(ecx >> 8u);
        goto L_101c79bb;
    }
    eax = eax + (uint8_t)ecx;
    ebp = ebp + (uint8_t)(ecx >> 0x10u);
    edi = edi + (uint8_t)(ecx >> 8u);
    ecx = (uint8_t)(ecx >> 0x10u);
    arg_0x4 = (uint32_t)(eax);
    *out_ecx = ecx;
    *out_edx = edx;
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x4 * (double)(XI_GLOBAL(uint32_t, 0x10337d24u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d4);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = in_edx;
    if ((int32_t)t5 <= 255)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        esi = t5;
        loc_8 = ebp;
        loc_4 = edi;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        loc_8 = ebp;
        loc_4 = edi;
        esi = 0xffu;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_4 * (double)(XI_GLOBAL(uint32_t, 0x10337d24u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d8);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t9 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t10 = in_ecx;
    t11 = in_edx;
    if ((int32_t)t9 <= 255)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        ebx = t9;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        ebx = 0xffu;
    }
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)loc_8 * (double)(XI_GLOBAL(uint32_t, 0x10337d24u))) + (double)(XI_GLOBAL(uint32_t, 0x10329a08u)));
    xi_fpush(pnx_st, pnx_top, d12);
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t13 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if ((int32_t)t13 <= 255)
    {
        eax = t13;
    }
    else
    {
        eax = 0xffu;
    }
    t14 = ((uint8_t)eax << 8u | (uint8_t)ebx) << 8u | (uint8_t)esi;
    return t14;
    return eax;
}
