/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031b137.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_startOneArgErrorHandling_1031b137_1031b137.h"

uint32_t free_startOneArgErrorHandling_1031b137(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t ebp, uint32_t ecx, uint32_t edi, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    double x1;
    const double xin0 = xi_st(pnx_st, pnx_top, 0);
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_eax));
    xi_stf64(pnx_sp0 + (-12), (double)(xin0));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-40), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edx));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-28)));
    t1 = (uint32_t)(uintptr_t)(pnx_gcall(0x10324571u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(in_edx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)(in_eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self))));
    t2 = (*out_edx);
    /* 1031b163 fld qword ptr [ebp-8]: the double whose ADDRESS the helper at 10324571 was handed
       (edi = ecx + 0x18 = &ebp-8) comes back as st(0). The fstp above and this fld cancel, so net
       x87 depth is zero: this overwrites st(0), it does not push. */
    x1 = xi_ldf64(pnx_sp0 + (-12));
    (*pnx_top) = ((*pnx_top) + 1u) & 7u;
    xi_fpush(pnx_st, pnx_top, x1);
    if ((uint16_t)arg1 == 0x27fu)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        eax = t1;
        edx = t2;
        pnx_fcw = (uint16_t)arg1;
    }
    *out_edx = edx;
    return eax;
    return eax;
}
