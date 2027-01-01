/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_OnDrawCalc_1014f2b0.h"
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkStringDlg_SendOpe_1014f520.h"

uint32_t CTkStringDlg_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
    t1 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), &reg_ecx);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = CTkMenuMng_CTkMenuMng_IsNoWindow((*out_eax), 0x10621838u, &pnx_callee_eax, &reg_ecx, out_edx);
        t4 = (*out_edx);
        if ((uint8_t)t3 != 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            if ((uint8_t)arg_0x4 == 0u)
            {
                eax = (eax & 0xffffff00u) | (uint8_t)arg_0x4;
            }
            else
            {
                if ((XI_GLOBAL(uint32_t, 0x10578198u)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10578198u));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x10578198u));
                    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                        if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
                        {
                            eax = ecx;
                        }
                        else
                        {
                            eax = ecx;
                            edx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                            t5 = xi_ld32(XI_PTR(unsigned char *, edx + 4u));
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
                            t6 = xi_ld32(XI_PTR(unsigned char *, edx + 8u));
                            xi_st32(pnx_sp0 + (-4), (uint32_t)(t6));
                        }
                        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
                        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-8));
                        t7 = CTkMenuCtrlData_IsOnButton(XI_CAST(unsigned char *, eax), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                        t8 = (*out_edx);
                        if ((int16_t)t7 <= 0)
                        {
                            eax = t7;
                            edx = t8;
                        }
                        else
                        {
                            edx = t8;
                            if ((uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) != 1u)
                            {
                                eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) - 1u;
                            }
                            else
                            {
                                xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
                                t9 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                                xi_st16(XI_PTR(unsigned char *, t9 + 0x5au), (uint16_t)(2u));
                                *out_eax = t9;
                                *out_edx = edx;
                                t10 = CTkStringDlg_SendOpe(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, 0u, 0u, (pnx_sp0_src - 0x18u), 2u, 1u, &reg_ecx, out_edx);
                                t11 = (*out_edx);
                                eax = t10;
                                edx = t11;
                            }
                        }
                    }
                }
            }
        }
    }
    *out_edx = edx;
    return eax;
}
