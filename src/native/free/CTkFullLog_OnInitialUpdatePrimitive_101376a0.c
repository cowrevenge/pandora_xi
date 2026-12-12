/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101376a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_OnInitialUpdatePrimitive_101376a0.h"
#include "CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step_10138800.h"
#include "CTkMenuCtrlData_GetOrignalRect_1011a710.h"
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

void CTkFullLog_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)((CTkFullLog_CTkFullLog_OnInitialUpdatePrimitive_inner_step((struct CTkFullLog *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, (uint32_t)(uintptr_t)(self), machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u));
    t2 = machine_edx;
    t3 = xi_ld16(self + (88));
    xi_st8(self + (96), (uint8_t)(1u));
    xi_st32(self + (100), (uint32_t)(0u));
    xi_st32(self + (32), (uint32_t)(0u));
    t4 = (t1 & 0xffff0000u) | t3;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(t4));
    t5 = (t2 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))) + (12));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t5));
    (NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, xi_ld32(self + (8))), t5, t4, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), t5, t5, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t7 = xi_ld32(self + (8));
    xi_st8(self + (36), (uint8_t)(1u));
    xi_st8(self + (37), (uint8_t)(0u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    CTkMenuCtrlData_GetOrignalRect(XI_CAST(unsigned char *, t7), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-8))));
    t8 = in_ecx;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
    t9 = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-2)) + (uint32_t)(int16_t)((XI_GLOBAL(uint32_t, 0x106218bau)) - (XI_GLOBAL(uint32_t, 0x106218b6u))) - (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-6)) - 0x1c0u;
    t10 = (XI_GLOBAL(uint32_t, 0x106218bau));
    t11 = (XI_GLOBAL(uint32_t, 0x106218b6u));
    xi_st32(self + (92), (uint32_t)(t9));
    xi_st32(pnx_sp0 + (-36), (uint32_t)((uint16_t)t9));
    t12 = (uint32_t)((int32_t)((uint32_t)(int16_t)(t10 - t11) + ((uint32_t)((int32_t)((uint32_t)(int16_t)(t10 - t11) - 0x1c0u) >> 0x1fu) & 0xfu) - 0x1c0u) >> 4u) + 0x17u;
    t13 = xi_ld32(pnx_sp0 + (-6));
    xi_st32(self + (88), (uint32_t)(t12));
    t14 = (t9 & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1062193cu))) + (50)) + 0xeu);
    xi_st32(pnx_sp0 + (-40), (uint32_t)(t14));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(t13));
    t15 = xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t15));
    *out_eax = t15;
    t16 = (CTkMenuCtrlData_ResizeWindow((uint32_t)(uintptr_t)(xi_ld32(self + (8))), XI_CAST(unsigned char *, t15), t13, t14, (uint16_t)t9, 1u, 0u, 0u, eax, 0u, 0u, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edi, edx, 0u, 0u, 0u, edi, edx, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t17 = xi_ld32(self + (8));
    xi_st32(self + (84), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, t17) + (133), (uint8_t)(0u));
    t18 = xi_ld32(self + (88));
    xi_st32(self + (28), (uint32_t)(t18));
    xi_st32(self + (40), (uint32_t)(0u));
    *out_ecx = t17;
    *out_edx = t18;
    t19 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8c30u)(1u);
    t20 = in_ecx;
    t21 = machine_edx;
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
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (1328));
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(2u));
    xi_st32(self + (216), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t22 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101c8c30u)(2u);
    t23 = machine_edx;
    if (t22 == 0u)
    {
        eax = t22;
        edx = t23;
    }
    else
    {
        eax = t22;
        edx = t23;
        edi = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2152));
    }
    xi_st32(self + (220), (uint32_t)(edi));
    if (eax == 0u) goto L_101377bf;
    t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2156));
    t25 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    t26 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(self + (224), (uint32_t)(t24));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = t26;
    *out_edx = t25;
    return;
L_101377bf: ;
    xi_st32(self + (224), (uint32_t)(edi));
    *out_ebx = xi_ld32(pnx_sp0 + (-12));
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_edi = xi_ld32(pnx_sp0 + (-20));
    *out_edx = edx;
    return;
}
