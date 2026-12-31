/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10197f90 */
#define XI_TYPED
#include "FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig_10197f90.h"
#include "FsConfig_setConfigValue_10193830.h"

uint32_t FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig(struct o_10197f90_0 *self, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = self->a_1c[5];
    *out_edx = in_edx;
    t2 = (uint32_t)((XI_AT(-16) FsConfig_setConfigValue(0x32u, t1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    t4 = self->a_1c[6];
    *out_ecx = t4;
    t5 = (uint32_t)((XI_AT(-24) FsConfig_setConfigValue(0x33u, t4, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = self->a_1c[7];
    *out_ecx = t6;
    *out_edx = t7;
    ((XI_AT(-32) FsConfig_setConfigValue(0x34u, t7, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t8 = (*out_ecx);
    t9 = (*out_edx);
    t10 = self->a_1c[8];
    *out_edx = t9;
    t11 = (uint32_t)((XI_AT(-40) FsConfig_setConfigValue(0x35u, t10, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t12 = (*out_edx);
    t13 = self->a_1c[9];
    *out_edx = t12;
    t14 = ((XI_AT(-48) FsConfig_setConfigValue(0x47u, t13, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig(a0, a1, a2, a3, a4) (XI_SP(a2) FsChatFilterConfigMenu_FsChatFilterConfigMenu_saveConfig((struct o_10197f90_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
