/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032744f.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "exception_scalar_deleting_dtor_1032744f.h"
#include "exception_dtor_10327511.h"
#include "operator_delete_10311bf0.h"

uint32_t exception_scalar_deleting_dtor(unsigned char *self, uint32_t flags, uint32_t eax, uint32_t ecx, uint32_t entry_esi, uint32_t esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_esi, uint32_t in_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_eax = eax;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edx = in_edx;
    uint32_t v_eax;
    uint32_t v_ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    { reg_edx = in_edx; t1 = exception_dtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0x8u), &pnx_callee_eax, &reg_ecx, &reg_edx); }
    t2 = reg_ecx;
    t3 = reg_edx;
    v_eax = t1;
    v_ecx = t2;
    edx = t3;
    if (flags & 1u)
    {
        operator_delete((uint32_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx);
        t4 = reg_edx;
        edx = t4;
    }
    *out_esi = entry_esi;
    reg_edx = edx;
    return (uint32_t)(uintptr_t)(self);
}
