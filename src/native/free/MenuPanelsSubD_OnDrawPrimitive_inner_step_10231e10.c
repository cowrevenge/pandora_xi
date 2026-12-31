/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_10231e10.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_1022f330.h"
#include "MenuPanelsSubC_do_GetEntryPtr_method_1022f150.h"
#include "MenuPanelsSubC_do_GetTableEntry_10233190.h"
#include "MenuPanelsSubC_do_ctor_10233130.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a_10231e90.h"
#include "forward_to_XiString_dtor_stub_10233120.h"

void MenuPanelsSubD_OnDrawPrimitive_inner_step(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4cu;
uint32_t eax;
    uint32_t ecx;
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
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    t1 = xi_ld32(self + (48));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x50u);
    t2 = (uint32_t)(uintptr_t)((MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, out_eax), (*out_eax)));
    t3 = (*out_edx);
    if ((int32_t)t2 >= 0)
    {
        edx = t3;
        edi = t2;
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0x10u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(0x32u));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(0x28u));
        xi_st32(pnx_sp0 + (-68), (uint32_t)(0x14u));
        xi_st32(pnx_sp0 + (-72), (uint32_t)(0x20u));
        t4 = xi_ld32(self + (8)) + 0xc4u;
        xi_st32(pnx_sp0 + (-76), (uint32_t)(t4));
        pnx_esp = pnx_sp0_src - 0x30u;
        (MenuPanelsSubC_do_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-40)), t4, 0x20u, 0x14u, 0x28u, 0x32u, 0x10u, 0u, edi, in_esi, (pnx_esp - 0x20u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        xi_st32(pnx_sp0 + (-52), (uint32_t)(edi));
        *out_eax = xi_ld32(self + (108));
        *out_edx = xi_ld32(self + (108)) * 0x25u;
        t5 = xi_ld32(self + (108));
        t6 = MenuPanelsSubC_do_GetEntryPtr_method(0u, XI_CAST(unsigned char *, 0x10668380u + t5 * 0x94u), edi, in_ebx, edi, edx, in_esi, in_ebx, in_esi, (pnx_esp - 0x8u), edi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_ecx);
        t8 = (*out_edx);
        if (t6 != 0u)
        {
            eax = t6;
            ecx = t7;
            edx = t8;
        }
        else
        {
            ecx = t7;
            edx = t8;
            eax = 0x103d3c84u;
        }
        xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(edi));
        t9 = xi_ld32(self + (108));
        xi_st32(pnx_sp0 + (-64), (uint32_t)(t9));
        *out_eax = t9;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x30u;
        t10 = MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step(t9, edi, &pnx_callee_eax);
        t11 = (*out_edx);
        xi_st32(pnx_sp0 + (-60), (uint32_t)(t10));
        *out_edx = t11;
        pnx_esp = pnx_sp0_src - 0x34u;
        t12 = (MenuPanelsSubC_do_GetTableEntry(0u, XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), t10, xi_ld32(pnx_sp0 + (-56)), 0u, in_ebp, in_ebx, edi, edx, in_esi, in_ebx, edi, in_esi, (pnx_sp0_src - 0x40u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t13 = (*out_edx);
        (forward_to_XiString_dtor_stub(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-40))), eax, t13, (pnx_sp0_src - 0x34u)), 0u);
    }
    return;
}
