/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198620.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextColorCategoryMenu_OnInitialUpdatePrimitive_10198620.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

void FsTextColorCategoryMenu_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_10;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = xi_ld32(self + (20));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    t2 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101986f0u)(t1);
    t3 = machine_edx;
    t4 = xi_ld32(self + (8));
    xi_st32(self + (24), (uint32_t)(t2));
    xi_st32(self + (28), (uint32_t)(0u));
    *out_ebx = 0u;
    *out_edx = t3;
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(1u, 0u);
    t6 = machine_edx;
    *out_edi = t4;
    ((uint32_t (*)(void))(uintptr_t)0x101186a0u)();
    t7 = xi_ld32(self + (28));
    t8 = (XI_GLOBAL(uint32_t, 0x10662734u));
    xi_st32(XI_PTR(unsigned char *, t8) + (36), (uint32_t)(t7));
    if (xi_ld32(self + (8)) != 0u)
    {
        ecx = xi_ld32(self + (8));
        edx = t8;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(self + 0x20u));
    }
    t9 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t9) + (133), (uint8_t)(0u));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (40), (uint32_t)(0u));
    ecx = t9;
    ebx = 1u;
    edi = 0u;
L_1019867f: ;
    t10 = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(self + (24))));
    *out_eax = t10;
    *out_edx = xi_ld32(self + (24));
    t11 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t12 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xbu, t10);
    t13 = machine_edx;
    if (t12 != 0u)
    {
        eax = t12;
        ecx = xi_ld32(self + (8));
        edx = t13;
        loc_10 = ebx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 0xbu, loc_10, eax, ecx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t15 = in_ecx;
        eax = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(self + (24))));
        ecx = t15;
        edx = xi_ld32(self + (24));
    }
    else
    {
        eax = t12;
        ecx = xi_ld32(self + (8));
        edx = t13;
        loc_10 = ebx;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, ecx), 0xfu, loc_10, eax, ecx, edi, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t14 = machine_edx;
        eax = xi_ld32(XI_PTR(unsigned char *, edi + xi_ld32(self + (24))));
        ecx = xi_ld32(self + (24));
        edx = t14;
    }
    if (eax != 0xffffffffu)
    {
        xi_st32(self + (44), (uint32_t)(xi_ld32(self + (44)) + 1u));
    }
    if ((int32_t)ebx < 14)
    {
        ebx = ebx + 1u;
        edi = edi + 0x10u;
        goto L_1019867f;
    }
    eax = ebx;
    t16 = (ecx & 0xffff0000u) | xi_ld16(self + (44));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (NetCellFont_PlaceCursorObject(XI_CAST(unsigned char *, xi_ld32(self + (8))), t16, 0xbu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), edx, edx, &pnx_callee_eax), 0u);
    t17 = xi_ld32(self + (40));
    t18 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (136));
    t19 = xi_ld32(self + (8));
    xi_st32(XI_PTR(unsigned char *, t18) + (20), (uint32_t)(t17));
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = t19;
    return;
}
