/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015e8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_DeleteDrawMenu_1015e8a0.h"
#include "CTkMenuCtrlData_RemovePrimitive_10118f40.h"
#include "CTkMenuCtrlData_RemoveResourceData_101180f0.h"
#include "CTkMenuCtrlData_dtor_10117460.h"
#include "CTkMenuMng_CTkMenuMng_RemoveFromDrawList_1015dbd0.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "operator_delete_10311bf0.h"

void CTkMenuMng_DeleteDrawMenu(unsigned char *self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (arg_0x4 == 0u) goto L_1015e908;
    edi = arg_0x4;
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x10u);
    t1 = (uint32_t)(uintptr_t)((CTkMenuMng_fn_10126510((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_edx);
    arg_0x4 = (uint32_t)(t1);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1015e8d6;
    }
    edx = t2;
L_1015e8b9: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = CTkMenuMng_fn_10126550((uint32_t)(pnx_sp0_src + (uint32_t)(4)), edx);
    t4 = (*out_edx);
    if (edi == t3)
    {
        eax = t3;
        edx = t4;
        goto L_1015e8d6;
    }
    edx = t4;
    if (arg_0x4 != 0u) goto L_1015e8b9;
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return;
L_1015e8d6: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t5 = (CTkMenuCtrlData_RemoveResourceData(XI_CAST(unsigned char *, edi), 0u, 0u, edi, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edi));
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((CTkMenuMng_CTkMenuMng_RemoveFromDrawList((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edi, 0u, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t8 = (*out_edx);
    t9 = (CTkMenuCtrlData_RemovePrimitive(edi, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    if (xi_ld32(self + (88)) != edi)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        xi_st32(self + (88), (uint32_t)(0u));
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (CTkMenuCtrlData_dtor(XI_CAST(unsigned char *, edi), 0u, 0u, edi, edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(edi));
    operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
L_1015e908: ;
    return;
}
