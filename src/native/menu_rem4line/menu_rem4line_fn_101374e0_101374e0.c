/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101374e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_rem4line_fn_101374e0_101374e0.h"
#include "CTkEventMsg_CTkEventMsg_OnDestroyPrimitive_a_10136500.h"
#include "CTkMenuMng_fn_10126580_10126580.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObject_dtor_10126330.h"
#include "menu_rem4line_fn_10136800_10136800.h"
#include "operator_delete_10311bf0.h"

uint32_t menu_rem4line_fn_101374e0(struct menu_rem4line *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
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
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x1cu);
    t1 = (CTkEventMsg_CTkEventMsg_OnDestroyPrimitive_a(XI_PTRP(uint32_t *, self)), 0u);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = (CTkObList_GetHeadPosition(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t3));
    if (t3 == 0u)
    {
        eax = t3;
        edx = t4;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = t3;
    }
    else
    {
        eax = t3;
        edx = t4;
        loc_4 = t3;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
L_101374fe: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
        *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
        pnx_esp = pnx_sp0_src - 0xcu;
        t5 = CTkObList_GetNext((uint32_t)(pnx_sp0_src + (uint32_t)(-4)), edx, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        *out_edx = t6;
        t7 = CTkMenuMng_fn_10126580(XI_CAST(struct CTkMenuMng *, (uint32_t)(uintptr_t)(self) + 0x14u), eax, eax, (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        if (t5 == 0u)
        {
            edx = t8;
        }
        else
        {
            eax = t7;
            edx = t8;
            edi = t5;
            *out_eax = eax;
            *out_ecx = edi;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x14u;
            t9 = (CTkObject_dtor(), 0u);
            t10 = (*out_ecx);
            t11 = (*out_edx);
            xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
            *out_edx = t11;
            operator_delete(edi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx));
            t12 = (*out_edx);
            edx = t12;
        }
        if (xi_ld32(pnx_sp0 + (-4)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            goto L_101374fe;
        }
        eax = xi_ld32(pnx_sp0 + (-4));
        ebx = xi_ld32(pnx_sp0 + (-16));
        edi = xi_ld32(pnx_sp0 + (-20));
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x14u;
    t13 = (CTkObList_RemoveAll(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x14u), (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    *out_edx = t14;
    t15 = (menu_rem4line_fn_10136800(XI_PTRP(struct menu_rem4line *, self), ebx, edi, edx, in_esi, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t16 = (*out_edx);
    *out_ebx = ebx;
    *out_edi = edi;
    *out_edx = t16;
    return t15;
}
