/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10204140.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkPartyListBaseSubA_OnInitialUpdatePrimitive_10204140.h"
#include "YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step_10201fb0.h"
#include "YkPartyListBase_OnInitialUpdatePrimitive_10202c30.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkPartyListBaseSubA_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    XI_GLOBAL(uint8_t, 0x106643a6u) = (uint8_t)(0u);
    XI_GLOBAL(uint32_t, 0x106643e4u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x106643e8u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x106643fcu) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x106643ecu) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x106643e0u) = (uint32_t)(0u);
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x42u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x41u), (uint8_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x46u), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(0u));
    *out_edx = in_edx;
    t1 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1)) + 0x114u));
    t4 = xi_ld32(XI_PTR(unsigned char *, t1));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t3));
    *out_eax = t4;
    t5 = (get_font_by_index(0u, &pnx_callee_eax), pnx_callee_eax);
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5)) + 0x1e8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(t6));
    t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5)) + 0x1ecu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t5)) + 0x1f0u));
    t9 = xi_ld32(XI_PTR(unsigned char *, t5));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(t8));
    *out_eax = t8;
    YkPartyListBaseSubA_OnInitialUpdatePrimitive_shared_step(); t10 = 0u;
    t11 = (*out_edx);
    *out_edx = t11;
    return (YkPartyListBase_OnInitialUpdatePrimitive(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (pnx_sp0_src - 0x0u), &pnx_callee_eax), pnx_callee_eax);
}
