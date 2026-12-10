/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002b380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KzObject_fn_1002b380_1002b380.h"
#include "KzMotionQueList_GetTail_1001b1a0.h"

uint32_t KzObject_fn_1002b380(struct KzObject *self, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    t1 = (KzMotionQueList_GetTail(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x24u), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    xi_fpush(pnx_st, pnx_top, (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (32)));
    return t1;
    return 0u;
}
