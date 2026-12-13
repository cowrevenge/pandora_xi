/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fbc70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapList_OnInitialUpdatePrimitive_101fbc70.h"
#include "CTkMenuCtrlData_SetButtonStatus_10118b60.h"
#include "get_font_by_index_101c8c30.h"

void YkWndMapList_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (get_font_by_index(2u, &pnx_callee_eax), 0u);
    eax = t1;
    ecx = 0x10382178u;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x18u);
L_101fbc87: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0)) + (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, ecx) + (0)) * 4u));
    xi_st32(XI_PTR(unsigned char *, edx) + (0), (uint32_t)(t2));
    if ((int32_t)(ecx + 2u) < (int32_t)0x10382188u)
    {
        ecx = ecx + 2u;
        edx = edx + 4u;
        goto L_101fbc87;
    }
    edx = edx + 4u;
    t3 = (XI_GLOBAL(uint32_t, 0x10663888u));
    xi_st16(XI_PTR(unsigned char *, t3) + (122), (uint16_t)(0x28u));
    xi_st32(XI_PTR(unsigned char *, t3) + (148), (uint32_t)(t3 + 0x174u));
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        ecx = t3 + 0x174u;
        if (xi_ld8(XI_PTR(unsigned char *, eax) + (266)) == 0u)
        {
            t4 = xi_ld32(self + (8));
            xi_st8(XI_PTR(unsigned char *, t4) + (48), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, t4) + (48)) & 0xfbu));
            eax = t4;
        }
    }
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xfu, 0xbu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t6 = in_edx;
    t7 = (CTkMenuCtrlData_SetButtonStatus(XI_CAST(unsigned char *, xi_ld32(self + (8))), 0xfu, 0xcu, eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t8 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t8) + (134), (uint8_t)(0u));
    *out_edx = t8;
    return;
}
