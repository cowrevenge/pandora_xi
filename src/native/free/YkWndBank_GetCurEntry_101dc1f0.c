/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101dc1f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndBank_GetCurEntry_101dc1f0.h"
#include "YkWndList_GetCurPos_101f7100.h"

uint32_t YkWndBank_GetCurEntry(unsigned char *self, uint32_t in_ecx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (uint32_t)(uintptr_t)(YkWndList_GetCurPos((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, (uint32_t)(uintptr_t)(self), 0u, &pnx_callee_ecx));
    t2 = in_ecx;
    if ((int16_t)xi_ld16(self + (82)) < 0) goto L_101dc225;
    eax = t1;
    ecx = (t2 & 0xffff0000u) | xi_ld16(self + (82));
    if (xi_ld32(self + (84)) == 0u) goto L_101dc225;
    esi = xi_ld32(self + (84));
    if ((int32_t)eax < 0) goto L_101dc225;
    if ((int32_t)eax >= (int16_t)ecx) goto L_101dc225;
    return xi_ld32(XI_PTR(unsigned char *, eax * 0x54u + esi + 0x48u));
L_101dc225: ;
    return 0u;
    return eax;
}
