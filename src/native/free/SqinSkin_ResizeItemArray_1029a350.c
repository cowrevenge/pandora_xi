/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1029a350 */
#define XI_TYPED
#include "SqinSkin_ResizeItemArray_1029a350.h"
#include "sqMemRealloc_10275eb0.h"

uint32_t SqinSkin_ResizeItemArray(struct o_1029a350_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax = in_eax;
    uintptr_t t1;
    uintptr_t t2;
    if (arg1 == 0)
    {
        eax = in_eax;
        goto L_1029a38f;
    }
    if (((int32_t)arg2) <= 0)
    {
        eax = in_eax;
        goto L_1029a38f;
    }
    t1 = arg1->f_38;
    t2 = (XI_AT(-28) sqMemRealloc(0u, (struct o_102751f0_9 *)t1, (void *)(intptr_t)0x195u, (uint32_t)arg2 * 4u, (uintptr_t)(&g_103bc310), 0x195u, eax, in_ebp, in_ebx, in_edi, in_edx, in_esi, (struct o_1010beb0_21 *)in_ebp, in_ebx, in_edi, (struct x_XiDateTime *)in_esi, t1, (uint32_t)arg2 * 4u, (uintptr_t)(&g_103bc310), 0x195u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    if (t2 == 0)
    {
        eax = t2;
        goto L_1029a38f;
    }
    eax = t2;
    arg1->f_40 = arg2;
    arg1->f_38 = eax;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_1029a38f:;
    return (uint32_t)eax & 0xffffff00u;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqinSkin_ResizeItemArray(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a8) SqinSkin_ResizeItemArray((struct o_1029a350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7)))
