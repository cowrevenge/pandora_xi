/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019da60 */
#define XI_TYPED
#include "FsShortcutConfigMenu_OnDrawCalc_1019da60.h"
#include "FsConfig_setConfigValue_10193830.h"

uint32_t FsShortcutConfigMenu_OnDrawCalc(struct o_1019da60_0 *self, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    struct o_1012f620_v20 *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    t1 = self->f_8;
    self->f_20 = 1u;
    t1->f_5d = (uint8_t)1u;
    t2 = self->f_28;
    *out_ecx = (uintptr_t)t1;
    *out_edx = t2;
    ((XI_AT(-16) FsConfig_setConfigValue(0xa8u, t2, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    t5 = self->f_30;
    *out_edx = t4;
    t6 = (uint32_t)((XI_AT(-24) FsConfig_setConfigValue(0xabu, t5, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t7 = (*out_edx);
    t8 = self->f_34;
    *out_ecx = t8;
    t9 = (uint32_t)((XI_AT(-32) FsConfig_setConfigValue(0xacu, t8, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t10 = (*out_ecx);
    t11 = self->f_38;
    *out_ecx = t10;
    *out_edx = t11;
    ((XI_AT(-40) FsConfig_setConfigValue(0xadu, t11, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    t12 = (*out_ecx);
    t13 = (*out_edx);
    t14 = self->f_3c;
    *out_edx = t13;
    t15 = ((XI_AT(-48) FsConfig_setConfigValue(0xafu, t14, &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_OnDrawCalc(a0, a1, a2, a3) (XI_SP(a1) FsShortcutConfigMenu_OnDrawCalc((struct o_1019da60_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
