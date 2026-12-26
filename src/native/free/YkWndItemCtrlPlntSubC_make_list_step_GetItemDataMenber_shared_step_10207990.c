/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10207990.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step_10207990.h"
#include "CheckUse_i_shared_step_a_100fcbc0.h"
#include "menu_statpup_OnDrawCalc_shared_step_10207960.h"

uint32_t YkWndItemCtrlPlntSubC_make_list_step_GetItemDataMenber_shared_step(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld32(self + (8)) == 0u) goto L_102079bd;
    eax = xi_ld32(self + (8));
    t1 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, eax) + (76));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = menu_statpup_OnDrawCalc_shared_step(t1);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = (t3 & 0xffffff00u) | xi_ld8(self + (28));
    t6 = CheckUse_i_shared_step_a(t5, 0x1200u, t2, pnx_esp);
    return (uint8_t)t6;
L_102079bd: ;
    return 0u;
    return eax;
}
