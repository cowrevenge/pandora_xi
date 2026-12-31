/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233b20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_do_ctor_10233b20.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_1022f330.h"
#include "KaBuffEntry_ctor_10233250.h"
#include "KaBuffEntry_do_GetTableEntry_10233280.h"
#include "KaBuffEntry_dtor_10233240.h"
#include "MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a_10231e90.h"

void quest_do_ctor(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x2cu;
uint32_t eax;
    uint32_t edi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(arg2));
    *out_eax = arg2;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x30u);
    t1 = (uint32_t)(uintptr_t)((MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step_a((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, out_eax), (*out_eax)));
    if ((int32_t)t1 >= 0)
    {
        eax = t1;
        edi = t1;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(arg1));
        *out_edx = arg1;
        pnx_esp = pnx_sp0_src - 0x1cu;
        (KaBuffEntry_ctor((uint32_t)(pnx_sp0_src + (uint32_t)(-20)), arg1, arg3, (pnx_esp - 0xcu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
        t4 = xi_ld32(self + (108));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(t4));
        *out_eax = t4;
        *out_edx = t3;
        pnx_esp = pnx_sp0_src - 0x1cu;
        t5 = MenuPanelsSubD_OnDrawPrimitive_inner_step_shared_step(t4, edi, &pnx_callee_eax);
        t6 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0x18u;
        t7 = (KaBuffEntry_do_GetTableEntry(XI_CAST(unsigned char *, (uint32_t)(pnx_sp0_src + (uint32_t)(-20))), t5, 0u, 0u, 0u, 0u, edi, (*out_edx), (pnx_sp0_src - 0x30u), out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t8 = (*out_edx);
        (KaBuffEntry_dtor(eax, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    }
    return;
}
