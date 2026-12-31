/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10162540 */
#define XI_TYPED
#include "CTkDrawMessageWindow_OnRecvRequest_10162540.h"

/* not converted yet: CTkMsgWinData_CTkMsgWinData_Init */
#ifdef XI_JUDGE32
#include "CTkMsgWinData_CTkMsgWinData_Init_10127250.h"
#define CTkMsgWinData_CTkMsgWinData_Init(a0, a1, a2, a3) (CTkMsgWinData_CTkMsgWinData_Init)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3))
#else
extern void CTkMsgWinData_CTkMsgWinData_Init(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uint32_t CTkDrawMessageWindow_OnRecvRequest(struct o_10162540_0 *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_ecx = 0u;
    uint32_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    if (arg1 != 0x200u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        *out_eax = in_eax;
        *out_edx = in_edx;
        t1 = (CTkMsgWinData_CTkMsgWinData_Init((uintptr_t)self->f_18, out_eax, &pnx_callee_ecx, out_edx), (uint32_t)(*out_eax));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    *out_edx = edx;
    return eax;
}

#undef CTkMsgWinData_CTkMsgWinData_Init

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkDrawMessageWindow_OnRecvRequest(a0, a1, a2, a3, a4, a5, a6) CTkDrawMessageWindow_OnRecvRequest((struct o_10162540_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))
