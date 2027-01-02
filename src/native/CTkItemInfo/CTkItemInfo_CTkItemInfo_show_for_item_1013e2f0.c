/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1013e2f0 */
#define XI_TYPED
#include "CTkItemInfo_CTkItemInfo_show_for_item_1013e2f0.h"
#include "CTkItemInfo_fn_1013bf40_1013bf40.h"
#include "CTkItemInfo_show_for_item_shared_step_100eb4f0.h"
#include "item_index_is_none_1013e730.h"

uintptr_t CTkItemInfo_CTkItemInfo_show_for_item(uintptr_t self, struct o_1013e2f0_1 *arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1013e3a3;
    }
    *out_ecx = self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (item_index_is_none((uintptr_t)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (((uint8_t)t1) != 0u)
    {
        eax = t1;
        edx = t3;
        goto L_1013e3a3;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (((uint8_t)arg2) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
        goto L_1013e33f;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)arg2);
    if (((struct o_1013e2f0_0 *)self)->f_24 != arg1->f_0)
    {
        eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_1013e2f0_0 *)self)->f_24;
        goto L_1013e352;
    }
    eax = (((uint32_t)eax) & 0xffff0000u) | ((struct o_1013e2f0_0 *)self)->f_24;
    if (((struct o_1013e2f0_0 *)self)->f_26 != arg1->f_2)
    {
        eax = (((uint32_t)eax) & 0xffffff00u) | arg1->f_2;
        goto L_1013e352;
    }
    ecx = ((uint32_t)ecx & 0xffffff00u) | ((struct o_1013e2f0_0 *)self)->f_26;
    *out_edx = edx;
    {
        pnx_callee_eax = reg_eax;
        t4 = (CTkItemInfo_show_for_item_shared_step((struct o_1003ebf0_v275 *)arg1, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    zf = ((struct o_1013e2f0_0 *)self)->f_340 == t4;
L_1013e350:;
    if (zf)
    {
        goto L_1013e3aa;
    }
L_1013e352:;
    *out_edx = edx;
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)self, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    t8 = arg1->f_0;
    ((struct o_1013e2f0_0 *)self)->f_24 = (uint16_t)((uint16_t)t8);
    t9 = arg1->f_2;
    ((struct o_1013e2f0_0 *)self)->f_26 = (uint8_t)((uint8_t)t9);
    ((struct o_1013e2f0_0 *)self)->f_348 = (uintptr_t)(&arg1->p_10);
    {
        pnx_callee_eax = reg_eax;
        t10 = (CTkItemInfo_show_for_item_shared_step((struct o_1003ebf0_v275 *)arg1, &pnx_callee_eax), pnx_callee_eax);
    }
    ((struct o_1013e2f0_0 *)self)->f_340 = t10;
    if (t10 == 0x12u)
    {
        ((struct o_1013e2f0_0 *)self)->f_340 = 0u;
    }
    ((struct o_1013e2f0_0 *)self)->f_374 = 0u;
    ((struct o_1013e2f0_0 *)self)->f_3a7 = (uint8_t)0u;
    return reg_eax;
L_1013e33f:;
    if (((struct o_1013e2f0_0 *)self)->f_24 != arg1->f_0)
    {
        edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_1013e2f0_0 *)self)->f_24;
        goto L_1013e352;
    }
    edx = ((uint32_t)edx & 0xffff0000u) | ((struct o_1013e2f0_0 *)self)->f_24;
    eax = (((uint32_t)eax) & 0xffffff00u) | ((struct o_1013e2f0_0 *)self)->f_26;
    zf = ((uint8_t)(((struct o_1013e2f0_0 *)self)->f_26 - arg1->f_2)) == 0u;
    goto L_1013e350;
L_1013e3a3:;
    (CTkItemInfo_fn_1013bf40((struct o_1013bf40_0 *)self, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
L_1013e3aa:;
    return reg_eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkItemInfo_CTkItemInfo_show_for_item(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)CTkItemInfo_CTkItemInfo_show_for_item((uintptr_t)(uintptr_t)(a0), (struct o_1013e2f0_1 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
