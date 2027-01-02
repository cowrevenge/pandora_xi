/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10153b30 */
#define XI_TYPED
#include "TargetMenu_LoadMessageBlocksSetB_10153b30.h"
#include "StringPageLoad_10152ff0.h"

void TargetMenu_LoadMessageBlocksSetB(uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    uintptr_t in0_ecx = (*out_ecx);
    uintptr_t self = in0_ecx;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    reg_ebx = in_ebx & 0xffffff00u;
    *out_ecx = self;
    *out_edx = in_edx;
    t1 = (XI_AT(-16) StringPageLoad(0u, 0x3fu, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10153b65;
    }
    reg_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (XI_AT(-16) StringPageLoad(8u, 0x30u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    eax = t4;
    ecx = t5;
    edx = t6;
    if (((uint8_t)eax) == 0u)
    {
        goto L_10153b65;
    }
    reg_ebx = in_ebx & 0xffffff00u;
    *out_eax = eax;
    t7 = (XI_AT(-16) StringPageLoad(0xau, 0x32u, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx));
    eax = t7;
    if (((uint8_t)eax) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | 1u;
        goto L_10153b67;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | 1u;
L_10153b65:;
    eax = (uint32_t)eax & 0xffffff00u;
L_10153b67:;
    reg_ebx = in_ebx;
    {
        *out_eax = (uint32_t)eax;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_LoadMessageBlocksSetB(a0, a1, a2, a3) (XI_SP(a0) TargetMenu_LoadMessageBlocksSetB((uintptr_t *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3)))
