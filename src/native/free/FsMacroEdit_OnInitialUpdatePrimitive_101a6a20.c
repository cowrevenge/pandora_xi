/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEdit_OnInitialUpdatePrimitive_101a6a20.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"

void FsMacroEdit_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ebx;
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
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (20))) + (9054)) != 0u)
    {
        eax = xi_ld32(self + (20));
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(self + (20));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(5u));
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
        t1 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 5u, 4u, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    if ((XI_GLOBAL(uint32_t, 0x106627c4u)) != 0u)
    {
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        t3 = xi_ld32(self + (8));
        xi_st16(pnx_sp0 + (-16), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-14), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
        xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));
        t4 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_ebx = 0u;
        *out_edi = (uint32_t)(uintptr_t)(self);
        ((uint32_t (*)(uint32_t))(uintptr_t)0x101a6610u)((uint32_t)(uintptr_t)(pnx_sp0 + (-8)));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        *out_edx = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-14));
        t5 = xi_ld16(pnx_sp0 + (-14));
        t6 = xi_ld32(pnx_sp0 + (-8));
        t7 = xi_ld16(pnx_sp0 + (-16));
        t8 = xi_ld16(pnx_sp0 + (-12));
        t9 = xi_ld16(pnx_sp0 + (-10));
        ((uint32_t (*)(uint32_t))(uintptr_t)0x10118f70u)((uint32_t)(uintptr_t)(pnx_sp0 + (-16)));
        t10 = machine_edx;
        if ((int32_t)xi_ld32(pnx_sp0 + (-4)) <= (int32_t)((uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10)) - ((uint32_t)(int16_t)t9 - (uint32_t)(int16_t)t5)))
        {
            eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10)) - ((uint32_t)(int16_t)t9 - (uint32_t)(int16_t)t5);
            ecx = xi_ld32(pnx_sp0 + (-4));
            edx = t10;
            ebx = t6 + (uint32_t)(int16_t)t7 - (uint32_t)(int16_t)t8;
        }
        else
        {
            eax = (uint32_t)(int16_t)xi_ld16(pnx_sp0 + (-10)) - ((uint32_t)(int16_t)t9 - (uint32_t)(int16_t)t5);
            edx = t10;
            ebx = t6 + (uint32_t)(int16_t)t7 - (uint32_t)(int16_t)t8;
            ecx = eax;
        }
        xi_st32(pnx_sp0 + (-28), (uint32_t)(ecx));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));
        t11 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10119110u)(ebx, ecx);
        t12 = machine_edx;
        eax = t11;
        edx = t12;
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
