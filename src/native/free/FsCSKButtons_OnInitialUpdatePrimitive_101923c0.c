/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101923c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons_OnInitialUpdatePrimitive_101923c0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FsCSKLogic_initialUpdate_10190bb0.h"

uint32_t FsCSKButtons_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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

    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_101923c9: ;
    *out_edi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    t1 = CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), esi, 0u, (*out_edx), (pnx_sp0_src - 0x14u), out_edx);
    t2 = (*out_edx);
    if ((int32_t)(esi + 1u) < 13)
    {
        eax = t1;
        edx = t2;
        esi = esi + 1u;
        goto L_101923c9;
    }
    eax = t1;
    edx = t2;
    *out_edx = edx;
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    FsCSKLogic_initialUpdate(XI_CAST(unsigned char *, t3));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = (t4 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x14u));
    CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), 0u, 0u, in_df, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)), reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, (*out_edi), reg_esi, (pnx_sp0_src - 0x14u), t6, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u)) + 0x14u)) == 0xau)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    }
    else
    {
        edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106626a4u)) + 8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106626a4u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x106626a4u));
            *out_eax = eax;
            *out_edx = edx;
            { pnx_callee_eax = (*out_eax); t7 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, (*out_edi), reg_esi, in_zf, reg_ebx, (*out_edi), reg_esi, (pnx_sp0_src - 0x18u), 0x103798a4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
        CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t9, 0u, edx, out_edx);
        t10 = (*out_edx);
        edx = t10;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu)) + 0x2cu)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066269cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066269cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu)) + 0x2cu));
        t11 = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
        *out_edx = ecx;
        t12 = CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), t11, ecx, t11, reg_ebp, reg_ebx, (*out_edi), (*out_edx), reg_esi, (*out_edi), reg_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return eax;
}
