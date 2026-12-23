/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100369a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSoundElem_GetPrev_100369a0.h"
#include "YmSoundElem_find_previous_in_list_100369d0.h"

void YmSoundElem_GetPrev(unsigned char *self, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YmSoundElem_find_previous_in_list((uint32_t)(uintptr_t)(self), &pnx_callee_eax), 0u));
    if (t1 == 0u) goto L_100369ba;
    eax = t1;
    t2 = xi_ld32(self + (404));
    xi_st32(XI_PTR(unsigned char *, eax) + (404), (uint32_t)(t2));
    return;
L_100369ba: ;
    t3 = xi_ld32(self + (404));
    XI_GLOBAL(uint32_t, 0x104638f8u) = (uint32_t)(t3);
;
    return;
}
