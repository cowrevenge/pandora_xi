/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101376a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_OnInitialUpdatePrimitive_101376a0.h"
#include "CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_10138800.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"
#include "get_font_by_index_101c8c30.h"

uint32_t CTkFullLog_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t eax;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
    t1 = CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step(XI_CAST(struct CTkFullLog *, (uint32_t)(uintptr_t)(self)), in_eax, (*out_edx), (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_ecx, out_edx);
    t2 = (*out_edx);
    t3 = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x60u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x64u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint32_t)(0u));
    t4 = (t1 & 0xffff0000u) | t3;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    t5 = (t2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u)) + 0xcu));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
    NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t5, t4, t5, (pnx_sp0_src - 0x20u), &pnx_callee_eax, out_ecx, out_edx);
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x24u), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x25u), (uint8_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, t7), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)));
    t8 = (*out_ecx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) + (uint32_t)(int16_t)((XI_GLOBAL(uint16_t, 0x106218bau)) - (XI_GLOBAL(uint16_t, 0x106218b6u))) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) - 0x1c0u;
    t10 = (XI_GLOBAL(uint16_t, 0x106218bau));
    t11 = (XI_GLOBAL(uint16_t, 0x106218b6u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint16_t)t9));
    t12 = (uint32_t)((int32_t)((uint32_t)(int16_t)(t10 - t11) + ((uint32_t)((int32_t)((uint32_t)(int16_t)(t10 - t11) - 0x1c0u) >> 0x1fu) & 0xfu) - 0x1c0u) >> 4u) + 0x17u;
    t13 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(t12));
    t14 = (t9 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu)) + 0x32u)) + 0xeu);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t13));
    t15 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t15));
    *out_eax = t15;
    { xi_st32(pnx_sp0 + (-32), (uint32_t)(1u)); pnx_callee_eax = (*out_eax); t16 = CTkMenuCtrlData_ResizeWindow(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint16_t)t9, 0u, 0u, t15, t13, t14, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), reg_ebp, (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x34u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t17 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t17 + 0x85u), (uint8_t)(0u));
    t18 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t18));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
    *out_ecx = t17;
    *out_edx = t18;
    t19 = (get_font_by_index(1u, &pnx_callee_eax), pnx_callee_eax);
    t20 = (*out_ecx);
    t21 = (*out_edx);
    if (t19 == 0u)
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        edi = 0u;
    }
    else
    {
        eax = t19;
        ecx = t20;
        edx = t21;
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x530u));
        eax = xi_ld32(XI_PTR(unsigned char *, eax));
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xd8u), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    t22 = (get_font_by_index(2u, &pnx_callee_eax), pnx_callee_eax);
    t23 = (*out_edx);
    if (t22 == 0u)
    {
        eax = t22;
        edx = t23;
    }
    else
    {
        eax = t22;
        edx = t23;
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x868u));
    }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdcu), (uint32_t)(edi));
    if (eax == 0u) goto L_101377bf;
    t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 0x86cu));
    t25 = xi_ld32(XI_PTR(unsigned char *, eax));
    t26 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe0u), (uint32_t)(t24));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t26;
    *out_edx = t25;
    return t24;
L_101377bf: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xe0u), (uint32_t)(edi));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return eax;
}
