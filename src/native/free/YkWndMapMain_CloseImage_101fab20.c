/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fab20 */
#define XI_TYPED
#include "YkWndMapMain_CloseImage_101fab20.h"
#include "YkWindows_CanShowMapTitle_101faab0.h"
#include "YkWndMapMain_draw_marks_101fab40.h"

uint32_t YkWndMapMain_CloseImage(struct o_101faaf0_0 *self, uintptr_t in_edx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = (YkWindows_CanShowMapTitle((struct o_101faab0_0 *)self, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    if (((uint8_t)eax) != 0u)
    {
        esi = 0u;
    L_101fab2f:;
        *out_edx = edx;
        t3 = ((XI_AT(-16) YkWndMapMain_draw_marks((struct o_101f8d50_1 *)self, esi, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
        if (((int32_t)((uint32_t)esi + 1u)) < 10)
        {
            esi = (uint32_t)esi + 1u;
            goto L_101fab2f;
        }
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_CloseImage(a0, a1, a2, a3) (XI_SP(a2) YkWndMapMain_CloseImage((struct o_101faaf0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3)))
