/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101410d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_do_HaveData_101410d0.h"
#include "CTkLoot_HaveData_1013eff0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "FsLanguageConfigEngMenu_do_GetHeadPosition_10118ad0.h"
#include "menu_do_RestoreWindow_10141030.h"

uint32_t menu_do_HaveData(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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

    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        goto L_1014118d;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    if ((int32_t)arg_0x4 < 0) goto L_1014118d;
    ebx = arg_0x4;
    if ((int32_t)ebx > 3) goto L_1014118d;
    arg_0x4 = (uint32_t)(uintptr_t)(self) + 0x1cu;
    eax = (uint32_t)(uintptr_t)(self) + 0x1cu;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0u;
    edi = 0u;
L_10141106: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x103701a8u + ebx * 8u + esi)) == 0xffu) goto L_1014115e;
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x103701a8u + ebx * 8u + esi));
    if ((uint8_t)eax != 7u) goto L_10141128;
    *out_eax = eax;
    *out_ecx = (XI_GLOBAL(uint32_t, 0x10578214u));
    *out_edx = edx;
    t1 = (XI_GLOBAL(uint32_t, 0x10578214u));
    { pnx_callee_eax = (*out_eax); t2 = (CTkLoot_HaveData(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_10141158;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
L_10141128: ;
    t5 = ((ecx & 0xffff0000u) | (uint16_t)(uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x103701a8u + ebx * 8u + esi))) + 1u;
    *out_edi = edi;
    *out_eax = eax;
    t6 = FsLanguageConfigEngMenu_do_GetHeadPosition(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t5, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x1cu), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t7 = arg_0x4;
    xi_st32(XI_PTR(unsigned char *, t7), (uint32_t)(t6));
    t8 = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x103701a8u + ebx * 8u + esi));
    xi_st32(XI_PTR(unsigned char *, 0x103701c4u + edi * 4u + 4u), (uint32_t)(t8));
    arg_0x4 = t7 + 4u;
    eax = t6;
    ecx = t7 + 4u;
    edx = t8;
    edi = edi + 1u;
L_10141158: ;
    if ((int32_t)(esi + 1u) < 8)
    {
        esi = esi + 1u;
        goto L_10141106;
    }
L_1014115e: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        xi_st16(XI_PTR(unsigned char *, eax + 0x58u), (uint16_t)((uint16_t)edi));
        t9 = (eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) + 0x4cu));
        *out_edx = edx;
        t10 = CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, t9, (*out_ebp), reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), reg_esi, (pnx_sp0_src - 0x1cu), t9, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    if (edi == 0u) goto L_1014118d;
    *out_ebp = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    t12 = menu_do_RestoreWindow(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edi - 1u, (*out_eax), (*out_ebp), reg_ebx, (*out_edi), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx);
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return t12;
L_1014118d: ;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return eax & 0xffffff00u;
}
