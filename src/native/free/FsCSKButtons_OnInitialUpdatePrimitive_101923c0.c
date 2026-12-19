/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101923c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons_OnInitialUpdatePrimitive_101923c0.h"
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "FsCSKLogic_initialUpdate_10190bb0.h"

void FsCSKButtons_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (CTkMenuCtrlData_DisableDrawButton(XI_CAST(unsigned char *, xi_ld32(self + (8))), esi, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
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
    t3 = xi_ld32(self + (24));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (FsCSKLogic_initialUpdate(XI_CAST(unsigned char *, t3)), 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = (t4 & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (20));
    (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t6, 0u, in_df, (uint32_t)(uintptr_t)(xi_ld32(self + (24))), in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, (uint32_t)(uintptr_t)(xi_ld32(self + (24))), in_edi, (*out_edx), esi, t6, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (24))) + (20)) == 0xau)
    {
        edx = xi_ld32(self + (24));
    }
    else
    {
        edx = xi_ld32(self + (24));
        if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106626a4u))) + (8)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x106626a4u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x106626a4u));
            *out_eax = eax;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t7 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x103798a4u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, esi, in_zf, in_ebx, in_edi, esi, 0x103798a4u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t8 = (*out_edx);
            eax = t7;
            edx = t8;
        }
        t9 = xi_ld32(self + (8));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t9, 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t10 = (*out_edx);
        edx = t10;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu))) + (44)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066269cu));
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x1066269cu));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066269cu))) + (44));
        t11 = xi_ld32(XI_PTR(unsigned char *, eax) + (40));
        *out_edx = ecx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t12 = (CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(self + (8))), t11, ecx, t11, in_ebp, in_ebx, (uint32_t)(uintptr_t)(xi_ld32(self + (8))), in_edi, (*out_edx), esi, t11, in_edi, (*out_edx), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
