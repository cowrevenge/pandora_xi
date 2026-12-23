/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10110bf0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtSubSlot_FDtSubSlot_assign_10110bf0.h"
#include "FDtSubSlot_FDtSubSlot_read_members_10112590.h"
#include "GNString__shareData_10109260.h"

uint32_t FDtSubSlot_FDtSubSlot_assign(struct FDtSubSlot *self, uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if (self != arg1)
    {
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (FDtSubSlot_FDtSubSlot_read_members(XI_PTRP(uint32_t *, self), XI_CAST(uint32_t *, arg1)), 0u);
        t1 = (*out_edx);
        t2 = xi_ld32(XI_PTR(unsigned char *, arg1) + (8));
        self->field_0x8 = (uint32_t)(t2);
;
        *out_edx = t1;
        GNString__shareData(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu), arg1 + 0xcu, (*out_edx), (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t3 = (*out_edx);
        self->field_0x14 = (uint8_t)(xi_ld8(XI_PTR(unsigned char *, arg1) + (20)));
;
    }
return (uint32_t)(uintptr_t)(self);
    return 0u;
}
