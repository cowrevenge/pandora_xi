/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1023f7a0 */
#define XI_TYPED
#include "CIwHnCancel_OnDrawCalc_1023f7a0.h"
#include "CTkMenuCtrlData_IsOnButton_10118cb0.h"
#include "CTkMenuCtrlData_SetCursol_10118db0.h"
#include "CTkMenuMng_CTkMenuMng_IsNoWindow_1015dce0.h"
#include "CTkMenuMng_HaveActiveWindow_1015edb0.h"
#include "CTkMouse_fn_10037b30_10037b30.h"

uintptr_t CIwHnCancel_OnDrawCalc(struct o_1023f7a0_0 *self, uintptr_t in_df, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100016c0_v840 *)(uintptr_t)(xi_my + (-8)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100016c0_v840 l_8;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = arg_0x4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    struct o_1012f620_v20 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebp;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    *out_edx = in_edx;
    t1 = CTkMenuMng_HaveActiveWindow((uintptr_t)(&g_10621838), &reg_ecx);
    t2 = (*out_edx);
    if (((uint8_t)t1) == 0u)
    {
        eax = t1;
        edx = t2;
    }
    else
    {
        edx = t2;
        t3 = (uint32_t)CTkMenuMng_CTkMenuMng_IsNoWindow((*out_eax), (uintptr_t)(&g_10621838), &pnx_callee_eax, &reg_ecx, out_edx);
        t4 = (*out_edx);
        if (((uint8_t)t3) != 0u)
        {
            eax = t3;
            edx = t4;
        }
        else
        {
            eax = t3;
            edx = t4;
            if (((uint8_t)arg_0x4) == 0u)
            {
                eax = (((uint32_t)eax) & 0xffffff00u) | ((uint8_t)arg_0x4);
            }
            else
            {
                if ((*((struct o_10164b80_v290 **)&g_10668c78.a_0[0].p_3c4)) == 0)
                {
                    eax = (uintptr_t)(*((struct o_10164b80_v290 **)&g_10668c78.a_0[0].p_3c4));
                }
                else
                {
                    eax = (uintptr_t)(*((struct o_10164b80_v290 **)&g_10668c78.a_0[0].p_3c4));
                    if (((struct o_10164b80_v290 *)eax)->f_8 != 0)
                    {
                        ecx = (uintptr_t)((struct o_10164b80_v290 *)eax)->f_8;
                        if ((*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)) == 0)
                        {
                            edi = ecx;
                        }
                        else
                        {
                            eax = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
                            edi = ecx;
                            t5 = ((struct o_100016c0_v725 *)eax)->f_4;
                            l_8.f_0 = t5;
                            t6 = ((struct o_100016c0_v725 *)eax)->f_8;
                            *(&l_8.f_4) = t6;
                            edx = t6;
                        }
                        l_18.f_0 = (uintptr_t)(&arg_at_4);
                        l_1c.f_0 = (uintptr_t)(&l_8);
                        arg_0x4 = (arg_0x4 & (~(0xffu << 0))) | (((uint32_t)((uint8_t)0u)) << 0);
                        *out_edx = edx;
                        t7 = (XI_AT(-32) CTkMenuCtrlData_IsOnButton((struct o_10118cb0_0 *)((struct o_1023f7a0_v35 *)edi), (struct o_100ad950_2 *)(&l_8), (uint8_t *)(&arg_at_4), (uintptr_t)(&arg_at_4), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                        t8 = (*out_edx);
                        if (((int16_t)t7) <= 0)
                        {
                            eax = t7;
                            edx = t8;
                        }
                        else
                        {
                            eax = t7;
                            edx = t8;
                            esi = (uint32_t)((int16_t)t7);
                            if (((int32_t)esi) < 4)
                            {
                                l_18.f_0 = 0u;
                                l_1c.f_0 = esi;
                                (XI_AT(-32) CTkMenuCtrlData_SetCursol(0u, (struct o_10118db0_1 *)((struct o_1023f7a0_v35 *)edi), 0u, 0u, in_df, eax, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_fswx, in_of, in_pf, in_sf, in_zf, reg_edi, (struct o_10118db0_1 *)reg_esi, esi, 0u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                                t9 = ((struct o_1023f7a0_v35 *)edi)->f_4;
                                ((struct o_10062900_v343 *)t9)->f_1a = (uint16_t)((uint16_t)esi);
                                (*((struct o_10164b80_v290 **)&g_10668c78.a_0[0].p_3c4))->f_28 = (uint32_t)((uint32_t)esi - 1u);
                                t10 = self->f_8;
                                t10->f_5d = (uint8_t)1u;
                                self->f_14 = 1u;
                                self->f_18 = 0u;
                                *out_eax = 1u;
                                *out_edx = t9;
                                t11 = (XI_AT(-24) CTkMouse_fn_10037b30((void *)t10, (*out_edx), reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &reg_ecx, out_edx));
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

#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CIwHnCancel_OnDrawCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a12) CIwHnCancel_OnDrawCalc((struct o_1023f7a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (a11), (a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
