/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f1d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_fn_1020f1d0_1020f1d0.h"
#include "YkWndSearchMenuZone_OpenZone_1020ee70.h"

void YkWndSearchMenuZone_fn_1020f1d0(uint32_t pnx_entry, struct YkWndSearchMenuZone *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
;
    switch (pnx_entry)
    {
    case 0x1020f1edu:  goto E_1020f1ed;
    case 0x1020f202u:  goto E_1020f202;
    default: break;
    }
E_1020f1d0:
    if ((uint8_t)arg2 == 0u) goto L_1020f1f0;
E_1020f1da:
    self->field_0x6d = (uint8_t)(1u);
;
    self->field_0x6c = (uint8_t)(2u);
;
    self->field_0x70 = (uint8_t)((uint8_t)arg1);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    (YkWndSearchMenuZone_OpenZone(0u, XI_PTRP(unsigned char *, self), in_ebp, in_ebx, in_edi, (in_edx & 0xffffff00u) | (uint8_t)arg2, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
E_1020f1ed:
    return;
L_1020f1f0: ;
E_1020f1f0:
    self->field_0x6c = (uint8_t)(1u);
;
    self->field_0x6d = (uint8_t)(1u);
;
    self->field_0x70 = (uint8_t)((uint8_t)arg1);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

    (YkWndSearchMenuZone_OpenZone(0u, XI_PTRP(unsigned char *, self), in_ebp, in_ebx, in_edi, (in_edx & 0xffffff00u) | (uint8_t)arg2, in_esi, in_of, in_pf, in_sf, in_zf, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
E_1020f202:
    return;
}
