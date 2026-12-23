/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10047b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ElemOffset_GetOffsetVec_10047b80.h"
#include "CMoSpline_GetData_10063b70.h"

uint32_t ElemOffset_GetOffsetVec(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    ;
    switch (pnx_entry)
    {
    case 0x10047b87u: eax = in_eax; in_edx = (*out_edx); goto E_10047b87;
    case 0x10047b8bu: eax = in_eax; in_edx = (*out_edx); goto E_10047b8b;
    case 0x10047b95u: eax = in_eax; in_edx = (*out_edx); goto E_10047b95;
    case 0x10047b9fu: eax = in_eax; in_edx = (*out_edx); goto E_10047b9f;
    default: break;
    }
E_10047b80:
    if (xi_ld32(self + (4)) == 0u) goto L_10047b9f;
    eax = xi_ld32(self + (4));
E_10047b87:
    if (eax == 0u) goto L_10047b95;
E_10047b8b:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (CMoSpline_GetData(xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + 0x30u, (uint32_t *)(uintptr_t)(out_eax)), *out_eax);
L_10047b95: ;
E_10047b95:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    return (CMoSpline_GetData(0x30u, (uint32_t *)(uintptr_t)(out_eax)), *out_eax);
L_10047b9f: ;
E_10047b9f:
    return 0x10353718u;
    return eax;
}
