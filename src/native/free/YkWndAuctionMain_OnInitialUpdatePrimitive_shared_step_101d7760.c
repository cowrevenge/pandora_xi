/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7760.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_101d7760.h"
#include "YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step_101d7620.h"

uint32_t YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = arg1;
    t1 = YkWndAuctionMain_OnInitialUpdatePrimitive_shared_step_shared_step(arg1, edx, edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = in_edx;
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101d7771;
    }
    eax = t1;
    return eax;
L_101d7771: ;
    return (eax & 0xffffff00u) | (int8_t)xi_ld8(XI_PTR(unsigned char *, ecx + edx + 0x530u)) > 0;
    return eax;
}
