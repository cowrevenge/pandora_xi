/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10234010 */
#define XI_TYPED
#include "KaListBoxSubA_do_GetItemDataMenber_10234010.h"

/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
void KaListBoxSubA_do_GetItemDataMenber(uintptr_t param_1, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = param_1;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    struct o_10234010_v29 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    edx = in_edx;
    ebx = 0u;
    esi = (uint32_t)param_1 + 0x68u;
    loc_4 = (uint32_t)param_1 & 0xffffff00u;
L_1023401d:;
    *out_eax = ebx + 0xf620u;
    t1 = ((struct o_10234010_v29 *)CTkItemData_GetItemDataMenber(-20, 0x0u, (uintptr_t)g_10621808, ebx + 0xf620u, (*out_eax), reg_ebp, reg_ebx, reg_edi, edx, reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
    if (((struct o_10234010_v29 *)eax) == 0)
    {
        goto L_10234065;
    }
    if (((struct o_10234010_v29 *)eax)->f_1594 == 0)
    {
        goto L_10234065;
    }
    ecx = (uintptr_t)((struct o_10234010_v29 *)eax)->f_1594;
    t3 = *((uint16_t *)ecx);
    if (((uint16_t)t3) == 0u)
    {
        goto L_10234065;
    }
    if (((uint8_t)loc_4) != ebx)
    {
        goto L_10234065;
    }
    ecx = (uint8_t)loc_4;
    t4 = *((uintptr_t *)((struct o_10234010_v29 *)eax)->f_14b8);
    t5 = ((struct o_10234010_v29 *)eax)->f_14b8;
    *((uintptr_t *)esi) = t4;
    eax = t4;
    edx = t5;
    loc_4 = (loc_4 & 0xffffff00u) | ((uint8_t)(((uint8_t)ebx) + 1u));
L_1023406b:;
    if (((int32_t)(ebx + 1u)) < 8)
    {
        ebx = ebx + 1u;
        esi = (uintptr_t)(((uintptr_t *)esi) + (1));
        goto L_1023401d;
    }
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    {
        *out_eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)loc_4);
        return;
    }
L_10234065:;
    *((uintptr_t *)esi) = 0u;
    goto L_1023406b;
    return;
}

#undef CTkItemData_GetItemDataMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define KaListBoxSubA_do_GetItemDataMenber(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) KaListBoxSubA_do_GetItemDataMenber((uintptr_t)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
