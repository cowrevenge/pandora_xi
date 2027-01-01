/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023f7a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CIwHnCancel_OnDrawCalc_1023f7a0.h"
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uint32_t CIwHnCancel_OnDrawCalc(unsigned char *self, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    unsigned pnx_callee_top = 0u;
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

    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_edi));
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
                if ((XI_GLOBAL(uint32_t, 0x1066903cu)) == 0u)
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1066903cu));
                }
                else
                {
                    eax = (XI_GLOBAL(uint32_t, 0x1066903cu));
                    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
                    {
                        ecx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                        if ((XI_GLOBAL(uint32_t, 0x104e1d4cu)) == 0u)
                        {
                            edi = ecx;
                        }
                        else
                        {
                            eax = (XI_GLOBAL(uint32_t, 0x104e1d4cu));
                            edi = ecx;
                            t5 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
                            xi_st32(pnx_sp0 + (-8), (uint32_t)(t5));
                            t6 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
                            xi_st32(pnx_sp0 + (-4), (uint32_t)(t6));
                            edx = t6;
                        }
                        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
                        xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-8))));
                        arg_0x4 = (arg_0x4 & ~(0xffu << 0)) | ((uint32_t)(uint8_t)(0u) << 0);
                        *out_edx = edx;
                        t7 = CTkMenuCtrlData_IsOnButton(XI_CAST(unsigned char *, edi), (uint32_t)(pnx_sp0_src + (uint32_t)(-8)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), (uint32_t)(pnx_sp0_src + (uint32_t)(4)), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, (pnx_sp0_src - 0x20u), pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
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
                                CTkMenuCtrlData_SetCursol(0u, XI_CAST(unsigned char *, edi), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, reg_esi, (pnx_sp0_src - 0x20u), esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
                                t9 = xi_ld32(XI_PTR(unsigned char *, edi + 4u));
                                xi_st16(XI_PTR(unsigned char *, t9 + 0x1au), (uint16_t)((uint16_t)esi));
                                xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1066903cu)) + 0x28u), (uint32_t)(esi - 1u));
                                t10 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
                                xi_st8(XI_PTR(unsigned char *, t10 + 0x5du), (uint8_t)(1u));
                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint32_t)(1u));
                                xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x18u), (uint32_t)(0u));
                                *out_eax = 1u;
                                *out_edx = t9;
                                t11 = CTkMouse_fn_10037b30(XI_CAST(struct CTkMouse *, t10), (*out_edx), reg_esi, (pnx_sp0_src - 0x18u), pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx);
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
    return eax;
}
