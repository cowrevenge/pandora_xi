/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step_10207990.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "menu_statpup_OnDrawCalc_shared_step_10207960.h"

uint32_t YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld32(self + (8)) == 0u) goto L_102079bd;
    eax = xi_ld32(self + (8));
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (76));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = menu_statpup_OnDrawCalc_shared_step(t1);
    t3 = in_ecx;
    t4 = machine_edx;
    t5 = (t3 & 0xffffff00u) | xi_ld8(self + (28));
    t6 = CheckUse_i_shared_step_a(t5, 0x1200u, t2, eax);
    return (uint8_t)t6;
L_102079bd: ;
    return 0u;
    return eax;
}
