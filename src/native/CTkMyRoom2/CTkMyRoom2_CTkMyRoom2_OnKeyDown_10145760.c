/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10145760 */
#define XI_TYPED
#include "CTkMyRoom2_CTkMyRoom2_OnKeyDown_10145760.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "MogStorageMenu_open_10145c70.h"
#include "PostBoxMenu_open_10145ba0.h"
#include "YkMyroom_fn_101cc0d0_101cc0d0.h"
#include "YmSePlayBeep_10037c50.h"
#include "ntGameTimeGet_101039e0.h"

uintptr_t CTkMyRoom2_CTkMyRoom2_OnKeyDown(struct o_10145760_0 *self, uint32_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_zf, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_10145760_v42 *t7;
    uintptr_t t8;
    uintptr_t t9;
    if (((uint16_t)((uint32_t)arg_0x4)) != 6u)
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)((uint32_t)arg_0x4));
        goto L_10145784;
    }
    t1 = self->f_8;
    arg_0x8 = 1u;
    arg_0x4 = t1;
    return (XI_AT(0) CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac((uintptr_t)(&g_10621838), (struct o_1015e790_1 *)arg_0x4, arg_0x8, t1, in_edx, &pnx_callee_eax, out_edx));
L_10145784:;
    if (((uint16_t)eax) != 5u)
    {
        edx = in_edx;
        goto L_10145807;
    }
    *out_ecx = (uintptr_t)self;
    t2 = (uint32_t)(XI_AT(-12) YkMyroom_fn_101cc0d0((uintptr_t)((struct o_10145760_0 *)(*out_ecx)), 4u, 0u, eax, reg_ebx, in_edx, &pnx_callee_ebx, out_ecx, out_edx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        ecx = t3;
        edx = t4;
        goto L_101457a2;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t5 = (XI_AT(-4) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t6 = (*out_edx);
    *out_edx = t6;
    return t5;
L_101457a2:;
    *out_edx = edx;
    t7 = g_105782b4;
    {
        pnx_callee_eax = (*out_eax);
        t8 = ((XI_AT(-8) ntGameTimeGet(&pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t9 = (*out_edx);
    if ((uint32_t)t7->f_18 < (uint32_t)t8)
    {
        edx = t9;
        goto L_101457be;
    }
    eax = t8;
    ecx = t7->f_18;
    edx = t9;
    *out_eax = eax;
    *out_edx = edx;
    t10 = (XI_AT(-4) YmSePlayBeep((void **)ecx, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, out_ecx, out_edx));
    t11 = (*out_edx);
    *out_edx = t11;
    return t10;
L_101457be:;
    if (((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) == 1u)
    {
        eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
        goto L_101457f6;
    }
    eax = ((uint32_t)((int16_t)((uint16_t)((uint32_t)arg_0x8)))) - 1u;
    if (((uint32_t)eax) == 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_101457e2;
    }
    eax = ((uint32_t)eax) - 1u;
    if (((uint32_t)eax) != 1u)
    {
        eax = ((uint32_t)eax) - 1u;
        goto L_10145807;
    }
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-16) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_103715f8), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    *out_edx = t13;
    return t12;
L_101457e2:;
    if (g_105782c8 == 0)
    {
        goto L_10145807;
    }
    ecx = (uintptr_t)g_105782c8;
    *out_eax = (uint32_t)eax;
    *out_edx = edx;
    t14 = ((XI_AT(-8) PostBoxMenu_open((struct o_10134d50_0 *)((struct o_101450c0_v33 *)ecx), 1u, reg_ebx, reg_edi, reg_esi, in_zf, &pnx_callee_eax, out_edx)), pnx_callee_eax);
    t15 = (*out_edx);
    *out_edx = t15;
    return t14;
L_101457f6:;
    if (g_105782d0 != 0)
    {
        ecx = (uintptr_t)g_105782d0;
        *out_eax = (uint32_t)eax;
        *out_edx = edx;
        t16 = (uint32_t)(XI_AT(-8) MogStorageMenu_open((struct o_10134d50_0 *)((struct o_101450c0_v33 *)ecx), 1u, reg_ebx, reg_edi, reg_esi, in_zf));
        t17 = (*out_edx);
        eax = t16;
        edx = t17;
    }
L_10145807:;
    *out_edx = edx;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMyRoom2_CTkMyRoom2_OnKeyDown(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a7) CTkMyRoom2_CTkMyRoom2_OnKeyDown((struct o_10145760_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
