/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103274f2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "exception_operator_assign_103274f2.h"
#include "exception_ctor_QAEABV0Z_103274a8.h"
#include "exception_dtor_10327511.h"

uint32_t exception_operator_assign(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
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
        { *out_edx = in_edx; t1 = exception_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, out_edx); }
        t2 = (*out_edx);
        *out_edx = t2;
        exception_ctor_QAEABV0Z(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), arg1, reg_edi, (*out_edx), (pnx_sp0_src - 0xcu), &reg_ecx, out_edx);
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
