/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10082f20 */
#define XI_TYPED
#include "CXiSkeletonActor_GetEnglishName_10082f20.h"
#include "CXiActor_IsInModelSlotTable_10085490.h"
#include "XiAtelBuff_GetGameStatusName_10097840.h"

uintptr_t CXiSkeletonActor_GetEnglishName(struct o_10082f20_0 *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_10082f20_t3 *t3;
    struct x_menu_conf1 *t4;
    uint32_t t5;
    uint32_t t6;
    g_1047d580 = (uint8_t)0u;
    if (self->f_70 == 0)
    {
        goto L_10082f58;
    }
    *out_edx = in_edx;
    t1 = CXiActor_IsInModelSlotTable((struct o_10085490_0 *)self);
    t2 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = self->f_70;
        {
            pnx_callee_eax = reg_eax;
            t4 = (XI_AT(-8) XiAtelBuff_GetGameStatusName(0u, (struct o_10097840_1 *)t3, reg_ebp, reg_ebx, reg_edi, edx, reg_esi, (struct o_10097840_1 *)reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        }
        t5 = (uint32_t)(*out_ecx);
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = (uintptr_t)(&g_1047d580);
    L_10082f47:;
        t6 = *((uint8_t *)eax);
        *((uint8_t *)edx) = (uint8_t)((uint8_t)t6);
        if (((uint8_t)t6) != 0u)
        {
            eax = (uintptr_t)(((uint8_t *)eax) + (1));
            ecx = (ecx & 0xffffff00u) | t6;
            edx = (uintptr_t)(((uint8_t *)edx) + (1));
            goto L_10082f47;
        }
        edx = (uintptr_t)(((uint8_t *)edx) + (1));
    }
    *out_edx = edx;
    return (uintptr_t)(&g_1047d580);
L_10082f58:;
    return (uintptr_t)(&self->p_b8);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiSkeletonActor_GetEnglishName(a0, a1, a2, a3, a4, a5, a6, a7, a8) ((uint32_t)(uintptr_t)(XI_SP(a6) CXiSkeletonActor_GetEnglishName((struct o_10082f20_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8))))
