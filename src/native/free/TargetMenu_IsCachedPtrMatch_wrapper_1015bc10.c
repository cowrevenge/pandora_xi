/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015bc10 */
#define XI_TYPED
#include "TargetMenu_IsCachedPtrMatch_wrapper_1015bc10.h"
#include "TargetMenu_IsCachedPtrMatch_1015b190.h"

/* not converted yet: CTkItemData_CTkItemData_do_BitFilterCalc */
#ifdef XI_JUDGE32
#include "CTkItemData_CTkItemData_do_BitFilterCalc_1015bbd0.h"
#ifdef XI_STACK
#define CTkItemData_CTkItemData_do_BitFilterCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CTkItemData_CTkItemData_do_BitFilterCalc)((a0), (struct CTkItemData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#else
#define CTkItemData_CTkItemData_do_BitFilterCalc(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15) ((uintptr_t)(uint32_t)(CTkItemData_CTkItemData_do_BitFilterCalc)((a0), (struct CTkItemData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15)))
#endif
#else
extern uintptr_t CTkItemData_CTkItemData_do_BitFilterCalc(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_CTkItemData_do_BitFilterCalc(sp, ...) (CTkItemData_CTkItemData_do_BitFilterCalc)(__VA_ARGS__)
#endif
uintptr_t TargetMenu_IsCachedPtrMatch_wrapper(void *self, uintptr_t arg1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1015b9e0_v113 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    *out_eax = arg1;
    *out_edx = in_edx;
    t1 = ((struct o_1015b9e0_v113 *)CTkItemData_CTkItemData_do_BitFilterCalc(-8, 0x0u, (uintptr_t)self, arg1, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_edi, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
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
    t3 = TargetMenu_IsCachedPtrMatch((struct o_1015b190_0 *)((struct o_1015b9e0_v113 *)ecx));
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
    t6 = XI_CALL_AT(0, (uintptr_t)c_10159ff0, 0x7u, (uintptr_t)((uint32_t)eax), (uintptr_t)ecx, (uintptr_t)(*out_edx), 2u, (uintptr_t)ecx, (uintptr_t)0u);
    t7 = (*out_edx);
    *out_edx = t7;
    return t6;
L_1015bc37:;
    *out_edx = edx;
    return 0u;
}

#undef CTkItemData_CTkItemData_do_BitFilterCalc

/* the judge's shim includes this file and calls it with 32-bit words */
#define TargetMenu_IsCachedPtrMatch_wrapper(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a7) TargetMenu_IsCachedPtrMatch_wrapper((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
