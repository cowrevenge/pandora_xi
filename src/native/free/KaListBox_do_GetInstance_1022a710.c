/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022a710.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaListBox_do_GetInstance_1022a710.h"
#include "CTkSocial_fn_10153ff0_10153ff0.h"
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "MenuPanelsSubC_do_ctor_10233130.h"
#include "TargetMenu_GetEntryOrEmpty_10154550.h"
#include "XiString_Assign_cstr_wrapper_a_10154a00.h"
#include "XiString_XiString_clear_1018d3d0.h"
#include "XiString_c_str_1018d470.h"
#include "forward_to_XiString_dtor_stub_10233120.h"

void KaListBox_do_GetInstance(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[152];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 112;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    if ((int32_t)arg_0x4 < 0)
    {
        ebx = in_ebx;
    }
    else
    {
        edi = arg_0x4;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-84), xi_ld32(pnx_sp0 + (-56)));
    t1 = (uint32_t)(uintptr_t)((CTkSocial_fn_10153ff0(in_eax, (uint32_t)(uintptr_t)(self), in_edx, &pnx_callee_eax), 0u));
        t2 = machine_edx;
        *out_edx = t2;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-52)));
        t3 = TargetMenu_GetEntryOrEmpty(XI_CAST(unsigned char *, t1), xi_ld32(pnx_sp0 + (-56)), eax, t1, edx, edx, (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))));
        t4 = in_ecx;
        t5 = machine_edx;
        arg_0x4 = (uint32_t)(t3);
        if (edi == xi_ld32(self + (112)))
        {
            edx = t5;
        }
        else
        {
            eax = xi_ld32(self + (112));
            ecx = t4;
            edx = t5;
            xi_st32(pnx_sp0 + (-56), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u));
            xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
            xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-60)));
            t6 = (CTkSocial_fn_10153ff0(eax, ecx, edx, &pnx_callee_eax), 0u);
            t7 = machine_edx;
            *out_edx = t7;
            xi_st32(pnx_sp0 + (60), xi_ld32(pnx_sp0 + (-52)));
    t8 = (uint32_t)(uintptr_t)((XiString_Assign_cstr_wrapper_a(t6, xi_ld32(pnx_sp0 + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), 0u, ebx, t6, edi, edx, 0u, &pnx_callee_eax), 0u));
            t9 = machine_edx;
            if ((uint8_t)t8 != 0u)
            {
                edx = t9;
                xi_st32(self + (112), (uint32_t)(edi));
            }
            else
            {
                eax = t8;
                edx = t9;
                *out_edx = edx;
                xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
                XiString_XiString_clear((struct XiString *)(uintptr_t)(uintptr_t)(self + 0x64u), eax, edx, &pnx_callee_ecx, &pnx_callee_edx);
                t10 = machine_edx;
                xi_st32(self + (112), (uint32_t)(0xffffffffu));
                edx = t10;
            }
        }
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x32u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x28u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x14u));
        xi_st32(pnx_sp0 + (-76), (uint32_t)(0x20u));
        t11 = xi_ld32(self + (8)) + 0xc4u;
        xi_st32(pnx_sp0 + (-80), (uint32_t)(t11));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-52)));
        (MenuPanelsSubC_do_ctor((uint32_t)(uintptr_t)(pnx_sp0 + (-40)), t11, 0x20u, 0x14u, 0x28u, 0x32u, 0x10u, 0u, (uint32_t)(uintptr_t)(pnx_sp0 + (-40)), edi, edx, 0u, &pnx_callee_eax), 0u);
        t12 = machine_edx;
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        *out_edx = t12;
        xi_st32(pnx_sp0 + (52), xi_ld32(pnx_sp0 + (-56)));
    t13 = (uint32_t)(uintptr_t)((XiString_c_str((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), &pnx_callee_eax), 0u));
        t14 = machine_edx;
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t13));
        t15 = arg_0x4;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t15));
        *out_edx = t14;
        xi_st32(pnx_sp0 + (56), xi_ld32(pnx_sp0 + (-52)));
        t16 = (MenuPanelsSubC_do_GetTableEntry(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), t15, t13, 0u, eax, in_ebp, ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40)), edi, edx, in_esi, ebx, edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t17 = machine_edx;
        (forward_to_XiString_dtor_stub(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-40))), eax, edx), 0u);
        ebx = xi_ld32(pnx_sp0 + (-52));
    }
    *out_ebx = ebx;
    return;
}
