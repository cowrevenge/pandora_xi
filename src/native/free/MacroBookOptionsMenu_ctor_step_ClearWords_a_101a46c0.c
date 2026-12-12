/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a46c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MacroBookOptionsMenu_ctor_step_ClearWords_a_101a46c0.h"
#include "Allocator_Generic_10311bfb.h"
#include "EquipSetMenu_OnInitialUpdatePrimitive_shared_step_101b9650.h"
#include "FsTinyString_init_101b9690.h"
#include "NetCellFont_ClearWords_10126320.h"

uint32_t MacroBookOptionsMenu_ctor_step_ClearWords_a(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    (NetCellFont_ClearWords((uint32_t *)(uintptr_t)(uintptr_t)(self + 4u)), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    xi_st32(self + (0), (uint32_t)(0x10333360u));
    xi_st16(self + (14), (uint16_t)(0xffffu));
    xi_st32(self + (8), (uint32_t)(0u));
    xi_st8(self + (12), (uint8_t)(1u));
    xi_st32(self + (20), (uint32_t)(0x10337368u));
    t3 = Allocator_Generic(8u, in_eax, t2, &pnx_callee_edx);
    t4 = machine_edx;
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
        xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
        t5 = (EquipSetMenu_OnInitialUpdatePrimitive_shared_step(XI_CAST(uint32_t *, eax)), 0u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
    xi_st32(self + (24), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (FsTinyString_init(XI_CAST(uint32_t *, eax), eax, edx, &pnx_callee_eax), 0u);
    xi_st32(self + (28), (uint32_t)(0x10337364u));
    xi_st32(self + (32), (uint32_t)(arg1));
    xi_st32(self + (0), (uint32_t)(0x103373c8u));
    xi_st32(self + (20), (uint32_t)(0x103373c4u));
    xi_st32(self + (28), (uint32_t)(0x103373c0u));
    xi_st32(self + (36), (uint32_t)(arg2));
    xi_st8(self + (72), (uint8_t)(0u));
    xi_st8(self + (40), (uint8_t)(0u));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
