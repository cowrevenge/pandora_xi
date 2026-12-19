/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10151c30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_IsSelectedItem_10151c30.h"

uint32_t CTkTrade_IsSelectedItem(unsigned char *self, uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t esi;

    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_10151c60;
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    eax = eax + 0x194c0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    esi = 0u;
L_10151c45: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_10151c57;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (6)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (6));
        goto L_10151c57;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (6));
    if ((uint8_t)arg1 == (uint8_t)ecx) goto L_10151c66;
L_10151c57: ;
    if ((int32_t)(esi + 1u) < 10)
    {
        eax = eax + 8u;
        esi = esi + 1u;
        goto L_10151c45;
    }
L_10151c60: ;
    return 0u;
L_10151c66: ;
    return xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    return eax;
}
