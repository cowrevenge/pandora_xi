/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102450e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwTopMenu_OnInitialUpdatePrimitive_102450e0.h"
#include "CTkMenuCtrlData_GetDrawCtrlFrame_10118220.h"

uint32_t CIwTopMenu_OnInitialUpdatePrimitive(uint32_t pnx_entry, unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x102450f9u: eax = (*out_eax); edx = (*out_edx); goto E_102450f9;
    case 0x10245118u: eax = (*out_eax); edx = (*out_edx); goto E_10245118;
    default: break;
    }

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t1 + 0x69u), (uint8_t)(0u));
    t2 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st8(XI_PTR(unsigned char *, t2 + 0xd0u), (uint8_t)(1u));
    *out_eax = t1;
    *out_edx = t2;
    t3 = CTkMenuCtrlData_GetDrawCtrlFrame(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (*out_eax), xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)), reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x4u), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
    E_102450f9: ;
    xi_st8(XI_PTR(unsigned char *, eax + 0x4cu), (uint8_t)(1u));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))));
    *out_edx = edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))));
    t6 = pnx_gcall_at((pnx_sp0_src - 0x0u), xi_ld32(XI_PTR(unsigned char *, t5 + 0x28u)), 0x12u, 0u, (XI_GLOBAL(uint32_t, 0x10662d40u)), 0u, 8u, 2u, 0u, 5u, 0x78u, 0u, 0u, 0u, 0xau);
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
    E_10245118: ;
    *out_edx = edx;
    return eax;
}
