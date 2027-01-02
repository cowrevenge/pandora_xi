/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1015c050 */
#define XI_TYPED
#include "CTkItemData_do_GetEntryPtr_1015c050.h"
#include "CTkItemData_do_GetEntryPtr_shared_step_102574f0.h"
#include "DmsgText_GetEntryPtr_10257510.h"

uint32_t CTkItemData_do_GetEntryPtr(struct o_1015c050_0 *arg1, struct o_101540a0_2 *arg2, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    arg1->f_14c8 = (uintptr_t)(&g_103d3c84);
    eax = 0u;
    ecx = (uintptr_t)(&arg1->a_8[0]);
L_1015c067:;
    *((uintptr_t *)ecx) = (uintptr_t)(&g_103d3c84);
    arg1->a_4[(int32_t)((uint32_t)eax)] = (uint8_t)0u;
    if (((int32_t)(((uint32_t)eax) + 1u)) < 2)
    {
        eax = ((uint32_t)eax) + 1u;
        ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
        goto L_1015c067;
    }
    eax = ((uint32_t)eax) + 1u;
    ecx = (uintptr_t)(((uintptr_t *)ecx) + (1));
    reg_eax = (uint32_t)eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)arg1;
    {
        pnx_callee_eax = (uint32_t)reg_eax;
        t1 = (CTkItemData_do_GetEntryPtr_shared_step((struct o_10227bf0_v321 *)arg2, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint32_t)eax) == 1u)
    {
        reg_eax = (uint32_t)eax;
        t4 = (uint32_t)DmsgText_GetEntryPtr(0u, (struct o_10257510_1 *)arg2, 0u, reg_eax, out_edx);
        eax = t4;
        arg1->a_8[0] = eax;
    }
    reg_esi = in_esi;
    reg_edi = in_edi;
    return (uint32_t)eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemData_do_GetEntryPtr(a0, a1, a2, a3, a4) CTkItemData_do_GetEntryPtr((struct o_1015c050_0 *)(uintptr_t)(a0), (struct o_101540a0_2 *)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4))
