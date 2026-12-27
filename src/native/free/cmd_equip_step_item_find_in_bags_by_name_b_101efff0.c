/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101efff0 */
#define XI_TYPED
#include "cmd_equip_step_item_find_in_bags_by_name_b_101efff0.h"
#include "item_return_constant_indirect_101effb0.h"
#include "item_table_lookup_indirect_101effc0.h"

/* not converted yet: item_find_in_bags_by_name_b */
#ifdef XI_JUDGE32
#include "item_find_in_bags_by_name_b_101f0060.h"
#ifdef XI_STACK
#define item_find_in_bags_by_name_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(item_find_in_bags_by_name_b)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#else
#define item_find_in_bags_by_name_b(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a15, a16, a17, a18, a19, a20, a21) ((uintptr_t)(uint32_t)(item_find_in_bags_by_name_b)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21)))
#endif
#else
extern uintptr_t item_find_in_bags_by_name_b(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define item_find_in_bags_by_name_b(sp, ...) (item_find_in_bags_by_name_b)(__VA_ARGS__)
#endif
uintptr_t cmd_equip_step_item_find_in_bags_by_name_b(uint32_t arg4, uintptr_t *arg1, uintptr_t arg2, uint32_t arg3, uintptr_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_zf, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_4;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = 0u;
    *out_edx = in_edx;
    t1 = (item_return_constant_indirect(&pnx_callee_eax), pnx_callee_eax);
    t2 = (uint32_t)(*out_ecx);
    t3 = (uint32_t)(*out_edx);
    if (((int32_t)t1) <= 0)
    {
        ecx = t2;
        loc_4 = t1;
        goto L_101f004d;
    }
    ecx = t2;
    edx = t3;
    loc_4 = t1;
    esi = 0u;
L_101f0012:;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (item_table_lookup_indirect(esi, &pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ebx = arg3;
    *out_edx = t6;
    t7 = item_find_in_bags_by_name_b(-52, 0x0u, t4, arg2, arg3, arg4, in_ebp, in_ebx, in_edi, edx, esi, in_zf, in_ebp, in_edi, esi, t4, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t8 = (*out_edx);
    if (t7 != 0)
    {
        ecx = t7;
        edx = t8;
        goto L_101f003e;
    }
    ecx = t7;
    edx = t8;
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)loc_4))
    {
        esi = (uint32_t)esi + 1u;
        goto L_101f0012;
    }
    *out_ebx = in_ebx;
    return ecx;
L_101f003e:;
    *out_ecx = ecx;
    t9 = (item_table_lookup_indirect(esi, &pnx_callee_eax), pnx_callee_eax);
    t10 = (*out_ecx);
    *arg1 = t9;
    ecx = t10;
L_101f004d:;
    *out_ebx = in_ebx;
    return ecx;
    return 0u;
}

#undef item_find_in_bags_by_name_b

/* the judge's shim includes this file and calls it with 32-bit words */
#define cmd_equip_step_item_find_in_bags_by_name_b(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a9) cmd_equip_step_item_find_in_bags_by_name_b((a0), (uintptr_t *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12))))
