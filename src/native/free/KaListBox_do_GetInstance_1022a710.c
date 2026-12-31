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

uint32_t KaListBox_do_GetInstance(unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x50u;
uint32_t eax = in_eax;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x54u);
        t1 = (CTkSocial_fn_10153ff0((pnx_sp0_src - 0x3cu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t2 = (*out_edx);
        *out_edx = t2;
        pnx_esp = pnx_sp0_src - 0x38u;
        t3 = TargetMenu_GetEntryOrEmpty(XI_CAST(unsigned char *, t1), xi_ld32(pnx_sp0 + (-56)), eax, t1, edx, (pnx_sp0_src - 0x3cu), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-56))), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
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
            pnx_esp = pnx_sp0_src - 0x34u;
            t6 = (CTkSocial_fn_10153ff0((pnx_sp0_src - 0x40u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
            t7 = (*out_edx);
            *out_edx = t7;
            pnx_esp = pnx_sp0_src - 0x3cu;
    t8 = (uint32_t)(uintptr_t)((XiString_Assign_cstr_wrapper_a(t6, xi_ld32(pnx_sp0 + (-60)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), ebx, edi, in_esi, (pnx_sp0_src - 0x40u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
            t9 = (*out_edx);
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
                pnx_esp = pnx_sp0_src - 0x34u;
                XiString_XiString_clear((struct XiString *)(uintptr_t)(uintptr_t)(self + 0x64u), eax, edx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                t10 = (*out_edx);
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
        pnx_esp = pnx_sp0_src - 0x34u;
        (MenuPanelsSubC_do_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-40)), t11, 0x20u, 0x14u, 0x28u, 0x32u, 0x10u, 0u, edi, in_esi, (pnx_esp - 0x20u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        *out_edx = t12;
        pnx_esp = pnx_sp0_src - 0x34u;
    t13 = (uint32_t)(uintptr_t)((XiString_c_str((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x64u), &pnx_callee_eax), pnx_callee_eax));
        t14 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t13));
        t15 = arg_0x4;
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t15));
        *out_edx = t14;
        pnx_esp = pnx_sp0_src - 0x38u;
        t16 = (MenuPanelsSubC_do_GetTableEntry(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), t15, t13, 0u, in_ebp, ebx, edi, edx, in_esi, ebx, edi, in_esi, (pnx_sp0_src - 0x44u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
        t17 = (*out_edx);
        (forward_to_XiString_dtor_stub(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), eax, edx, (pnx_sp0_src - 0x38u)), 0u);
        ebx = xi_ld32(pnx_sp0 + (-52));
    }
    *out_ebx = ebx;
    return (uint32_t)(eax);
}
