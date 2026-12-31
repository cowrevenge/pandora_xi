/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_OnInitialUpdatePrimitive_101a6580.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_OnInitialUpdatePrimitive_shared_step_101b9650.h"
#include "FsTinyString_init_101b9690.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_mcrselop_fn_101a6510_101a6510.h"

uint32_t MacroBookOptionsMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;

    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (get_font_by_index(2u, (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (348));
    t4 = xi_ld32(self + (24));
    xi_st32(self + (36), (uint32_t)(t3));
    if (t4 != 0u)
    {
        eax = t4;
        edx = t2;
    }
    else
    {
        eax = t4;
        ecx = t3;
        edx = t2;
        *out_eax = eax;
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = Allocator_Generic(8u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_edx);
        if (t5 == 0u)
        {
            edx = t6;
            eax = 0u;
        }
        else
        {
            eax = t5;
            edx = t6;
            *out_eax = eax;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x4u;
            t7 = (EquipSetMenu_OnInitialUpdatePrimitive_shared_step(XI_CAST(uint32_t *, eax)), 0u);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        xi_st32(self + (24), (uint32_t)(eax));
    }
    pnx_esp = pnx_sp0_src - 0x4u;
    (FsTinyString_init(XI_CAST(uint32_t *, xi_ld32(self + (24))), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t9 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)) - 1u;
    *out_eax = t9;
    *out_edx = xi_ld32(self + (8));
    t10 = xi_ld32(self + (8));
    t11 = (uint32_t)(uintptr_t)((menu_mcrselop_fn_101a6510((struct menu_mcrselop *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t9, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t12 = (*out_edx);
    *out_edx = t12;
    return t11;
}
