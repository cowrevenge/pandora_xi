/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101193f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_PlaceFrame_101193f0.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

void CTkMenuCtrlData_PlaceFrame(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
double d15;
    double d20;
    double d5;
    double d9;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t3;
    uint32_t t4;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(self + (48)) == 0u)
    {
        eax = xi_ld32(self + (48));
        ebp = in_ebp;
    }
    else
    {
        eax = xi_ld32(self + (48));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
        if (arg_0xc == 0u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        }
        else
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
            xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-28)));
            (CTkMenuMng_CTkMenuMng_GetWinCoefficient(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(uintptr_t)(pnx_sp0 + (-20)), (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
            t1 = in_ecx;
            ecx = t1;
        }
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
        t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (0))) + (2));
        t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(self + (48))) + (0));
        t4 = xi_ld32(self + (48));
        arg_0xc = (uint32_t)(t2);
        d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d5);
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-32)));
        t6 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        xi_st16(self + (26), (uint16_t)((uint16_t)(arg1 + t6)));
        t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (4));
        t8 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        arg_0xc = (uint32_t)(t7);
        d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d9);
        t10 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        xi_st16(self + (28), (uint16_t)((uint16_t)(arg2 + t10)));
        t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (2));
        t12 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        t13 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        t14 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        arg_0xc = (uint32_t)(t11);
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
        *out_edx = t11;
        d15 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d15);
        t16 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        t17 = in_edx;
        xi_st16(self + (30), (uint16_t)((uint16_t)t16));
        t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (4));
        t19 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        arg_0xc = (uint32_t)(t18);
        d20 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d20);
        t21 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
        xi_st16(self + (32), (uint16_t)((uint16_t)t21));
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (19)) == 1u)
        {
            ebp = t14;
            edi = t4;
            xi_st16(self + (26), (uint16_t)((uint16_t)(xi_ld16(self + (26)) + (uint16_t)(ebp - 0x200u))));
            xi_st16(self + (30), (uint16_t)((uint16_t)(xi_ld16(self + (30)) + (uint16_t)(ebp - 0x200u))));
        }
        else
        {
            eax = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4) + (0))) + (19)) - 1u;
            ebp = t14;
            edi = t4;
            if (eax == 1u)
            {
                t23 = xi_ld32(pnx_sp0 + (-6));
                xi_st16(self + (28), (uint16_t)((uint16_t)(xi_ld16(self + (28)) + (uint16_t)(t23 - 0x1c0u))));
                xi_st16(self + (32), (uint16_t)((uint16_t)(xi_ld16(self + (32)) + (uint16_t)(t23 - 0x1c0u))));
            }
            else
            {
                eax = eax - 1u;
                if (eax == 1u)
                {
                    xi_st16(self + (26), (uint16_t)((uint16_t)(xi_ld16(self + (26)) + (uint16_t)(ebp - 0x200u))));
                    t22 = xi_ld32(pnx_sp0 + (-6));
                    xi_st16(self + (30), (uint16_t)((uint16_t)(xi_ld16(self + (30)) + (uint16_t)(ebp - 0x200u))));
                    xi_st16(self + (28), (uint16_t)((uint16_t)(xi_ld16(self + (28)) + (uint16_t)(t22 - 0x1c0u))));
                    xi_st16(self + (32), (uint16_t)((uint16_t)(xi_ld16(self + (32)) + (uint16_t)(t22 - 0x1c0u))));
                }
            }
        }
        xi_st32(self + (40), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (8)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
            ebp = xi_ld32(pnx_sp0 + (-32));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi) + (8));
            ebp = xi_ld32(pnx_sp0 + (-32));
            xi_st32(self + (40), (uint32_t)(eax));
        }
        xi_st32(self + (44), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, edi) + (12)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, edi) + (12));
            xi_st32(self + (44), (uint32_t)(edi));
        }
    }
    *out_ebp = ebp;
    return;
}
