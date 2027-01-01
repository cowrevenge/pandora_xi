/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10137b80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkFullLog_CTkFullLog_draw_tab_strip_10137b80.h"
#include "CTkFullLog_CTkFullLog_get_tab_entry_101388d0.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "YmMenuShape_Draw_1011fb60.h"

uint32_t CTkFullLog_CTkFullLog_draw_tab_strip(struct CTkFullLog *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    t1 = arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)(self)));
    *out_edx = in_edx;
    { pnx_callee_eax = t1; t2 = (CTkFullLog_CTkFullLog_get_tab_entry((uint32_t)(uintptr_t)(self), t1, &pnx_callee_eax), pnx_callee_eax); }
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
    t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
    xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-4), (uint16_t)(0u));
    xi_st16(pnx_sp0 + (-2), (uint16_t)(0u));
    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t4), reg_edi, reg_esi, (pnx_sp0_src - 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, out_ecx, out_edx);
    t5 = (*out_ecx);
    if (xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x69u)) == 0xbu)
    {
        ebx = in_ebx;
    }
    else
    {
        ebp = xi_ld32(pnx_sp0 + (-6)) - 9u;
        esi = xi_ld32(pnx_sp0 + (-8));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebx));
        arg_0x4 = (uint32_t)(uintptr_t)(self) + 0x69u;
        eax = (uint32_t)(uintptr_t)(self) + 0x69u;
        ebx = in_ebx;
        edi = (uint32_t)(uintptr_t)(self);
L_10137be2: ;
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
        t6 = xi_ld8(XI_PTR(unsigned char *, eax));
        xi_st16(pnx_sp0 + (-4), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-4)) + (uint16_t)(esi - xi_ld32(pnx_sp0 + (-8))))));
        t7 = xi_ld32(pnx_sp0 + (-12));
        xi_st16(pnx_sp0 + (-2), (uint16_t)((uint16_t)(xi_ld16(pnx_sp0 + (-2)) + (uint16_t)(ebp - xi_ld32(pnx_sp0 + (-6))))));
        xi_st16(pnx_sp0 + (-8), (uint16_t)((uint16_t)esi));
        xi_st16(pnx_sp0 + (-6), (uint16_t)((uint16_t)ebp));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-44), (uint32_t)(0x80808080u));
        xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(int16_t)ebp));
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)esi));
        t8 = xi_ld32(XI_PTR(unsigned char *, edi + t6 * 8u + (t7 == t6) * 4u + 0x80u));
        *out_edx = t7 == t6;
        { pnx_callee_eax = reg_eax; YmMenuShape_Draw(0u, XI_CAST(unsigned char *, t8), 0u, (uint32_t)(int16_t)esi, (uint32_t)(int16_t)ebp, 0x80808080u, reg_ebp, (*out_ebx), reg_edi, (*out_edx), reg_esi, in_fswx, reg_ebp, (*out_ebx), reg_edi, reg_esi, (pnx_sp0_src - 0x38u), 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t9 = (*out_edx);
        if (t7 != t6)
        {
            ebx = (ebx & 0xffffff00u) | t7 == t6;
            esi = esi + 0x1eu;
        }
        else
        {
            edx = t9;
            ebx = (ebx & 0xffffff00u) | t7 == t6;
            edi = t8;
            esi = esi + ((edx & 0xffff0000u) | (uint16_t)(xi_ld16(XI_PTR(unsigned char *, edi + 0x22u)) - xi_ld16(XI_PTR(unsigned char *, edi + 0x20u))));
        }
        t10 = arg_0x4 + 2u;
        arg_0x4 = t10;
        if (xi_ld8(XI_PTR(unsigned char *, t10)) != 0xbu)
        {
            eax = t10;
            goto L_10137bde;
        }
        ebx = xi_ld32(pnx_sp0 + (-32));
    }
    *out_ebx = ebx;
    return reg_eax;
L_10137bde: ;
    edi = xi_ld32(pnx_sp0 + (-16));
    goto L_10137be2;
    return 0u;
}
