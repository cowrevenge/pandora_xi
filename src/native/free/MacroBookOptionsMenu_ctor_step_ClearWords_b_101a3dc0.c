/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3dc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_ctor_step_ClearWords_b_101a3dc0.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_OnInitialUpdatePrimitive_shared_step_101b9650.h"
#include "FsTinyString_init_101b9690.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t MacroBookOptionsMenu_ctor_step_ClearWords_b(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    *out_eax = (uint32_t)(uintptr_t)((NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u)), 0u));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (20), (uint32_t)(0x10337368u));
    t3 = Allocator_Generic(8u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == 0u)
    {
        edx = t4;
        eax = 0u;
    }
    else
    {
        eax = t3;
        edx = t4;
        *out_eax = eax;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = (EquipSetMenu_OnInitialUpdatePrimitive_shared_step(XI_CAST(uint32_t *, eax)), 0u);
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    xi_st32(self + (24), (uint32_t)(eax));
    pnx_esp = pnx_sp0_src - 0x4u;
    *out_eax = (FsTinyString_init(XI_CAST(uint32_t *, eax), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st32(self + (28), (uint32_t)(0x10337364u));
    xi_st32(self + (32), (uint32_t)(arg1));
    xi_st32(self + (0), (uint32_t)(0x10337378u));
    xi_st32(self + (20), (uint32_t)(0x10337370u));
    xi_st32(self + (28), (uint32_t)(0x1033736cu));
    xi_st32(self + (36), (uint32_t)(arg2));
    xi_st8(self + (40), (uint8_t)(0u));
    xi_st8(self + (42), (uint8_t)(0u));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
