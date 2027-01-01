/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023eed0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnHead_OnInitialUpdatePrimitive_1023eed0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "MenuPanels_InitDrawRect_10234630.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

uint32_t CIwHnHead_OnInitialUpdatePrimitive(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x5du), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x85u), (uint8_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x86u), (uint8_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t2 + 0x84u), (uint8_t)(0u));
    *out_eax = t2;
    *out_edx = t1;
    t3 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 1u, 0u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    t5 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 2u, 0u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 3u, 0u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t8 = (*out_edx);
    t9 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 4u, 0u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x69u), (uint8_t)(0u));
    t10 = (t9 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u)) + 0xcu));
    NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t10, 3u, (XI_GLOBAL(uint32_t, 0x10578158u)), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx);
    t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x88u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xc40u), (uint32_t)(t11));
    t12 = (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u))) - 0x10u;
    *out_eax = t12;
    *out_edx = (XI_GLOBAL(uint32_t, 0x106218b8u)) - (XI_GLOBAL(uint32_t, 0x106218b4u));
    t13 = (XI_GLOBAL(uint32_t, 0x106218b8u));
    t14 = (XI_GLOBAL(uint32_t, 0x106218b4u));
    t15 = MenuPanels_InitDrawRect(XI_CAST(uint32_t *, t11), t12, 0x40u, 0xaau, 3u, 0x40u);
    t16 = (*out_edx);
    *out_edx = t16;
    return t15;
}
