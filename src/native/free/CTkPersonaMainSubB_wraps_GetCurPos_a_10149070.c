/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMainSubB_wraps_GetCurPos_a_10149070.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t CTkPersonaMainSubB_wraps_GetCurPos_a(unsigned char *self)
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
    if ((int32_t)t1 < 0)
    {
        eax = t1;
        goto L_101490af;
    }
    eax = t1;
    if ((int32_t)eax >= (int8_t)xi_ld8(self + (81))) goto L_101490af;
    if (xi_ld32(self + (56)) == 0u) goto L_101490ab;
    edx = xi_ld32(self + (56));
    if ((int32_t)eax >= (int16_t)xi_ld16(self + (32))) goto L_101490ab;
    if (eax * 0x54u + edx == 0u) goto L_101490ab;
    eax = eax * 0x54u + edx;
    return xi_ld32(XI_PTR(unsigned char *, eax) + (72));
L_101490ab: ;
    return 0u;
L_101490af: ;
    return 0xffffffffu;
    return eax;
}
