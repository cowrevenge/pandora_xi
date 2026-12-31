/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10120200.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_shape_sheets_destroy_all_10120200.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "menu_do_GetHeadPosition_a_1011dff0.h"
#include "operator_delete_10311bf0.h"

void menu_shape_sheets_destroy_all(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x24u);
    esi = 2u;
L_1012020b: ;
    xi_st32(XI_PTR(unsigned char *, eax) + (-8), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0xffffffffu));
    if (esi != 1u)
    {
        eax = eax + 4u;
        esi = esi - 1u;
        goto L_1012020b;
    }
    eax = eax + 4u;
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    *out_eax = eax;
    *out_edx = 0u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax)));
    t2 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx;
        esi = in_esi;
        loc_4 = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
L_10120243: ;
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        pnx_esp = pnx_sp0_src - 0x8u;
        t3 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
        *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(CTkMenuMng_fn_10126580((struct CTkMenuMng *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), eax, eax, (uint32_t *)(uintptr_t)(out_edx)));
        t6 = (*out_edx);
        if (t3 == 0u)
        {
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            esi = t3;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x10u;
            t7 = (menu_do_GetHeadPosition_a(XI_CAST(unsigned char *, esi), 0u, ebx, 0u, edx, esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t8 = (*out_ecx);
            t9 = (*out_edx);
            xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
            *out_edx = t9;
            operator_delete(esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t10 = (*out_edx);
            edx = t10;
        }
        if (xi_ld32(pnx_sp0 + (-4)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            goto L_10120243;
        }
        eax = xi_ld32(pnx_sp0 + (-4));
        ebx = xi_ld32(pnx_sp0 + (-12));
        esi = xi_ld32(pnx_sp0 + (-16));
    }
    pnx_esp = pnx_sp0_src - 0x10u;
    (CTkObList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)(self), (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    *out_ebx = ebx;
    *out_esi = esi;
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return;
}
