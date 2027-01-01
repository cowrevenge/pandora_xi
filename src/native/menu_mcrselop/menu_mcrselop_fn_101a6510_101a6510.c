/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a6510.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_mcrselop_fn_101a6510_101a6510.h"
#include "StringPageDestroyAll_10152f20.h"
#include "CTkMenuCtrlData_set_frame_title_1011ae30.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"
#include "fn_10312031_10312031.h"

void menu_mcrselop_fn_101a6510(struct menu_mcrselop *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_esi = in_esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = arg1 + xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 0x14u;
    *out_eax = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu)) * 5u;
    *out_edx = in_edx;
    t2 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x6cu));
    { pnx_callee_eax = (*out_eax); t3 = (TextInputFiles_GetEntryPtr(xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)), t1, &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_edx);
    *out_edi = t1;
    *out_edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    t6 = CTkMenuCtrlData_set_frame_title(XI_CAST(unsigned char *, t5), t3, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), out_edx);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_ecx = t7;
    *out_edx = t8;
    t9 = StringPageDestroyAll(XI_CAST(unsigned char *, (*out_ecx)), 0x6du, (*out_edx), (pnx_sp0_src - 0x1cu), 0xau, 0x6du, &pnx_callee_eax, out_ecx, out_edx);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    *out_ebx = (uint32_t)(uintptr_t)(self) + 0x28u;
    *out_edx = t11;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(t1 + 1u)); xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi)); pnx_callee_eax = (*out_eax); t12 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(uintptr_t)(self) + 0x28u, t9, reg_ebp, (*out_edx), reg_esi, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t13 = (*out_edx);
    *out_edi = t1 + 1u;
    NetCellFont_AddEntry(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(uintptr_t)(self) + 0x28u, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), out_edx);
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}
