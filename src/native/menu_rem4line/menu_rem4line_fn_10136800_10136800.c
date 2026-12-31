/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10136800.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_rem4line_fn_10136800_10136800.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkMsgWinData_RemoveEventFlg_10129290.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "operator_delete_10311bf0.h"

void menu_rem4line_fn_10136800(struct menu_rem4line *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax = (*out_eax);
    uint32_t ebx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    t3 = (self->field_0x50);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t3));
    *out_eax = t3;
    *out_edx = t2;
    t4 = CTkMsgWinData_RemoveEventFlg(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (self->field_0x64)) + (24))), t3, eax, edi, edx, in_esi, (pnx_sp0_src - 0x18u), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-4)) == 0u)
    {
        eax = t4;
        edx = t5;
        goto L_1013685d;
    }
    eax = t4;
    ebx = xi_ld32(pnx_sp0 + (-4));
L_1013682b: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t6 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    xi_st32(pnx_sp0 + (-20), (uint32_t)(ebx));
    *out_edx = t7;
    t8 = CTkMenuMng_fn_10126580(XI_CAST(struct CTkMenuMng *, (uint32_t)(uintptr_t)(self) + 0x14u), ebx, ebx, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_edx);
    if (t6 == 0u)
    {
        eax = t8;
        edx = t9;
    }
    else
    {
        eax = t8;
        edx = t9;
        edi = t6;
        *out_eax = eax;
        *out_ecx = edi;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        t10 = pnx_gcall_at(pnx_esp, 0x10136940u, 0x0u, 0u, 0u, 0u, 0u);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
        t13 = operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
        t14 = (*out_edx);
        eax = t13;
        edx = t14;
    }
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        ebx = xi_ld32(pnx_sp0 + (-4));
        goto L_1013682b;
    }
L_1013685d: ;
    pnx_esp = pnx_sp0_src - 0x10u;
    (CTkObList_RemoveAll(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
