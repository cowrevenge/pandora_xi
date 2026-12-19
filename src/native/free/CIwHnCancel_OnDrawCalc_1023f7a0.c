/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023f7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnCancel_OnDrawCalc_1023f7a0.h"
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

void CIwHnCancel_OnDrawCalc(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-20)));
    t1 = CTkMenuMng_HaveActiveWindow(XI_CAST(unsigned char *, 0x10621838u), &pnx_callee_ecx);
    t2 = (*out_edx);
    if ((uint8_t)t1 == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
        t3 = CTkMenuMng_CTkMenuMng_IsNoWindow(eax, 0x10621838u, 0x10621838u, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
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
            if (arg_0x4 == 0u)
            {
                eax = (eax & 0xffffff00u) | arg_0x4;
            }
            else
            {
                if ((XI_GLOBAL(uint32_t, 0x1066903cu)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1066903cu));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1066903cu));
                    if (xi_ld32(XI_PTR(unsigned char *, eax) + (8)) != 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                        if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
                        {
                            edi = ecx;
                        }
                        else
                        {
                            eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                            edi = ecx;
                            t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
                            t6 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
                            xi_st32(pnx_sp0 + (-4), (uint32_t)(t6));
                            edx = t6;
                        }
                        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
                        arg_0x4 = (uint32_t)(0u);
                        *out_edx = edx;
                        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                        t7 = CTkMenuCtrlData_IsOnButton(XI_CAST(unsigned char *, edi), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), 0u, 0u, edi, edi, (*out_edx), esi, 0u, (*out_edx), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                        t8 = (*out_edx);
                        if ((int16_t)t7 <= 0)
                        {
                            eax = t7;
                            edx = t8;
                        }
                        else
                        {
                            eax = t7;
                            edx = t8;
                            esi = (uint32_t)(int16_t)t7;
                            if ((int32_t)esi < 4)
                            {
                                xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
                                xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
                                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
                                (CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edi), esi, 0u, in_df, eax, in_ebp, in_ebx, edi, edi, (*out_edx), esi, in_fswx, in_of, in_pf, in_sf, in_zf, eax, edi, (*out_edx), esi, esi, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
                                t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (4));
                                xi_st16(XI_PTR(unsigned char *, t9) + (26), (uint16_t)((uint16_t)esi));
                                xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066903cu))) + (40), (uint32_t)(esi - 1u));
                                t10 = xi_ld32(self + (8));
                                xi_st8(XI_PTR(unsigned char *, t10) + (93), (uint8_t)(1u));
                                xi_st32(self + (20), (uint32_t)(1u));
                                xi_st32(self + (24), (uint32_t)(0u));
                                *out_eax = 1u;
                                *out_edx = t9;
                                t11 = (CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t10), t10, edx, esi, edx, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                                t12 = (*out_edx);
                                eax = t11;
                                edx = t12;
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
