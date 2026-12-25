/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_103274f2.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "exception_operator_assign_103274f2.h"
#include "exception_ctor_QAEABV0Z_103274a8.h"
#include "exception_dtor_10327511.h"

uint32_t exception_operator_assign(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(exception_dtor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
        t2 = (*out_edx);
        *out_edx = t2;
        exception_ctor_QAEABV0Z((unsigned char *)(uintptr_t)(uintptr_t)(self), arg1, 0u, edx, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        edx = t3;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return 0u;
}
