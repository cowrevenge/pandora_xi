/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombineResult_OnInitialUpdatePrimitive_101e1770.h"
#include "CTkItemInfo_CTkItemInfo_open_or_reset_1013e260.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CTkMenuMng_IsAreaWindow_1015ed10.h"
#include "TargetMenu_DockWindowLeft_1013e4f0.h"

void YkWndCombineResult_OnInitialUpdatePrimitive(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    xi_st8(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (105), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578204u));
        edx = in_edx;
        goto L_101e17f1;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10578204u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
    {
        edx = in_edx;
        goto L_101e17f1;
    }
    if (xi_ld8(self + (28)) == 0u) goto L_101e1795;
    eax = (eax & 0xffffff00u) | xi_ld8(self + (28));
    if ((uint8_t)eax != 0xcu)
    {
        edx = in_edx;
        goto L_101e17f1;
    }
L_101e1795: ;
    *out_ebx = 0u;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = CTkMenuMng_CTkMenuMng_IsAreaWindow(XI_CAST(struct CTkMenuMng *, 0x10621838u), 8u, 0u, 0u, 0u, 0u, edx, 0u, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_101e17f1;
    }
    eax = t1;
    edx = t2;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x106644c0u))) + (8)) != 0u) goto L_101e17f1;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (CTkItemInfo_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 1u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    t5 = (TargetMenu_DockWindowLeft(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x10578204u))), eax, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_edx);
    t7 = (t6 & 0xffff0000u) | xi_ld16(self + (32));
    *out_edx = t7;
    t8 = (CTkItemInfo_CTkItemInfo_open_or_reset(XI_CAST(struct CTkItemInfo *, (XI_GLOBAL(uint32_t, 0x10578204u))), t7, 0u, 0u, 0u, t5, (*out_edx), (pnx_esp - 0x14u), &pnx_callee_eax), pnx_callee_eax);
    t9 = (*out_edx);
    xi_st8(self + (78), (uint8_t)(1u));
    xi_st16(self + (22), (uint16_t)(0u));
    xi_st16(self + (20), (uint16_t)(0x12cu));
    *out_ebx = in_ebx;
    *out_edx = t9;
    return;
L_101e17f1: ;
    xi_st8(self + (78), (uint8_t)(0u));
    xi_st16(self + (22), (uint16_t)(0u));
    xi_st16(self + (20), (uint16_t)(0x12cu));
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
