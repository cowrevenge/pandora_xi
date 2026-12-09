/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_fn_1001e2f0_1001e2f0.h"

void YmCameraManager_fn_1001e2f0(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax)
{
if ((XI_GLOBAL(uint32_t, 0x10456db0u)) != 0u) goto L_1001e301;
    if ((uint8_t)arg1 != 0u) goto L_1001e309;
L_1001e301: ;
    if ((uint8_t)arg2 == 0u) goto L_1001e310;
L_1001e309: ;
    XI_GLOBAL(uint32_t, 0x10456db1u) = (uint8_t)(0u);
;
L_1001e310: ;
    XI_GLOBAL(uint32_t, 0x10456db0u) = (uint8_t)((uint8_t)arg1);
;
    XI_GLOBAL(uint32_t, 0x10456db4u) = (uint32_t)(arg3);
;
    return;
}
