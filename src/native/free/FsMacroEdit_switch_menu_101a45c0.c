/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a45c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEdit_switch_menu_101a45c0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_destroy_menu_by_name_1015e910.h"

void FsMacroEdit_switch_menu(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xcu)) != 1u)
    {
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xeu), (uint8_t)((uint8_t)arg1));
        eax = in_eax;
        edx = (in_edx & 0xffffff00u) | (uint8_t)arg1;
    }
    else
    {
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xdu), (uint8_t)((uint8_t)arg1));
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        edx = in_edx;
    }
    *out_eax = eax;
    *out_edx = edx;
    t1 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x1037aaa8u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t2 = (*out_edx);
    *out_edx = t2;
    t3 = CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x10376314u, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t4 = (*out_edx);
    *out_edx = t4;
    CTkMenuMng_destroy_menu_by_name(XI_CAST(unsigned char *, 0x10621838u), 0x103762ecu, reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    t5 = (*out_edx);
    *out_edx = t5;
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x1037aabcu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t6 = (*out_edx);
    { pnx_callee_eax = (*out_eax); CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x10u), 0x103798b8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    return;
}
