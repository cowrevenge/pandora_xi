/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsTextColorColorMenu__handleColorAdjust_10198fc0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "menu_textcol3_fn_10199090_10199090.h"

uint32_t FsTextColorColorMenu__handleColorAdjust(unsigned char *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = 0u;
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
    if (xi_ld32(self + (20)) == 1u)
    {
        ecx = 0u;
    }
    else
    {
        eax = xi_ld32(self + (20)) - 1u;
        if (eax == 1u)
        {
            ecx = 1u;
        }
        else
        {
            eax = eax - 1u;
            if (eax != 1u)
            {
                ecx = arg1;
            }
            else
            {
                ecx = 2u;
            }
        }
    }
    if ((uint32_t)(int16_t)arg1 - 3u > 3u)
    {
        eax = (uint32_t)(int16_t)arg1 - 3u;
        edx = 1u;
        goto L_1019905e;
    }
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1019907cu + (uint32_t)(int16_t)arg1 * 4u - 0xcu));
    switch (t1 - XI_RD)
    {
    case 0x10198ffcu: goto L_10198ffc;
    case 0x10199014u: goto L_10199014;
    case 0x10199033u: goto L_10199033;
    default: XI_TRAP(0x10198ff5u, "switch");
    }
    return (uint32_t)(eax);
L_10198ffc: ;
    t4 = xi_ld32(self + (8));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, t4) + (98), (uint8_t)(1u));
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (133), (uint8_t)(1u));
    eax = t4;
    edx = 1u;
L_1019905e: ;
    t5 = (eax & 0xffff0000u) | xi_ld16(self + (52));
    t6 = xi_ld32(self + (8));
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, t6), t5, 0u, in_df, t5, in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, (pnx_esp - 0xcu), t5, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    t8 = (*out_edx);
    *out_edi = t6;
    (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_CAST(struct CTkMenuCtrlData *, t6), in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax);
    *out_edi = in_edi;
    return (uint32_t)(eax);
L_10199014: ;
    if (xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu)) < 4u)
    {
        eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu));
        goto L_10199024;
    }
    eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)((uint8_t)((uint8_t)eax - 4u)));
L_10199050: ;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3cu);
L_10199054: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t2 = (uint32_t)(uintptr_t)((menu_textcol3_fn_10199090((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3cu), &pnx_callee_eax), pnx_callee_eax));
    t3 = (*out_edx);
    xi_st32(self + (56), (uint32_t)(t2));
    eax = t2;
    edx = t3;
    goto L_1019905e;
L_10199024: ;
    if ((uint8_t)eax == 0u)
    {
        edx = 1u;
        goto L_1019905e;
    }
    xi_st8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)(0u));
    edx = 1u;
    goto L_10199054;
L_10199033: ;
    if (xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu)) >= 0xfbu)
    {
        eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu));
        goto L_10199047;
    }
    eax = ((uint32_t)(int16_t)arg1 - 3u & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu));
    xi_st8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)((uint8_t)((uint8_t)eax + 4u)));
    edx = 1u;
    goto L_10199054;
L_10199047: ;
    if ((uint8_t)eax >= 0xffu)
    {
        edx = 1u;
        goto L_1019905e;
    }
    xi_st8(XI_PTRP(unsigned char *, ecx + (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)(0xffu));
    goto L_10199050;
}
