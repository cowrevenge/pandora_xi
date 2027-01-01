/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a3d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMPaletteOneMenu_fn_101a3d00_101a3d00.h"
#include "FsMPaletteOneMenu_SetHelp_101a3d60.h"
#include "NetCellFont_AddEntry_1011ae10.h"
#include "TextInputFiles_GetEntryPtr_101a29f0.h"

void FsMPaletteOneMenu_fn_101a3d00(struct FsMPaletteOneMenu *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;

    if ((uint8_t)arg1 != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_101a3d19;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu)) == xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1dbcu))) goto L_101a3d57;
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
L_101a3d19: ;
    *out_eax = eax;
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    t2 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1db8u));
    { pnx_callee_eax = (*out_eax); t3 = (TextInputFiles_GetEntryPtr(t1, 0xffffffffu, &pnx_callee_eax), pnx_callee_eax); }
    t4 = (*out_ecx);
    t5 = (uint32_t)((int32_t)(t2 - (uint32_t)((int32_t)t2 >> 0x1fu)) >> 1u);
    *out_eax = t5;
    *out_edx = (uint32_t)((int32_t)t2 >> 0x1fu);
    { xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi)); xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx)); t6 = (FsMPaletteOneMenu_SetHelp((uint32_t)(uintptr_t)(self) + 0x2au, t5, t3, reg_ebp, reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t7 = (*out_edx);
    NetCellFont_AddEntry(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(uintptr_t)(self) + 0x2au, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x14u), out_edx);
    t8 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + 0x1dbcu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x4cu), (uint32_t)(t8));
L_101a3d57: ;
    return;
}
