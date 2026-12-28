/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10084740.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiSortActorElem_OnDraw_10084740.h"

uint32_t XiSortActorElem_OnDraw(unsigned char *self, uint32_t arg1)
{
uint32_t eax = 0u;
    uint32_t ecx;

    if (xi_ld32(self + (112)) == 0u) goto L_10084773;
    eax = xi_ld32(self + (112));
    xi_st8(XI_PTR(unsigned char *, eax) + (239), (uint8_t)((uint8_t)arg1));
    if ((uint8_t)arg1 == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (300));
        goto L_10084767;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (300));
    xi_st32(XI_PTR(unsigned char *, eax) + (300), (uint32_t)(ecx | 0x40u));
    return (uint32_t)(eax);
L_10084767: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (300), (uint32_t)(ecx & 0xffffffbfu));
    return (uint32_t)(eax);
L_10084773: ;
    XI_GLOBAL(uint32_t, 0x1047d614u) = (uint32_t)(arg1);
;
    return (uint32_t)(eax);
}
