/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1013ad50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_itemyinf_fn_1013ad50_1013ad50.h"
#include "CTkMenuCtrlData_GetWindowLocate_10118f70.h"
#include "CTkMenuCtrlData_RePosition_10119110.h"

uint32_t menu_itemyinf_fn_1013ad50(struct menu_itemyinf *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ebp, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    xi_st32(pnx_sp0 + (-36), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if ((XI_GLOBAL(uint32_t, 0x10578204u)) == 0u)
    {
        ebp = in_ebp;
        esi = in_esi;
    }
    else
    {
        eax = (XI_GLOBAL(uint32_t, 0x10578204u));
        if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) == 0u)
        {
            ebp = in_ebp;
            esi = in_esi;
        }
        else
        {
            xi_st32(pnx_sp0 + (-44), (uint32_t)(in_ebp));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-24))));
            t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st16(pnx_sp0 + (-24), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-22), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-20), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-18), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-32), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-30), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-28), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-26), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-12), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-10), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-8), (uint16_t)(0u));
            xi_st16(pnx_sp0 + (-6), (uint16_t)(0u));
            t2 = CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, t1), reg_edi, (*out_esi), (pnx_sp0_src - 0x38u), (uint32_t)(pnx_sp0_src + (uint32_t)(-24)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-32))));
            CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u)) + 8u))), reg_edi, (*out_esi), (pnx_sp0_src - 0x38u), (uint32_t)(pnx_sp0_src + (uint32_t)(-32)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
            if ((XI_GLOBAL(uint32_t, 0x1057820cu)) == 0u)
            {
                edx = xi_ld32(pnx_sp0 + (-30));
                ebp = (in_ebp & 0xffff0000u) | xi_ld16(pnx_sp0 + (-32));
                esi = xi_ld32(pnx_sp0 + (-22)) + xi_ld32(pnx_sp0 + (-30)) - xi_ld32(pnx_sp0 + (-18));
            }
            else
            {
                eax = (XI_GLOBAL(uint32_t, 0x1057820cu));
                edx = xi_ld32(pnx_sp0 + (-30));
                ebp = (in_ebp & 0xffff0000u) | xi_ld16(pnx_sp0 + (-32));
                esi = xi_ld32(pnx_sp0 + (-22)) + xi_ld32(pnx_sp0 + (-30)) - xi_ld32(pnx_sp0 + (-18));
                if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
                {
                    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
                    CTkMenuCtrlData_GetWindowLocate(XI_CAST(unsigned char *, ecx), reg_edi, (*out_esi), (pnx_sp0_src - 0x38u), (uint32_t)(pnx_sp0_src + (uint32_t)(-12)), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx);
                    edx = xi_ld32(pnx_sp0 + (-6));
                    esi = (esi & 0xffff0000u) | (uint16_t)((uint16_t)esi + (uint16_t)(xi_ld32(pnx_sp0 + (-10)) - xi_ld32(pnx_sp0 + (-6))));
                }
            }
            xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(int16_t)esi));
            xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(int16_t)ebp));
            CTkMenuCtrlData_RePosition(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u))), (uint32_t)(int16_t)ebp, (uint32_t)(int16_t)esi, (uint32_t)(int16_t)ebp, (*out_ebp), reg_ebx, reg_edi, (*out_edx), (*out_esi), reg_edi, (*out_esi), (pnx_sp0_src - 0x3cu), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
            ebp = xi_ld32(pnx_sp0 + (-44));
            esi = xi_ld32(pnx_sp0 + (-48));
        }
    }
    *out_esi = esi;
    *out_ebp = ebp;
    return reg_eax;
}
