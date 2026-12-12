/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011e2f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_GetHeadPosition_1011e2f0.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"
#include "CTkObList_RemoveAll_101265d0.h"
#include "CTkObList_dtor_10126370.h"

void menu_do_GetHeadPosition(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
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
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-12)));
    t1 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        ebx = in_ebx;
        edi = in_edi;
        loc_4 = t1;
    }
    else
    {
        eax = t1;
        edx = t2;
        loc_4 = t1;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
L_1011e309: ;
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-20)));
        t3 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), edx, &pnx_callee_edx);
        t4 = machine_edx;
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
        *out_edx = t4;
        t5 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10126580u)(eax);
        t6 = machine_edx;
        if (t3 == 0u)
        {
            edx = t6;
        }
        else
        {
            eax = t5;
            edx = t6;
            edi = t3;
            *out_eax = eax;
            *out_ecx = edi;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
            t7 = ((uint32_t (*)(void))(uintptr_t)0x10126330u)();
            t8 = in_ecx;
            t9 = machine_edx;
            xi_st32(pnx_sp0 + (-24), (uint32_t)(edi));
            *out_edx = t9;
            ((uint32_t (*)(uint32_t))(uintptr_t)0x10311bf0u)(edi);
            t10 = machine_edx;
            edx = t10;
        }
        if (xi_ld32(pnx_sp0 + (-4)) != 0u)
        {
            eax = xi_ld32(pnx_sp0 + (-4));
            goto L_1011e309;
        }
        eax = xi_ld32(pnx_sp0 + (-4));
        ebx = xi_ld32(pnx_sp0 + (-16));
        edi = xi_ld32(pnx_sp0 + (-20));
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-12)));
    t11 = (uint32_t)(uintptr_t)((CTkObList_RemoveAll((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), edx), 0u));
    t12 = machine_edx;
    *out_edx = t12;
    t13 = (uint32_t)(uintptr_t)((CTkObList_dtor((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), edx), 0u));
    t14 = machine_edx;
    ((uint32_t (*)(void))(uintptr_t)0x10126330u)();
    *out_ebx = ebx;
    *out_edi = edi;
    return;
}
