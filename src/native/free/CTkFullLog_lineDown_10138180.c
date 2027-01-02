/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138180 */
#define XI_TYPED
#include "CTkFullLog_lineDown_10138180.h"
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"
#include "CTkMsgWinData_StoreStrageNextData_1012a730.h"

uint32_t CTkFullLog_lineDown(struct o_10138180_0 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    if (((int32_t)self->f_20) <= 0)
    {
        eax = self->f_20;
        *out_edx = in_edx;
        {
            pnx_callee_eax = eax;
            t1 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((struct o_10129c20_0 *)g_10578158, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t2 = (*out_edx);
        t3 = self->f_54;
        *out_edx = t2;
        {
            pnx_callee_eax = reg_eax;
            t4 = (XI_AT(-24) CTkMsgWinData_StoreStrageNextData(0u, (struct o_1012a730_1 *)g_10578158, t3, 0u, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, (struct o_1012a730_1 *)reg_ebp, (struct o_10126c60_14 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (*out_edx);
        if (((uint8_t)t4) == 0u)
        {
            eax = t4;
            edx = t5;
            edi = (uint32_t)((int16_t)t1);
            self->f_24 = (uint8_t)1u;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            eax = t4;
            edx = t5;
            edi = (uint32_t)((int16_t)t1);
            self->f_20 = (uint32_t)((uint32_t)self->f_20 - 1u);
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        }
        {
            pnx_callee_eax = eax;
            t6 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((struct o_10129c20_0 *)g_10578158, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        }
        t7 = (((uint32_t)((int16_t)t6)) + (uint32_t)self->f_20) - edi;
        self->f_20 = t7;
    }
    else
    {
        eax = self->f_20;
        self->f_20 = (uint32_t)((uint32_t)eax - 1u);
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
    if (((int32_t)self->f_20) >= 0)
    {
        eax = self->f_20;
        goto L_101381ed;
    }
    eax = self->f_20;
    self->f_20 = (uint32_t)((uint32_t)eax + 0x64u);
    return (((uint32_t)eax + 0x64u) & 0xffffff00u) | ((uint8_t)ebx);
L_101381ed:;
    if (((int32_t)eax) >= 100)
    {
        self->f_20 = (uint32_t)((uint32_t)eax - 0x64u);
        eax = (uint32_t)eax - 0x64u;
    }
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_lineDown(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) CTkFullLog_lineDown((struct o_10138180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
