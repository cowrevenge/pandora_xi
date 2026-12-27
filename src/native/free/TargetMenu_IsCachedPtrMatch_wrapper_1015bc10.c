/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015bc10 */
#define XI_TYPED
#include "TargetMenu_IsCachedPtrMatch_wrapper_1015bc10.h"
#include "CTkItemData_CTkItemData_do_BitFilterCalc_1015bbd0.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"

uintptr_t TargetMenu_IsCachedPtrMatch_wrapper(void *self, struct o_10159fb0_v9 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1015bbd0_v34 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_eax = (uintptr_t)arg1;
    *out_edx = in_edx;
    t1 = (XI_AT(-8) CTkItemData_CTkItemData_do_BitFilterCalc(0u, self, (uintptr_t)arg1, eax, in_ebp, in_ebx, in_edi, edx, in_esi, (void *)in_edi, out_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    if (t1 == 0)
    {
        edx = t2;
        goto L_1015bc37;
    }
    eax = (uintptr_t)t1;
    ecx = (uintptr_t)t1;
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    t3 = TargetMenu_IsCachedPtrMatch((struct o_1015b190_0 *)((struct o_1015bbd0_v34 *)ecx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if (((uint8_t)t3) == 0u)
    {
        edx = t5;
        goto L_1015bc37;
    }
    eax = t3;
    ecx = t4;
    edx = t5;
    *out_edx = edx;
    t6 = XI_CALL_AT(0, (uintptr_t)c_10159ff0, 0x7u, (uintptr_t)eax, (uintptr_t)ecx, (uintptr_t)(*out_edx), 2u, (uintptr_t)ecx, (uintptr_t)0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1015bc37:;
    *out_edx = edx;
    return 0u;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_IsCachedPtrMatch_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) TargetMenu_IsCachedPtrMatch_wrapper((void *)(uintptr_t)(a0), (struct o_10159fb0_v9 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
