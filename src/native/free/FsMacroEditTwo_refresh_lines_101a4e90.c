/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a4e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroEditTwo_refresh_lines_101a4e90.h"
#include "FsMPaletteOneMenu_SetHelp_101a3d60.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void FsMacroEditTwo_refresh_lines(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx + 0x1db8u));
        { pnx_callee_eax = (*out_eax); t2 = (TextInputFiles_GetEntryPtr(ecx, 0xffffffffu, &pnx_callee_eax), pnx_callee_eax); }
        t3 = (*out_ecx);
        t4 = (uint32_t)((int32_t)(t1 - (uint32_t)((int32_t)t1 >> 0x1fu)) >> 1u);
        *out_ebx = t1;
        *out_eax = t4;
        *out_edx = (uint32_t)((int32_t)t1 >> 0x1fu);
        { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx)); t5 = (FsMPaletteOneMenu_SetHelp((uint32_t)(uintptr_t)(self) + 0x28u, t4, t2, reg_ebp, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
        t6 = (*out_edx);
        *out_edi = (uint32_t)(uintptr_t)(self);
        NetCellFont_AddEntry(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(uintptr_t)(self) + 0x28u, 0u, 0u, 0u, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), out_edx);
    }
    *out_ebx = in_ebx;
    *out_edi = in_edi;
    return;
}
