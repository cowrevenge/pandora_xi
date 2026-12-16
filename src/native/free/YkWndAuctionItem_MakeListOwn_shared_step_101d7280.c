/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7280.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionItem_MakeListOwn_shared_step_101d7280.h"

uint32_t YkWndAuctionItem_MakeListOwn_shared_step(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if ((uint16_t)(XI_GLOBAL(uint32_t, 0x1037ed68u)) == 0u) goto L_101d72a5;
    eax = (XI_GLOBAL(uint32_t, 0x1037ed68u));
    ecx = 0u;
L_101d7290: ;
    if ((uint32_t)(int16_t)eax == arg1) goto L_101d72a8;
    eax = (uint32_t)(int16_t)eax;
    if (xi_ld16(XI_PTR(unsigned char *, 0x1037ed6cu + ecx * 4u)) != 0u)
    {
        eax = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, 0x1037ed6cu + ecx * 4u));
        ecx = ecx + 1u;
        goto L_101d7290;
    }
L_101d72a5: ;
    return 0u;
L_101d72a8: ;
return (uint32_t)(uintptr_t)((uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, 0x1037ed6au + ecx * 4u)));
    return eax;
}
