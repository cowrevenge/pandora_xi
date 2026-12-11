/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f1120.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItem_GetCurData_101f1120.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t YkWndItem_GetCurData(unsigned char *self)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_ecx));
    if (xi_ld32(self + (88)) == 0u) goto L_101f114d;
    eax = t1;
    edx = xi_ld32(self + (88));
    if ((int32_t)eax < 0) goto L_101f114d;
    if ((int32_t)eax >= (int16_t)xi_ld16(self + (80))) goto L_101f114d;
    return xi_ld32(XI_PTR(unsigned char *, eax * 0x54u + edx + 0x48u));
L_101f114d: ;
    return 0u;
    return eax;
}
