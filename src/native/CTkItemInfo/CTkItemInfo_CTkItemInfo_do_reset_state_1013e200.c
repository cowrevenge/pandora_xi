/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013e200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemInfo_CTkItemInfo_do_reset_state_1013e200.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"

uint32_t CTkItemInfo_CTkItemInfo_do_reset_state(struct CTkItemInfo *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if ((uint16_t)arg1 != 0u) goto L_1013e21a;
    *out_eax = in_eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (CTkItemInfo_fn_1013bf40((uint32_t)(uintptr_t)(self), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), (*out_eax));
    return t1;
L_1013e21a: ;
    if ((self->field_0x24) != (uint16_t)arg1) goto L_1013e22c;
    if ((self->field_0x348) == arg2)
    {
        eax = in_eax;
        goto L_1013e251;
    }
L_1013e22c: ;
    pnx_esp = pnx_sp0_src - 0xcu;
    (CTkItemInfo_fn_1013bf40((uint32_t)(uintptr_t)(self), out_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), (*out_eax));
    t2 = (*out_ecx);
    self->field_0x24 = (uint16_t)((uint16_t)arg1);
;
    self->field_0x348 = (uint32_t)(arg2);
;
    self->field_0x374 = (uint32_t)(arg4);
;
    self->field_0x3a7 = (uint8_t)((uint8_t)arg3);
;
    eax = arg4;
L_1013e251: ;
    return eax;
}
