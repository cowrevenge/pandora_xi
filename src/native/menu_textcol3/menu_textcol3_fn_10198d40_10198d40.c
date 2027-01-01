/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_textcol3_fn_10198d40_10198d40.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "FsTextColorCategoryMenu_fn_101986f0_101986f0.h"
#include "menu_textcol3_fn_10199090_10199090.h"

uint32_t menu_textcol3_fn_10198d40(struct menu_textcol3 *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = 0u;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u));
    *out_eax = t1;
    *out_edx = in_edx;
    { pnx_callee_eax = (*out_eax); t2 = (FsTextColorCategoryMenu_fn_101986f0(t1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint32_t)(t2));
    if (t4 == 0u)
    {
        edx = t3;
    }
    else
    {
        eax = t2;
        ecx = t4;
        *out_edx = (uint32_t)(uintptr_t)(self) + 0x40u;
        CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), reg_edi, reg_esi, (pnx_sp0_src - 0xcu), (uint32_t)(uintptr_t)(self) + 0x40u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
        t5 = (*out_edx);
        edx = t5;
    }
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu));
        t6 = xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) * 0x10u + 8u));
        t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t6));
        t8 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3au));
        t9 = xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39u));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint8_t)((uint8_t)t8));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3eu), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u))));
        xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3du), (uint8_t)((uint8_t)t9));
        *out_eax = (uint32_t)(uintptr_t)(self) + 0x3cu;
        *out_edx = (t6 & 0xffffff00u) | t9;
        { pnx_callee_eax = (*out_eax); t10 = (menu_textcol3_fn_10199090(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x3cu), &pnx_callee_eax), pnx_callee_eax); }
        t11 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(t10));
        eax = t10;
        edx = t11;
    }
    *out_edx = edx;
    return eax;
}
