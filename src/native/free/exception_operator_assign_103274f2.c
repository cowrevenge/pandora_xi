/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103274f2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "exception_operator_assign_103274f2.h"
#include "exception_ctor_QAEABV0Z_103274a8.h"
#include "exception_dtor_10327511.h"

uint32_t exception_operator_assign(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((uint32_t)(uintptr_t)(self) == arg1)
    {
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(exception_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), 0u, in_edx, &pnx_callee_ecx, &pnx_callee_edx));
        t2 = machine_edx;
        *out_edx = t2;
        exception_ctor_QAEABV0Z((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, (uint32_t)(uintptr_t)(self), 0u, edx, edx, &pnx_callee_ecx, &pnx_callee_edx);
        t3 = machine_edx;
        edx = t3;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
