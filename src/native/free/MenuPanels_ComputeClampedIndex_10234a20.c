/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10234a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanels_ComputeClampedIndex_10234a20.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t MenuPanels_ComputeClampedIndex(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
double d5;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    t1 = (uint32_t)(int16_t)arg_0x8;
    arg_0x8 = (uint32_t)(t1);
    t2 = xi_ld32(self + (16));
    t3 = xi_ld32(self + (8)) - 8u;
    t4 = arg_0x8;
    arg_0x8 = (uint32_t)(t3);
    d5 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)t4 / xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 / (double)(int32_t)t2)) + (double)(int32_t)arg1);
    xi_fpush(pnx_st, pnx_top, d5);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if ((int32_t)t6 >= 0)
    {
        eax = t6;
        edi = t2;
        loc_4 = t2;
    }
    else
    {
        edi = t2;
        loc_4 = t2;
        eax = 0u;
    }
    if ((int32_t)eax > (int32_t)(edi - xi_ld32(self + (12))))
    {
        ecx = edi - xi_ld32(self + (12));
        eax = ecx;
    }
    if (xi_ld32(self + (20)) != eax) goto L_10234a76;
    return eax & 0xffffff00u;
L_10234a76: ;
    xi_st32(self + (20), (uint32_t)(eax));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
