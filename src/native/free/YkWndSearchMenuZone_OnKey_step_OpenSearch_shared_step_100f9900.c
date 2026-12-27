/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f9900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step_100f9900.h"

uint32_t YkWndSearchMenuZone_OnKey_step_OpenSearch_shared_step(uint32_t arg1)
{
uint32_t ecx;

    if (arg1 != 0u)
    {
        ecx = arg1;
        goto L_100f9912;
    }
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u) goto L_100f991b;
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
L_100f9912: ;
    return xi_ld8(XI_PTR(unsigned char *, ecx) + (265702));
L_100f991b: ;
    return 0u;
    return 0u;
}
