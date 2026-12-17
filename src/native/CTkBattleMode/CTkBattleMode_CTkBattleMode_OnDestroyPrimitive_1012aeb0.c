/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012aeb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkBattleMode_CTkBattleMode_OnDestroyPrimitive_1012aeb0.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"

uint32_t CTkBattleMode_CTkBattleMode_OnDestroyPrimitive(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    *out_edx = in_edx;
    t1 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 0u, 0u, 0u, 0u, 0u, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (CTkHelp_SetHelpString(0u, (XI_GLOBAL(uint32_t, 0x105781f8u)), 0u), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return t3;
    return 0u;
}
