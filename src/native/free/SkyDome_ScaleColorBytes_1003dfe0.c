/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003dfe0 */
#define XI_TYPED
#include "SkyDome_ScaleColorBytes_1003dfe0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t SkyDome_ScaleColorBytes(struct o_1000c900_v111 *self, struct o_100013c0_t3 *arg1, uintptr_t in_edx, uint32_t in_fswx, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(uint32_t *)(uintptr_t)(xi_my + (-8)))
#else
    uint32_t l_8;
#endif
    double d14;
    double d2;
    double d6;
    double d9;
    uintptr_t eax = 0u;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    double x0;
    t1 = self->f_2;
    d2 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)arg_0x8));
    if (!(d2 < ((double)g_103295d8)))
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d2;
        *out_edx = in_edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t3 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t4 = (uint32_t)(*out_edx);
        eax = (uint8_t)t3;
        edx = t4;
    }
    else
    {
        x0 = d2;
        eax = 0u;
        edx = in_edx;
    }
    t5 = self->f_1;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)t5)) * ((double)arg_0x8));
    if (!(d6 < ((double)g_103295d8)))
    {
        ecx = t5;
        loc_8 = (l_8 & 0xff00ffffu) | (((uint8_t)((uint32_t)eax)) << 0x10u);
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d6;
        *out_ecx = ecx;
        xi_fpush(pnx_st, pnx_top, x0);
        t7 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t8 = (uint32_t)(*out_ecx);
        eax = (uint8_t)t7;
        ecx = t8;
    }
    else
    {
        ecx = t5;
        loc_8 = (l_8 & 0xff00ffffu) | (((uint8_t)((uint32_t)eax)) << 0x10u);
        x0 = d6;
        eax = 0u;
    }
    d9 = xi_fr(pnx_fcw, ((double)((int32_t)self->f_0)) * ((double)arg_0x8));
    if (!(d9 < ((double)g_103295d8)))
    {
        edx = self->f_0;
        loc_8 = (loc_8 & 0xffff00ffu) | (((uint8_t)((uint32_t)eax)) << 8u);
        eax = (((uint32_t)eax) & 0xffff0000u) | ((uint16_t)xi_fsw(d9, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d9;
        *out_ecx = ecx;
        *out_edx = (uint32_t)edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t11 = (uint32_t)(*out_ecx);
        t12 = (uint32_t)(*out_edx);
        eax = (uint8_t)t10;
        ecx = t11;
        edx = t12;
    }
    else
    {
        edx = self->f_0;
        loc_8 = (loc_8 & 0xffff00ffu) | (((uint8_t)((uint32_t)eax)) << 8u);
        x0 = d9;
        eax = 0u;
    }
    t13 = self->f_3;
    d14 = xi_fr(pnx_fcw, ((double)((int32_t)t13)) * ((double)arg_0x8));
    if (!(d14 < ((double)g_103295d8)))
    {
        loc_8 = (loc_8 & 0xffffff00u) | ((uint8_t)eax);
        eax = (t13 & 0xffff0000u) | ((uint16_t)xi_fsw(d14, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d14;
        goto L_1003e0b2;
    }
    loc_8 = (loc_8 & 0xffffff00u) | ((uint8_t)eax);
    x0 = d14;
    arg1->f_0 = (uint32_t)(loc_8 & 0xffffffu);
    return eax;
L_1003e0b2:;
    xi_fpush(pnx_st, pnx_top, x0);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t16 = (loc_8 & 0xffffffu) | (((uint8_t)t15) << 0x18u);
    arg1->f_0 = t16;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_ScaleColorBytes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a4) SkyDome_ScaleColorBytes((struct o_1000c900_v111 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
