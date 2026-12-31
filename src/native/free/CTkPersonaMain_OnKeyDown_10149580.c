/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10149580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkPersonaMain_OnKeyDown_10149580.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkPersonaMainSubB_wraps_GetCurPos_10149040.h"
#include "CTkPersonaMain_menu_bluehelp_101ec220.h"
#include "CTkPersonaMain_read_file_10160e40.h"
#include "get_font_by_index_101c8c30.h"
#include "player_in_mog_house_or_nomad_101cc070.h"

uint32_t CTkPersonaMain_OnKeyDown(unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebx = 0u;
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
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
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
    t1 = (uint32_t)(uintptr_t)((CTkPersonaMainSubB_wraps_GetCurPos((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    t4 = player_in_mog_house_or_nomad(0u, edx, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        xi_st8(self + (82), (uint8_t)(0u));
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        xi_st8(self + (82), (uint8_t)(1u));
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (get_font_by_index(1u, out_eax), (*out_eax));
    t8 = (*out_edx);
    if (t7 == 0u)
    {
        eax = t7;
        edx = t8;
    }
    else
    {
        eax = t7;
        t9 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2368));
        xi_st32(self + (96), (uint32_t)(t9));
        t10 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2372));
        xi_st32(self + (100), (uint32_t)(t10));
        t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))) + (2372));
        t12 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        xi_st32(self + (104), (uint32_t)(t11));
        eax = t12;
        edx = t10;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = (CTkPersonaMain_read_file(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106218fcu))), 0u, in_ebx, in_edi, edx, in_esi, (pnx_esp - 0x4u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t14 = (*out_edx);
    t15 = CTkPersonaMain_menu_bluehelp(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106636a0u))), 0u, 0xfffffc19u, 0xfffffc19u, 0u, in_ebx, in_edi, t14, in_zf, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_edx));
    t16 = (*out_edx);
    *out_edx = t16;
    t17 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10371984u, 1u, 0u, in_edi, in_esi, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), 0x10371984u, 1u, 0u, out_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t18 = (*out_edx);
    *out_edx = t18;
    return t17;
}
