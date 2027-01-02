/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101193f0 */
#define XI_TYPED
#include "CTkMenuCtrlData_PlaceFrame_101193f0.h"
#include "CTkMenuMng_CTkMenuMng_GetWinCoefficient_101601d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t CTkMenuCtrlData_PlaceFrame(struct o_101193f0_0 *self, uint32_t arg1, uint32_t arg2, uintptr_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebp, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uintptr_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uintptr_t l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
#endif
    double d15;
    double d20;
    double d5;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    struct o_101193f0_t3 *t3;
    struct o_101193f0_v13 *t4;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    if (self->f_30 == 0)
    {
        eax = (uintptr_t)self->f_30;
        ebp = in_ebp;
    }
    else
    {
        eax = (uintptr_t)self->f_30;
        l_14.f_0 = 0x3f800000u;
        l_10 = 0x3f800000u;
        if (((uint8_t)arg_0xc) == 0u)
        {
            ecx = (uintptr_t)self;
        }
        else
        {
            l_20.f_0 = (uintptr_t)(&l_10);
            l_24.f_0 = (uintptr_t)(&l_14);
            CTkMenuMng_CTkMenuMng_GetWinCoefficient((struct o_101601d0_0 *)(&g_10621838), (uintptr_t)(&l_10), (uintptr_t)(&l_14), pnx_st, pnx_top, pnx_fcw, out_edx);
            t1 = (uint32_t)(*out_ecx);
            ecx = t1;
        }
        l_20.f_0 = in_ebp;
        t2 = (uint32_t)((int16_t)self->f_30->f_0->f_2);
        t3 = self->f_30->f_0;
        t4 = self->f_30;
        arg_0xc = t2;
        d5 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d5);
        t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        self->f_1a = (uint16_t)((uint16_t)(arg1 + t6));
        t7 = (uint32_t)((int16_t)t4->f_0->f_4);
        t8 = (uintptr_t)t4->f_0;
        arg_0xc = t7;
        d9 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d9);
        t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        self->f_1c = (uint16_t)((uint16_t)(arg2 + t10));
        t11 = (uint32_t)((int16_t)t4->f_0->f_2);
        t12 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        t13 = (uintptr_t)t4->f_0;
        t14 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        arg_0xc = t11;
        l_c.f_0 = t12;
        l_8.f_0 = t14;
        *out_edx = t11;
        d15 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d15);
        t16 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t17 = (uint32_t)(*out_edx);
        self->f_1e = (uint16_t)((uint16_t)t16);
        t18 = (uint32_t)((int16_t)t4->f_0->f_4);
        t19 = (uintptr_t)t4->f_0;
        arg_0xc = t18;
        d20 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * cow_bits2f(0x3f800000u));
        xi_fpush(pnx_st, pnx_top, d20);
        t21 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        self->f_20 = (uint16_t)((uint16_t)t21);
        if (t4->f_0->f_13 == 1u)
        {
            ebp = t14;
            edi = (uintptr_t)t4;
            self->f_1a = (uint16_t)((uint16_t)(self->f_1a + ((uint16_t)((uint32_t)ebp - 0x200u))));
            self->f_1e = (uint16_t)((uint16_t)(self->f_1e + ((uint16_t)((uint32_t)ebp - 0x200u))));
        }
        else
        {
            eax = t4->f_0->f_13 - 1u;
            ebp = t14;
            edi = (uintptr_t)t4;
            if (((uint32_t)eax) == 1u)
            {
                t23 = ((struct o_100013c0_t3 *)((unsigned char *)&l_8.f_0 + 2))->f_0;
                self->f_1c = (uint16_t)((uint16_t)(self->f_1c + ((uint16_t)(t23 - 0x1c0u))));
                self->f_20 = (uint16_t)((uint16_t)(self->f_20 + ((uint16_t)(t23 - 0x1c0u))));
            }
            else
            {
                eax = ((uint32_t)eax) - 1u;
                if (((uint32_t)eax) == 1u)
                {
                    self->f_1a = (uint16_t)((uint16_t)(self->f_1a + ((uint16_t)((uint32_t)ebp - 0x200u))));
                    t22 = ((struct o_100013c0_t3 *)((unsigned char *)&l_8.f_0 + 2))->f_0;
                    self->f_1e = (uint16_t)((uint16_t)(self->f_1e + ((uint16_t)((uint32_t)ebp - 0x200u))));
                    self->f_1c = (uint16_t)((uint16_t)(self->f_1c + ((uint16_t)(t22 - 0x1c0u))));
                    self->f_20 = (uint16_t)((uint16_t)(self->f_20 + ((uint16_t)(t22 - 0x1c0u))));
                }
            }
        }
        self->f_28 = 0u;
        if (((struct o_100e7740_0 *)edi)->f_8 == 0u)
        {
            eax = ((struct o_100e7740_0 *)edi)->f_8;
            ebp = l_20.f_0;
        }
        else
        {
            eax = ((struct o_100e7740_0 *)edi)->f_8;
            ebp = l_20.f_0;
            self->f_28 = (uint32_t)eax;
        }
        self->f_2c = 0u;
        if (((struct o_100e7740_0 *)edi)->f_c != 0u)
        {
            edi = ((struct o_100e7740_0 *)edi)->f_c;
            self->f_2c = (uint32_t)edi;
        }
    }
    *out_ebp = ebp;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_PlaceFrame(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13) ((uint32_t)(uintptr_t)(XI_SP(a6) CTkMenuCtrlData_PlaceFrame((struct o_101193f0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13))))
