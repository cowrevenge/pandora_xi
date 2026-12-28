/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10101360 */
#define XI_TYPED
#include "item_get_resource_entry_10101360.h"
#include "item_get_resource_entry_get_global_helper_10101350.h"

/* not converted yet: item_get_resource_entry_shared_step */
#ifdef XI_JUDGE32
#include "item_get_resource_entry_shared_step_10101470.h"
#ifdef XI_STACK
#define item_get_resource_entry_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(item_get_resource_entry_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#else
#define item_get_resource_entry_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12) ((uintptr_t)(uint32_t)(item_get_resource_entry_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12)))
#endif
#else
extern uintptr_t item_get_resource_entry_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define item_get_resource_entry_shared_step(sp, ...) (item_get_resource_entry_shared_step)(__VA_ARGS__)
#endif
uintptr_t item_get_resource_entry(struct o_10101360_0 *arg1, uintptr_t in_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uint32_t edi;
    uint32_t edx;
    uintptr_t esi;
    struct o_10101360_v1 *t1;
    struct o_10017c20_13 *t10;
    uintptr_t *t11;
    struct o_10017c20_13 *t2;
    uint32_t t3;
    struct o_10101360_3 *t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_10101360_v49 *t9;
    *out_ecx = 0u;
    t1 = (item_get_resource_entry_get_global_helper(out_eax), ((struct o_10101360_v1 *)(*out_eax)));
    t2 = ((struct o_10017c20_13 *)(*out_ecx));
    t3 = ((struct o_10101360_3 *)arg_0x8)->f_4 & 3u;
    t4 = ((struct o_10101360_3 *)arg_0x8);
    arg1->f_134 = t3;
    t5 = (t4->f_4 >> 0x12u) & 0x1fu;
    arg1->f_138 = t5;
    if (((((t4->f_4 >> 0x17u) & 3u) * 5u) + 0xfu) > 0x1eu)
    {
        ecx = (uintptr_t)t2;
        ebp = (uintptr_t)t1;
        esi = (uintptr_t)t4;
        edi = 0x1eu;
    }
    else
    {
        eax = (((t4->f_4 >> 0x17u) & 3u) * 5u) + 0xfu;
        ecx = (uintptr_t)t2;
        ebp = (uintptr_t)t1;
        esi = (uintptr_t)t4;
        edi = eax;
    }
    arg1->f_140 = edi;
    t6 = ((struct o_10101360_v20 *)esi)->f_4;
    if (((t6 >> 0x12u) & 0x1fu) != edi)
    {
        eax = t6;
        edx = (t6 >> 0x12u) & 0x1fu;
        t7 = ((struct o_n8608 *)&((struct o_10101360_v25 *)ebp)->a_0[(int32_t)((eax >> 0x1au) & 3u)])->a_0[(int32_t)edx] - ((uint16_t)(eax >> 2u));
        arg1->f_13c = t7;
    }
    else
    {
        arg1->f_13c = 0u;
    }
    t8 = ((struct o_10101360_v25 *)ebp)->a_80[(int32_t)((uint32_t)((int16_t)((struct o_10101360_v20 *)esi)->f_8))].f_8;
    arg1->f_154 = t8;
    if (((struct o_10101360_v20 *)esi)->f_8 != 0u)
    {
        arg_0x8 = (uintptr_t)(&arg1->a_144[0]);
        edi = 0u;
    L_10101417:;
        if (((struct o_n8609 *)&((struct o_10101360_v25 *)ebp)->a_80[(int32_t)((uint32_t)((int16_t)((struct o_10101360_v20 *)esi)->f_8))])->a_0[(int32_t)edi] == 0u)
        {
            goto L_1010145f;
        }
        eax = ((edi + (((uint32_t)((int16_t)((struct o_10101360_v20 *)esi)->f_8)) * 6u)) & 0xffff0000u) | ((struct o_n8609 *)&((struct o_10101360_v25 *)ebp)->a_80[(int32_t)((uint32_t)((int16_t)((struct o_10101360_v20 *)esi)->f_8))])->a_0[(int32_t)edi];
        t9 = &((struct o_10101360_v25 *)ebp)->a_3080[(int32_t)((uint32_t)((int16_t)eax))];
        *out_esi = (uintptr_t)((struct o_10101360_v20 *)esi);
        *out_eax = (uintptr_t)t9;
        t10 = ((struct o_10017c20_13 *)item_get_resource_entry_shared_step(-36, (uintptr_t)arg1, (uintptr_t)((struct o_10101360_v20 *)esi), (uintptr_t)t9, (uintptr_t)((struct o_10017c20_13 *)ecx), 0u, (uintptr_t)((struct o_10101360_v25 *)ebp), 0u, edi, (uintptr_t)((struct o_10101360_v20 *)esi), out_eax, &pnx_callee_ebx, &pnx_callee_esi));
        t11 = ((uintptr_t *)arg_0x8);
        *t11 = (uintptr_t)t10;
        arg_0x8 = (uintptr_t)(t11 + (1));
        if (((int32_t)(edi + 1u)) < 4)
        {
            ecx = (uintptr_t)t10;
            edi = edi + 1u;
            goto L_10101417;
        }
        ecx = (uintptr_t)t10;
    }
L_1010145f:;
    *out_esi = in_esi;
    return ecx;
    return eax;
}

#undef item_get_resource_entry_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define item_get_resource_entry(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a2) item_get_resource_entry((struct o_10101360_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
