/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101efff0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmd_equip_step_item_find_in_bags_by_name_b_101efff0.h"
#include "item_find_in_bags_by_name_b_101f0060.h"
#include "item_return_constant_indirect_101effb0.h"
#include "item_table_lookup_indirect_101effc0.h"

uint32_t cmd_equip_step_item_find_in_bags_by_name_b(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = 0u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-20)));
    t1 = (item_return_constant_indirect(&pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((int32_t)t1 <= 0)
    {
        ecx = t2;
        loc_4 = t1;
        goto L_101f004d;
    }
    ecx = t2;
    edx = t3;
    loc_4 = t1;
    esi = 0u;
L_101f0012: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-32)));
    t4 = (item_table_lookup_indirect(esi, &pnx_callee_eax), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    *out_ebx = arg3;
    *out_edx = t6;
    xi_st32(pnx_sp0 + (32), xi_ld32(pnx_sp0 + (-20)));
    t7 = item_find_in_bags_by_name_b(0u, t4, arg2, arg3, arg4, in_ebp, in_ebx, in_edi, edx, esi, in_zf, in_ebp, in_edi, esi, t4, &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    if (t7 != 0u)
    {
        ecx = t7;
        edx = t8;
        goto L_101f003e;
    }
    ecx = t7;
    edx = t8;
    if ((int32_t)(esi + 1u) < (int32_t)loc_4)
    {
        esi = esi + 1u;
        goto L_101f0012;
    }
    *out_ebx = in_ebx;
    return ecx;
L_101f003e: ;
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t9 = (item_table_lookup_indirect(esi, &pnx_callee_eax), 0u);
    t10 = (*out_ecx);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t9));
    ecx = t10;
L_101f004d: ;
    *out_ebx = in_ebx;
    return ecx;
    return 0u;
}
