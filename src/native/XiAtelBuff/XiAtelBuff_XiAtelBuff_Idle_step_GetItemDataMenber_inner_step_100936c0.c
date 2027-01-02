/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100936c0 */
#define XI_TYPED
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_100936c0.h"
#include "Acter_ResolveEntryNames_shared_step_100935c0.h"
#include "XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_step_DrawColor_shared_step_a_10093460.h"

void XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step(uintptr_t self, struct o_10001520_v178 *arg1, uintptr_t in_eax, uintptr_t *out_eax, uintptr_t *out_ecx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    t1 = ((uint32_t)in_eax & 0xffffff00u) | ((struct o_100936c0_0 *)self)->f_213_1;
    t2 = ((uint32_t)self & 0xffffff00u) | ((struct o_100936c0_0 *)self)->f_212_1;
    *out_eax = t1;
    *out_ecx = t2;
    t3 = (XI_AT(-32) XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step_step_DrawColor_shared_step_a(arg1, 0x20u, self + 0x214u, t2, t1, 0u, (uint32_t)reg_ebp, (uint32_t)reg_ebx, reg_edi, (uint32_t)reg_esi, out_ecx, &reg_edx));
    t4 = (*out_ecx);
    t5 = (t3 & 0xffffff00u) | ((struct o_100936c0_0 *)self)->f_213_1;
    t6 = ((uint32_t)t4 & 0xffffff00u) | ((struct o_100936c0_0 *)self)->f_212_1;
    ((XI_AT(-52) Acter_ResolveEntryNames_shared_step(arg1, 0x18u, self + 0x235u, t6, t5, 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, &reg_edx)), pnx_callee_eax);
    ((struct o_100936c0_0 *)self)->f_234 = (uint8_t)0u;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step(a0, a1, a2, a3, a4, a5) (XI_SP(a3) XiAtelBuff_XiAtelBuff_Idle_step_GetItemDataMenber_inner_step((uintptr_t)(uintptr_t)(a0), (struct o_10001520_v178 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
