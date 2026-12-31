/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4470.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkItem_OpenClinkItem_101e4470.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#include "YkWndClinkItem_OnCalc_101e35f0.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"
#include "menu_link6_open_101e5b50.h"

void YkWndClinkItem_OpenClinkItem(unsigned char *self, uint32_t in_cf, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((YkWndClinkItem_CloseClinkItem((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, 0u, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (get_font_by_index(1u, out_eax), (*out_eax));
    t5 = (*out_edx);
    t6 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (300));
    xi_st32(self + (92), (uint32_t)(t6));
    xi_st32(self + (52), (uint32_t)(t6));
    xi_st8(self + (73), (uint8_t)(1u));
    (YkWndList_SetLine((unsigned char *)(uintptr_t)(uintptr_t)(self), 0xau), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    t9 = xi_ld32(self + (112));
    xi_st16(self + (38), (uint16_t)(0x12u));
    xi_st8(self + (44), (uint8_t)(3u));
    xi_st8(self + (45), (uint8_t)(3u));
    xi_st8(self + (100), (uint8_t)(0u));
    if (t9 != 0u)
    {
        ecx = t7;
        edx = t8;
    }
    else
    {
        eax = t9;
        ecx = t7;
        edx = t8;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x8u;
        t10 = Allocator_Generic(0x144u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t11 = (*out_ecx);
        t12 = (*out_edx);
        xi_st32(self + (112), (uint32_t)(t10));
        ecx = t11;
        edx = t12;
    }
    if (xi_ld32(self + (116)) != 0u)
    {
        eax = xi_ld32(self + (116));
    }
    else
    {
        eax = xi_ld32(self + (116));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t13 = Allocator_Generic(0x144u, pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
        t14 = (*out_edx);
        xi_st32(self + (116), (uint32_t)(t13));
        eax = t13;
        edx = t14;
    }
    t15 = arg_0x4;
    t16 = arg_0x8;
    t17 = arg_0x4;
    xi_st32(self + (104), (uint32_t)(t15));
    xi_st32(self + (108), (uint32_t)(t16));
    xi_st8(self + (120), (uint8_t)(0u));
    if (t17 != 0u)
    {
        edi = t15;
        xi_st16(self + (22), (uint16_t)(4u));
        xi_st32(self + (48), (uint32_t)(0x1037f318u));
        *out_eax = eax;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t18 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f330u, 1u, 0u, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_sp0_src - 0x18u), 0x1037f330u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t19 = (*out_edx);
        eax = t18;
        edx = t19;
    }
    else
    {
        edi = t15;
        xi_st16(self + (22), (uint16_t)(3u));
        xi_st32(self + (48), (uint32_t)(0x1037f304u));
    }
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t20 = (uint32_t)(uintptr_t)(YkWndClinkItem_OnCalc((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_ebp, in_ebx, edi, edx, 0u, (pnx_esp - 0x4u)));
    t21 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1066352cu)) == 0u)
    {
        eax = t20;
        edx = t21;
    }
    else
    {
        eax = t20;
        ecx = (XI_GLOBAL(uint32_t, 0x1066352cu));
        t22 = arg_0xc;
        *out_eax = eax;
        *out_edx = t22;
        pnx_esp = pnx_sp0_src - 0x8u;
        t23 = (menu_link6_open(XI_CAST(uint32_t *, ecx), edi, t22, in_ebx, edi, (*out_esi), in_zf, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t24 = (*out_edx);
        eax = t23;
        edx = t24;
    }
    arg_0xc = (uint32_t)(0u);
    arg_0x8 = (uint32_t)(1u);
    arg_0x4 = (uint32_t)(0x1037f344u);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_esi = in_esi;
    *out_edx = edx;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), in_cf, in_ebp, in_ebx, edi, in_esi, in_zf, in_ebx, edi, in_esi, (pnx_sp0_src - 0x18u), arg_0x4, arg_0x8, arg_0xc, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), (uint32_t *)(uintptr_t)(out_esi)); return;
    return;
}
