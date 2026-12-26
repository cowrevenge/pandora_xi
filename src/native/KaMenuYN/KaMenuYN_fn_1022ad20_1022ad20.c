/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ad20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_fn_1022ad20_1022ad20.h"
#include "KaMenuEvitem_LBoxOnDrawCalc_1022ac60.h"
#include "send_0x10F_currencies_1_wrapper_wrapper_1022aca0.h"
#include "send_0x115_currencies_2_wrapper_wrapper_1022ace0.h"

void KaMenuYN_fn_1022ad20(struct KaMenuYN *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    if ((self->field_0x88) != 1u)
    {
        eax = (in_eax & 0xffffff00u) | (self->field_0x88);
        goto L_1022ad37;
    }
    t1 = arg_0x4;
    arg_0x4 = (uint32_t)(t1);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    send_0x10F_currencies_1_wrapper_wrapper((uint32_t)(uintptr_t)(self), t1, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_1022ad37: ;
    if ((uint8_t)eax != 2u) goto L_1022ad48;
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t2);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_edx = t2;
    send_0x115_currencies_2_wrapper_wrapper((uint32_t)(uintptr_t)(self), eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi); return;
L_1022ad48: ;
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t3);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    KaMenuEvitem_LBoxOnDrawCalc(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), pnx_esp, arg_0x4, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
}
