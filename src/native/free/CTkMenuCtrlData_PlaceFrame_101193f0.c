/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101193f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_PlaceFrame_101193f0.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"
#include "free_ftol_10311c6c_10311c6c.h"

uint32_t CTkMenuCtrlData_PlaceFrame(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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

    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        ebp = in_ebp;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0x3f800000u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0x3f800000u));
        if ((uint8_t)arg_0xc == 0u)
        {
            ecx = (uint32_t)(uintptr_t)(self);
        }
        else
        {
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
            CTkMenuMng_CTkMenuMng_GetWinCoefficient(XI_CAST(struct CTkMenuMng *, 0x10621838u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (pnx_sp0_src - 0x28u), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), pnx_st, pnx_top, pnx_fcw, out_edx);
            t1 = (*out_ecx);
            ecx = t1;
        }
        xi_st32(pnx_sp0 + (-32), (uint32_t)(in_ebp));
        t2 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u)))) + 2u));
        t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u))));
        t4 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x30u));
        arg_0xc = t2;
        d5 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d5);
        t6 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)((uint16_t)(arg1 + t6)));
        t7 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4)) + 4u));
        t8 = xi_ld32(XI_PTR(unsigned char *, t4));
        arg_0xc = t7;
        d9 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d9);
        t10 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint16_t)((uint16_t)(arg2 + t10)));
        t11 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4)) + 2u));
        t12 = (XI_GLOBAL(uint32_t, 0x106218b4u));
        t13 = xi_ld32(XI_PTR(unsigned char *, t4));
        t14 = (XI_GLOBAL(uint32_t, 0x106218b8u));
        arg_0xc = t11;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t12));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t14));
        *out_edx = t11;
        d15 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d15);
        t16 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t17 = (*out_edx);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint16_t)((uint16_t)t16));
        t18 = (uint32_t)(int16_t)xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4)) + 4u));
        t19 = xi_ld32(XI_PTR(unsigned char *, t4));
        arg_0xc = t18;
        d20 = xi_fr(pnx_fcw, (double)(int32_t)arg_0xc * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d20);
        t21 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint16_t)((uint16_t)t21));
        if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4)) + 0x13u)) == 1u)
        {
            ebp = t14;
            edi = t4;
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + (uint16_t)(ebp - 0x200u))));
            xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + (uint16_t)(ebp - 0x200u))));
        }
        else
        {
            eax = xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t4)) + 0x13u)) - 1u;
            ebp = t14;
            edi = t4;
            if (eax == 1u)
            {
                t23 = xi_ld32(pnx_sp0 + (-6));
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + (uint16_t)(t23 - 0x1c0u))));
                xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (uint16_t)(t23 - 0x1c0u))));
            }
            else
            {
                eax = eax - 1u;
                if (eax == 1u)
                {
                    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1au)) + (uint16_t)(ebp - 0x200u))));
                    t22 = xi_ld32(pnx_sp0 + (-6));
                    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1eu)) + (uint16_t)(ebp - 0x200u))));
                    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x1cu)) + (uint16_t)(t22 - 0x1c0u))));
                    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) + (uint16_t)(t22 - 0x1c0u))));
                }
            }
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, edi + 8u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
            ebp = xi_ld32(pnx_sp0 + (-32));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, edi + 8u));
            ebp = xi_ld32(pnx_sp0 + (-32));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x28u), (uint32_t)(eax));
        }
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(0u));
        if (xi_ld32(XI_PTR(unsigned char *, edi + 0xcu)) != 0u)
        {
            edi = xi_ld32(XI_PTR(unsigned char *, edi + 0xcu));
            xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x2cu), (uint32_t)(edi));
        }
    }
    *out_ebp = ebp;
    return eax;
}
