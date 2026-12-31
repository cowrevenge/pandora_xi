/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e4f90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndClinkList_OpenWindow_101e4f90.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndClinkItem_CloseClinkItem_101e4570.h"
#include "YkWndClinkList_OpenWindow_inner_step_101e5b80.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

uint32_t YkWndClinkList_OpenWindow(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (get_font_by_index(1u, out_eax), (*out_eax));
    t2 = (*out_edx);
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (300));
    xi_st32(self + (84), (uint32_t)(t3));
    xi_st32(self + (52), (uint32_t)(t3));
    xi_st8(self + (73), (uint8_t)(1u));
    (YkWndList_SetLine((unsigned char *)(uintptr_t)(uintptr_t)(self), 0xau), 0u);
    t4 = (*out_edx);
    xi_st32(self + (48), (uint32_t)(0x1037f30cu));
    xi_st16(self + (22), (uint16_t)(5u));
    xi_st16(self + (38), (uint16_t)(0x12u));
    xi_st8(self + (44), (uint8_t)(3u));
    xi_st8(self + (45), (uint8_t)(5u));
    *out_eax = 5u;
    *out_edx = t4;
    t5 = (YkWndClinkItem_CloseClinkItem(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663520u))), edx, in_esi, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f3bcu, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 0x1037f3bcu, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1037f3e4u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0x14u), 0x1037f3e4u, 1u, 0u, out_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t10 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x1066352cu)) == 0u)
    {
        eax = t9;
        edx = t10;
    }
    else
    {
        eax = t9;
        ecx = (XI_GLOBAL(uint32_t, 0x1066352cu));
        t11 = xi_ld8(self + (2196));
        *out_eax = eax;
        *out_edx = t11;
        pnx_esp = pnx_sp0_src - 0x4u;
        t12 = (YkWndClinkList_OpenWindow_inner_step(XI_CAST(uint32_t *, ecx), 2u, t11), 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
    }
    *out_edx = edx;
    return eax;
}
