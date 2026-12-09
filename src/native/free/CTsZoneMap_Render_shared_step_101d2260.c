/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d2260.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTsZoneMap_Render_shared_step_101d2260.h"

void CTsZoneMap_Render_shared_step(uint32_t arg1, uint32_t arg2)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;

    if ((arg1 | arg2) != 0u) goto L_101d227d;
    XI_GLOBAL(uint32_t, 0x10663188u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1066318cu) = (uint32_t)(0u);
;
    return;
L_101d227d: ;
    if ((((XI_GLOBAL(uint32_t, 0x10663188u)) & arg1) | ((XI_GLOBAL(uint32_t, 0x1066318cu)) & arg2)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066318cu));
        ecx = (XI_GLOBAL(uint32_t, 0x10663188u));
        goto L_101d22b0;
    }
    eax = (XI_GLOBAL(uint32_t, 0x1066318cu));
    ecx = (XI_GLOBAL(uint32_t, 0x10663188u));
    t1 = ecx & ~arg1;
    XI_GLOBAL(uint32_t, 0x10663188u) = (uint32_t)(t1);
;
    t2 = eax & ~arg2;
    XI_GLOBAL(uint32_t, 0x1066318cu) = (uint32_t)(t2);
;
    return;
L_101d22b0: ;
    XI_GLOBAL(uint32_t, 0x10663188u) = (uint32_t)(ecx | arg1);
;
    XI_GLOBAL(uint32_t, 0x1066318cu) = (uint32_t)(eax | arg2);
;
    return;
}
