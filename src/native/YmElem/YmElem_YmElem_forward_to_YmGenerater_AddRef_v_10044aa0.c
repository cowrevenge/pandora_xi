/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10044aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmElem_YmElem_forward_to_YmGenerater_AddRef_v_10044aa0.h"
#include "YmGenerater_AddRef_v_10048100.h"

void YmElem_YmElem_forward_to_YmGenerater_AddRef_v(struct YmElem *self, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
    uint32_t t1;
    if (arg_0x4 == 0u) goto L_10044abc;
    ecx = arg_0x4;
    t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (20));
    arg_0x4 = (uint32_t)(uintptr_t)(self);
    self->field_0xfc = (uint32_t)(t1);
;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t1;
    YmGenerater_AddRef_v(ecx, t1, &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
L_10044abc: ;
    return;
}
