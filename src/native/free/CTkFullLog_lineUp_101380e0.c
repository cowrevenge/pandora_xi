/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101380e0 */
#define XI_TYPED
#include "CTkFullLog_lineUp_101380e0.h"

/* not converted yet: CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo_10129c60.h"
#define CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(a0, a1) (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo)((uint32_t *)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo(uintptr_t, uintptr_t *);
#endif
/* not converted yet: CTkMsgWinData_StoreStragePrevData */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_StoreStragePrevData_1012a650.h"
#ifdef XI_STACK
#define CTkMsgWinData_StoreStragePrevData(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(CTkMsgWinData_StoreStragePrevData)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define CTkMsgWinData_StoreStragePrevData(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(CTkMsgWinData_StoreStragePrevData)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t CTkMsgWinData_StoreStragePrevData(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMsgWinData_StoreStragePrevData(sp, ...) (CTkMsgWinData_StoreStragePrevData)(__VA_ARGS__)
#endif
uint32_t CTkFullLog_lineUp(struct o_101380e0_0 *self, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx = in_ebx;
    struct o_100024f0_v63 *ecx;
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
    if (((uint8_t)((uint32_t)ebx)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)ebx));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)ebx));
        self->f_24 = (uint8_t)0u;
    }
    return (uint32_t)eax;
L_10138113:;
    *out_edx = edx;
    t1 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((uintptr_t)ecx, out_eax), (uint32_t)(*out_eax));
    t2 = (*out_edx);
    t3 = self->f_54;
    *out_eax = t3;
    *out_edx = t2;
    t4 = CTkMsgWinData_StoreStragePrevData(-24, 0x0u, (uintptr_t)g_10578158, t3, 0u, in_df, in_ebp, ebx, edi, edx, in_esi, in_ebp, ebx, edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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
    t6 = (CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo((uintptr_t)g_10578158, out_eax), (uint32_t)(*out_eax));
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
    return (uint32_t)eax;
}

#undef CTkMsgWinData_CTkMsgWinData_GetTailBufferLineNo
#undef CTkMsgWinData_StoreStragePrevData

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkFullLog_lineUp(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CTkFullLog_lineUp((struct o_101380e0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
