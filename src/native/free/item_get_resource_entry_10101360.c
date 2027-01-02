/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101360 */
#define XI_TYPED
#include "item_get_resource_entry_10101360.h"
#include "item_get_resource_entry_get_global_helper_10101350.h"
#include "item_get_resource_entry_shared_step_10101470.h"

uint32_t item_get_resource_entry(struct o_10101360_0 *arg1, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_10101360_v2 *t1;
    uint32_t t10;
    uint32_t *t11;
    uint32_t t2;
    uint32_t t3;
    struct o_10101360_3 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_100cd040_v494 *t9;
    *out_ecx = 0u;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t1 = (item_get_resource_entry_get_global_helper(&pnx_callee_eax), ((struct o_10101360_v2 *)pnx_callee_eax));
    }
    t2 = (uint32_t)(*out_ecx);
    t3 = ((struct o_10101360_3 *)arg_0x8)->f_4 & 3u;
    t4 = ((struct o_10101360_3 *)arg_0x8);
    arg1->f_134 = t3;
    t5 = (t4->f_4 >> 0x12u) & 0x1fu;
    arg1->f_138 = t5;
    if (((((t4->f_4 >> 0x17u) & 3u) * 5u) + 0xfu) > 0x1eu)
    {
        ecx = t2;
        ebp = (uintptr_t)t1;
        esi = (uintptr_t)t4;
        edi = 0x1eu;
    }
    else
    {
        eax = (((t4->f_4 >> 0x17u) & 3u) * 5u) + 0xfu;
        ecx = t2;
        ebp = (uintptr_t)t1;
        esi = (uintptr_t)t4;
        edi = eax;
    }
    arg1->f_140 = edi;
    t6 = ((struct o_10101360_v21 *)esi)->f_4;
    if (((t6 >> 0x12u) & 0x1fu) != edi)
    {
        eax = t6;
        edx = (t6 >> 0x12u) & 0x1fu;
        t7 = ((struct o_n22097 *)&((struct o_10101360_v26 *)ebp)->a_0[(int32_t)((eax >> 0x1au) & 3u)])->a_0[(int32_t)edx] - ((uint16_t)(eax >> 2u));
        arg1->f_13c = t7;
    }
    else
    {
        arg1->f_13c = 0u;
    }
    t8 = *(uint32_t *)((unsigned char *)((struct o_10101360_v26 *)ebp) + 136 + ((int32_t)((uint32_t)((int16_t)((struct o_10101360_v21 *)esi)->f_8_2))) * 12);
    arg1->f_154 = t8;
    if (((struct o_10101360_v21 *)esi)->f_8_2 != 0u)
    {
        arg_0x8 = (uintptr_t)(&arg1->p_144);
        edi = 0u;
    L_10101417:;
        if ((*(uint16_t *)((unsigned char *)((struct o_10101360_v26 *)ebp) + 128 + ((int32_t)edi) * 2 + ((int32_t)((uint32_t)((int16_t)((struct o_10101360_v21 *)esi)->f_8_2))) * 12)) == 0u)
        {
            goto L_1010145f;
        }
        eax = ((edi + (((uint32_t)((int16_t)((struct o_10101360_v21 *)esi)->f_8_2)) * 6u)) & 0xffff0000u) | (*(uint16_t *)((unsigned char *)((struct o_10101360_v26 *)ebp) + 128 + ((int32_t)edi) * 2 + ((int32_t)((uint32_t)((int16_t)((struct o_10101360_v21 *)esi)->f_8_2))) * 12));
        t9 = &((struct o_10101360_v26 *)ebp)->a_3080[(int32_t)((uint32_t)((int16_t)eax))];
        *out_esi = esi;
        *out_eax = (uintptr_t)t9;
        t10 = (XI_AT(-36) item_get_resource_entry_shared_step(ecx, (struct o_10101470_1 *)arg1, (struct o_10005a40_v6916 *)esi, (uintptr_t)t9, 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_esi));
        t11 = ((uint32_t *)arg_0x8);
        *t11 = t10;
        arg_0x8 = (uintptr_t)(t11 + (1));
        if (((int32_t)(edi + 1u)) < 4)
        {
            ecx = t10;
            edi = edi + 1u;
            goto L_10101417;
        }
        ecx = t10;
    }
L_1010145f:;
    *out_esi = in_esi;
    return ecx;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_get_resource_entry(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) item_get_resource_entry((struct o_10101360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
