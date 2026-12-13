/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102450e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwTopMenu_OnInitialUpdatePrimitive_102450e0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

void CIwTopMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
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
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x102450f9u: eax = in_eax; edx = in_edx; goto E_102450f9;
    case 0x10245118u: eax = in_eax; edx = in_edx; goto E_10245118;
    default: break;
    }
E_102450e0:
    t1 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t1) + (105), (uint8_t)(0u));
    t2 = xi_ld32(self + (8));
    xi_st8(XI_PTR(unsigned char *, t2) + (208), (uint8_t)(1u));
    *out_eax = t1;
    *out_edx = t2;
    t3 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(self + (8))), eax, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), 0u, 0u, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t4 = in_edx;
    eax = t3;
    edx = t4;
E_102450f9:
    xi_st8(XI_PTR(unsigned char *, eax) + (76), (uint8_t)(1u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    *out_edx = edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10662d40u)) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (40))))((XI_GLOBAL(uint32_t, 0x10662d40u)), 2u, 0u, 5u, 0x78u, 0u, 0u, 0u, 0xau);
    t7 = in_edx;
    eax = t6;
    edx = t7;
E_10245118:
    *out_edx = edx;
    return;
}
