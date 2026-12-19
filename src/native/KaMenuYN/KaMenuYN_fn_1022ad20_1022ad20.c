/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022ad20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuYN_fn_1022ad20_1022ad20.h"
#include "KaMenuEvitem_LBoxOnDrawCalc_1022ac60.h"
#include "send_0x10F_currencies_1_wrapper_wrapper_1022aca0.h"
#include "send_0x115_currencies_2_wrapper_wrapper_1022ace0.h"

void KaMenuYN_fn_1022ad20(struct KaMenuYN *self, uint32_t in_eax, uint32_t in_edx, uint32_t arg_0x4, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    send_0x10F_currencies_1_wrapper_wrapper((uint32_t)(uintptr_t)(self), t1, (uint32_t *)(uintptr_t)(out_edx)); return;
L_1022ad37: ;
    if ((uint8_t)eax != 2u) goto L_1022ad48;
    t2 = arg_0x4;
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    send_0x115_currencies_2_wrapper_wrapper((uint32_t)(uintptr_t)(self), eax, (uint32_t *)(uintptr_t)(out_edx)); return;
L_1022ad48: ;
    t3 = arg_0x4;
    arg_0x4 = (uint32_t)(t3);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    KaMenuEvitem_LBoxOnDrawCalc(XI_CAST(unsigned char *, in_edx), (uint32_t)(uintptr_t)(self), arg_0x4, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)); return;
}
