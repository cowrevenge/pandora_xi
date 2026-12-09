/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d75d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BetYnCallBack_shared_step_101d75d0.h"

uint32_t BetYnCallBack_shared_step(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;

    if ((int32_t)(-((uint8_t)arg1 != 0u) + 8u) <= 0)
    {
        eax = 0u;
        goto L_101d75fa;
    }
    eax = 0u;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x2cc8cu;
L_101d75ed: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == 0u) goto L_101d75fd;
    if ((int32_t)(eax + 1u) < (int32_t)(-((uint8_t)arg1 != 0u) + 8u))
    {
        eax = eax + 1u;
        ecx = ecx + 0x28u;
        goto L_101d75ed;
    }
    eax = eax + 1u;
L_101d75fa: ;
    eax = 0xffffffffu;
L_101d75fd: ;
    return eax;
    return eax;
}
