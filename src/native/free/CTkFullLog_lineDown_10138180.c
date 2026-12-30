/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10138180 */
#define XI_TYPED
#include "CTkFullLog_lineDown_10138180.h"

/* not converted yet: CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"
#define CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(a0, a1) (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkMsgWinData_StoreStrageNextData */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_StoreStrageNextData_1012a730.h"
#ifdef XI_STACK
#define CTkMsgWinData_StoreStrageNextData(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(CTkMsgWinData_StoreStrageNextData)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define CTkMsgWinData_StoreStrageNextData(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(CTkMsgWinData_StoreStrageNextData)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t CTkMsgWinData_StoreStrageNextData(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_StoreStrageNextData(sp, ...) (CTkMsgWinData_StoreStrageNextData)(__VA_ARGS__)
#endif
uint32_t CTkFullLog_lineDown(struct o_10138180_0 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    uint32_t edi = (uint32_t)in_edx;
    uintptr_t edx = in_edx;
    uintptr_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uint32_t t6;
    uint32_t t7;
    if (((int32_t)self->f_20) <= 0)
    {
        eax = self->f_20;
        *out_edx = in_edx;
        t1 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(g_10578158, &pnx_callee_eax), pnx_callee_eax);
        t2 = (*out_edx);
        t3 = self->f_54;
        *out_edx = t2;
        t4 = CTkMsgWinData_StoreStrageNextData(-12, 0x0u, g_10578158, t3, 0u, in_df, in_ebp, ebx, edi, edx, in_esi, in_ebp, ebx, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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
            self->f_20 = (uint32_t)(self->f_20 - 1u);
            ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
        }
        t6 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(g_10578158, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
        t7 = (((uint32_t)((int16_t)t6)) + self->f_20) - edi;
        self->f_20 = t7;
    }
    else
    {
        eax = self->f_20;
        self->f_20 = (uint32_t)(((uint32_t)eax) - 1u);
        ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
    }
    if (((int32_t)self->f_20) >= 0)
    {
        eax = self->f_20;
        goto L_101381ed;
    }
    eax = self->f_20;
    self->f_20 = (uint32_t)(((uint32_t)eax) + 0x64u);
    return ((((uint32_t)eax) + 0x64u) & 0xffffff00u) | ((uint8_t)((uint32_t)ebx));
L_101381ed:;
    if (((int32_t)((uint32_t)eax)) >= 100)
    {
        self->f_20 = (uint32_t)(((uint32_t)eax) - 0x64u);
        eax = ((uint32_t)eax) - 0x64u;
    }
    return (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)((uint32_t)ebx));
    return (uint32_t)eax;
}

#undef CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo
#undef CTkMsgWinData_StoreStrageNextData

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_lineDown(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a6) CTkFullLog_lineDown((struct o_10138180_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7)))
