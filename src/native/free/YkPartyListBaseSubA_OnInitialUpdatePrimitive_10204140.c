/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBaseSubA_OnInitialUpdatePrimitive_10204140.h"
#include "YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step_10201fb0.h"
#include "YkPartyListBase_OnInitialUpdatePrimitive_10202c30.h"
#include "get_font_by_index_101c8c30.h"

void YkPartyListBaseSubA_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    XI_GLOBAL(uint32_t, 0x106643dcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106643a6u) = (uint8_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106643e4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106643e8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106643fcu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106643ecu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(0u);
;
    xi_st8(self + (64), (uint8_t)(0u));
    xi_st8(self + (66), (uint8_t)(0u));
    xi_st8(self + (65), (uint8_t)(0u));
    xi_st16(self + (70), (uint16_t)(0u));
    xi_st16(self + (68), (uint16_t)(0u));
    xi_st32(self + (72), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (276));
    t4 = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
    xi_st32(self + (76), (uint32_t)(t3));
    *out_eax = t4;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t5 = (get_font_by_index(0u, &pnx_callee_eax), 0u);
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (488));
    xi_st32(self + (80), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (492));
    xi_st32(self + (84), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5) + (0))) + (496));
    t9 = xi_ld32(XI_PTR(unsigned char *, t5) + (0));
    xi_st32(self + (88), (uint32_t)(t8));
    *out_eax = t8;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t10 = (YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step(), 0u);
    t11 = machine_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t11;
    YkPartyListBase_OnInitialUpdatePrimitive((unsigned char *)(uintptr_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax)); return;
}
