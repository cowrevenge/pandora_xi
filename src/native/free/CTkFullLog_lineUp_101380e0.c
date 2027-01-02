/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101380e0 */
#define XI_TYPED
#include "CTkFullLog_lineUp_101380e0.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"
#include "CTkMsgWinData_StoreStragePrevData_1012a650.h"

uint32_t CTkFullLog_lineUp(struct o_101380e0_0 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    struct o_100024f0_v65 *ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (((int32_t)self->f_20) >= ((int32_t)(((uint32_t)((int16_t)g_10578158->f_1a)) - (uint32_t)self->f_58)))
    {
        ecx = g_10578158;
        edx = ((uint32_t)((int16_t)g_10578158->f_1a)) - (uint32_t)self->f_58;
        if (self->f_54 == 0)
        {
            eax = self->f_54;
            goto L_10138113;
        }
        eax = self->f_54;
        if (eax == 8u)
        {
            goto L_10138113;
        }
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        eax = self->f_20;
        self->f_20 = (uint32_t)((uint32_t)eax + 1u);
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
L_1013814f:;
    if (((int32_t)self->f_20) >= 0)
    {
        eax = self->f_20;
        goto L_1013815b;
    }
    eax = self->f_20;
    eax = (uint32_t)eax + 0x64u;
L_10138163:;
    self->f_20 = eax;
L_10138166:;
    if (((uint8_t)ebx) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
        self->f_24 = (uint8_t)0u;
    }
    return (uint32_t)eax;
L_10138113:;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t1 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((struct o_10129c20_0 *)ecx, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    t3 = self->f_54;
    *out_eax = t3;
    *out_edx = t2;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-24) CTkMsgWinData_StoreStragePrevData(0u, (struct o_1012a650_1 *)g_10578158, t3, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1012a650_1 *)reg_ebp, (struct o_10126c60_14 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        eax = t4;
        edx = t5;
        edi = (uint32_t)((int16_t)t1);
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        eax = t4;
        edx = t5;
        edi = (uint32_t)((int16_t)t1);
        self->f_20 = (uint32_t)((uint32_t)self->f_20 + 1u);
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
    {
        pnx_callee_eax = eax;
        t6 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((struct o_10129c20_0 *)g_10578158, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t7 = (((uint32_t)((int16_t)t6)) + (uint32_t)self->f_20) - edi;
    self->f_20 = t7;
    goto L_1013814f;
L_1013815b:;
    if (((int32_t)eax) < 100)
    {
        goto L_10138166;
    }
    eax = (uint32_t)eax - 0x64u;
    goto L_10138163;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_lineUp(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CTkFullLog_lineUp((struct o_101380e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
