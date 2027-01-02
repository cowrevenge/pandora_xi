/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ca080 */
#define XI_TYPED
#include "atrac3_dec_select_format_102ca080.h"
#include "atrac3_dec_state_alloc_init_102cd350.h"

void atrac3_dec_select_format(struct o_102c9c50_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    struct o_100013c0_t3 *edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uintptr_t t5;
    uint32_t t6;
    uintptr_t t7;
    eax = 0u;
    edx = ((uintptr_t)(&param_1->f_24->p_1003) & 0xfffff000u);
    esi = param_1->f_c;
    edi = param_1->f_24;
L_102ca09e:;
    if (esi != g_103438d0[(int32_t)((uint32_t)eax)])
    {
        goto L_102ca0b3;
    }
    if (param_1->f_8 == g_10343890[(int32_t)((uint32_t)eax)])
    {
        goto L_102ca0b9;
    }
L_102ca0b3:;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 16)
    {
        eax = ((uint32_t)eax) + 1u;
        goto L_102ca09e;
    }
    eax = ((uint32_t)eax) + 1u;
L_102ca0b9:;
    if (((uint32_t)eax) != 0x10u)
    {
        goto L_102ca0c6;
    }
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_102ca0c6:;
    t1 = g_10343890[(int32_t)((uint32_t)eax)];
    param_1->f_8 = t1;
    t2 = g_103438d0[(int32_t)((uint32_t)eax)];
    param_1->f_c = t2;
    t3 = g_10343910[(int32_t)((uint32_t)eax)] + 4u;
    param_1->f_10 = t3;
    param_1->f_14 = 0x1000u;
    t4 = g_10343910[(int32_t)((uint32_t)eax)];
    param_1->f_28 = t4;
    param_1->f_2c = 0x1000u;
    t5 = g_10343950[(int32_t)((uint32_t)eax)];
    t6 = g_10343850[(int32_t)((uint32_t)eax)];
    *out_eax = t5;
    {
        pnx_callee_eax = (*out_eax);
        *out_edx = edx;
        t7 = (XI_AT(-36) atrac3_dec_state_alloc_init(0u, (struct o_102ca080_v33 *)edx, 2u, t6, t5, 0u, reg_ebp, (*out_ebx), reg_edi, reg_esi, (struct o_102ca080_v33 *)(*out_ebx), reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    eax = t7;
    if (eax != 0)
    {
        ebx = 0u;
    }
    else
    {
        ebx = 0x80000005u;
    }
    edi->f_0 = 0u;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    reg_ebp = in_ebp;
    {
        *out_eax = ebx;
        return;
    }
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define atrac3_dec_select_format(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) atrac3_dec_select_format((struct o_102c9c50_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
