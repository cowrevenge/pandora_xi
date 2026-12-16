/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10033da0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Shadow_DrawByMode_10033da0.h"
#include "VCalibrate2_fn_10184c90_10184c90.h"
#include "VCalibrate2_fn_10184fe0_10184fe0.h"
#include "VCalibrate2_fn_10185ca0_10185ca0.h"

uint32_t Shadow_DrawByMode(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax)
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
double d1;
    double d3;
    uint32_t eax;
    uint32_t t2;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    double x0;
    if ((XI_GLOBAL(uint16_t, 0x1045b77au)) >= 3u)
    {
        eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1045b77au));
        goto L_10033e99;
    }
    eax = (in_eax & 0xffff0000u) | (XI_GLOBAL(uint16_t, 0x1045b77au));
    if ((uint16_t)eax != 2u) goto L_10033df1;
    if ((XI_GLOBAL(uint16_t, 0x1045b814u)) == 1u) goto L_10033e99;
    d1 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1045b810u)) * (double)(XI_GLOBAL(uint32_t, 0x1032a84cu)));
    *out_eax = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = (uint32_t)(uintptr_t)((VCalibrate2_fn_10184c90(0u, XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), arg1, cow_f2bits(d1), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (XI_GLOBAL(uint32_t, 0x10631f24u)), in_edx, in_esi, in_esi, cow_f2bits(d1), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u));
    return (t2 & 0xffffff00u) | 1u;
L_10033df1: ;
    if ((uint16_t)eax != 1u) goto L_10033e3e;
    if (xi_ld8(self + (4)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (4));
        goto L_10033e99;
    }
    if (xi_ld32(self + (8)) != 0u)
    {
        eax = xi_ld32(self + (8));
        goto L_10033e0f;
    }
    eax = xi_ld32(self + (8));
    return eax & 0xffffff00u;
L_10033e0f: ;
    d3 = (double)(float)xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1045b810u)) * (double)(XI_GLOBAL(uint32_t, 0x1032a848u)));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (uint32_t)(uintptr_t)((VCalibrate2_fn_10185ca0(0u, XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), eax, cow_f2bits(d3), in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10631f24u)), in_edi, arg1, in_esi, in_ebp, in_ebx, in_edi, in_esi, cow_f2bits(d3), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u));
    xi_st8(self + (4), (uint8_t)(0u));
    return (t4 & 0xffffff00u) | 1u;
L_10033e3e: ;
    if ((XI_GLOBAL(uint16_t, 0x1045b814u)) == 1u) goto L_10033e99;
    if (!((double)(XI_GLOBAL(uint32_t, 0x1045b80cu)) < (double)(XI_GLOBAL(uint32_t, 0x10329ce0u))))
    {
        eax = (eax & 0xffff0000u) | (uint16_t)xi_fsw((double)(XI_GLOBAL(uint32_t, 0x1045b80cu)), (double)(XI_GLOBAL(uint32_t, 0x10329ce0u)), (*pnx_top), 1u, in_fswx);
        x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1045b810u)) * (double)(XI_GLOBAL(uint32_t, 0x1032a84cu)));
        goto L_10033e81;
    }
    x0 = xi_fr(pnx_fcw, (double)(XI_GLOBAL(uint32_t, 0x1045b810u)) * (double)(XI_GLOBAL(uint32_t, 0x1032a84cu)));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (VCalibrate2_fn_10184fe0(0u, XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), arg1, cow_f2bits((double)(float)x0), in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10631f24u)), in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, cow_f2bits((double)(float)x0), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    return (t5 & 0xffffff00u) | 1u;
L_10033e81: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t6 = (uint32_t)(uintptr_t)((VCalibrate2_fn_10184c90(0u, XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), arg1, cow_f2bits((double)(float)x0), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), (XI_GLOBAL(uint32_t, 0x10631f24u)), in_edx, in_esi, in_esi, cow_f2bits((double)(float)x0), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), 0u));
    eax = t6;
L_10033e99: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
