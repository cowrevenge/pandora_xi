/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1014f2b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkStringDlg_OnDrawCalc_1014f2b0.h"
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkStringDlg_SendOpe_1014f520.h"

void CTkStringDlg_OnDrawCalc(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[92];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 52;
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
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-24), xi_ld32(pnx_sp0 + (-12)));
    t1 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), &pnx_callee_ecx);
    t2 = machine_edx;
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
        t3 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, 0x10621838u, edx, &pnx_callee_eax, &pnx_callee_edx);
        t4 = machine_edx;
        if ((uint8_t)t3 != 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            if (arg_0x4 == 0u)
            {
                eax = (eax & 0xffffff00u) | arg_0x4;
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
                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                        if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
                        {
                            eax = ecx;
                        }
                        else
                        {
                            eax = ecx;
                            edx = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                            t5 = xi_ld32(XI_PTR(unsigned char *, edx) + (4));
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
                            t6 = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
                            xi_st32(pnx_sp0 + (-4), (uint32_t)(t6));
                        }
                        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
                        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                        arg_0x4 = (uint32_t)(0u);
                        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
                        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                        t7 = CTkMenuCtrlData_IsOnButton(XI_CAST(unsigned char *, eax), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), eax, 0u, 0u, eax, 0u, machine_edx, 0u, 0u, machine_edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
                        t8 = machine_edx;
                        if ((int16_t)t7 <= 0)
                        {
                            eax = t7;
                            edx = t8;
                        }
                        else
                        {
                            edx = t8;
                            if ((uint32_t)(int8_t)xi_ld8(self + (20)) != 1u)
                            {
                                eax = (uint32_t)(int8_t)xi_ld8(self + (20)) - 1u;
                            }
                            else
                            {
                                xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
                                xi_st32(pnx_sp0 + (-20), (uint32_t)(2u));
                                t9 = xi_ld32(self + (8));
                                xi_st16(XI_PTR(unsigned char *, t9) + (90), (uint16_t)(2u));
                                *out_eax = t9;
                                *out_edx = edx;
                                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t10 = (uint32_t)(uintptr_t)((CTkStringDlg_SendOpe((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 2u, 1u, 0u, (uint32_t)(uintptr_t)(self), 0u, edx, 0u, 0u, 0u, 0u, 0u, edx, 2u, 1u, &pnx_callee_edx), 0u));
                                t11 = machine_edx;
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
    return;
}
