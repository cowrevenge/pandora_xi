/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1002d310.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_inner_step_1002d310.h"

uint32_t CYyOs2VtxBuffer_CYyOs2VtxBuffer_OnMove_inner_step(uint32_t pnx_entry, struct CYyOs2VtxBuffer *self, uint32_t in_eax, uint32_t in_ecx)
{
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x1002d317u: eax = in_eax; self = XI_CAST(struct CYyOs2VtxBuffer *, in_ecx); goto E_1002d317;
    case 0x1002d324u: eax = in_eax; self = XI_CAST(struct CYyOs2VtxBuffer *, in_ecx); goto E_1002d324;
    default: break;
    }
E_1002d310:
    if ((self->field_0x34) == 0u) goto L_1002d324;
    eax = (self->field_0x34);
E_1002d317:
    t1 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (78));
    self->field_0x6e = (uint32_t)(t1);
;
    return (t1 & 0xffffff00u) | 1u;
L_1002d324: ;
E_1002d324:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x4eu) + (0));
    self->field_0x6e = (uint32_t)(t2);
;
    return (t2 & 0xffffff00u) | 1u;
    return eax;
}
