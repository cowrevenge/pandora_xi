/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101afc40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsSkb__openConfig_101afc40.h"
#include "CTkMenuMng_CTkMenuMng_IsPropertyWindow_1015ecc0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_fn_10087070_10087070.h"
#include "CTkMoneyCtrl_fn_10037b90_10037b90.h"
#include "FsTextInput_FsTextInput_closeCommandline_101b5800.h"
#include "TargetMenu_MenuForwardItem8_1015dbb0.h"

uint32_t FsSkb__openConfig(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    if (xi_ld32(XI_PTR(unsigned char *, XI_GLOBAL(uint32_t, 0x10456a28u)) + (0)) != 0x60u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        goto L_101afcd4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (61676)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (61676));
        goto L_101afca3;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, xi_ld32(self + (28))) + (61676));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = CTkMenuMng_CTkMenuMng_IsPropertyWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 0x20000u, edx, 0u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        goto L_101afcd4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = CTkMenuMng_fn_10087070(XI_CAST(struct CTkMenuMng *, (*out_ecx)), 0u, eax, (*out_ecx), (*out_edx), (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 != 0u)
    {
        eax = t4;
        goto L_101afcd4;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (CTkMoneyCtrl_fn_10037b90(XI_CAST(struct CTkMoneyCtrl *, ecx), ecx, edx, 0u, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    t9 = (FsTextInput_FsTextInput_closeCommandline((uint32_t)(uintptr_t)(xi_ld32(self + (28))), 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t10 = (*out_edx);
    t11 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371ae8u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x10371ae8u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    return (t11 & 0xffffff00u) | 1u;
L_101afca3: ;
    if ((XI_GLOBAL(uint32_t, 0x10662788u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662788u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662788u));
        if (xi_ld32(XI_PTR(unsigned char *, ecx) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
            t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (52)) & 0xfffffffeu;
            xi_st32(XI_PTR(unsigned char *, eax) + (52), (uint32_t)(t12));
            ecx = (XI_GLOBAL(uint32_t, 0x10662788u));
        }
    }
    *out_eax = eax;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t13 = (TargetMenu_MenuForwardItem8(XI_CAST(unsigned char *, 0x10621838u), ecx, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t13 & 0xffffff00u) | 1u;
L_101afcd4: ;
    return eax & 0xffffff00u;
    return eax;
}
