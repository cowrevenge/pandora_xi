/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1003e0d0 */
#define XI_TYPED
#include "SkyDome_ScaleBytesByVec4_1003e0d0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void SkyDome_ScaleBytesByVec4(struct o_1000c900_v111 *self, struct o_100013c0_t3 *arg1, uint32_t in_edx, uint32_t in_fswx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d10;
    double d15;
    double d2;
    double d6;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t edx;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uint32_t t17;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    double x0;
    t1 = self->f_2;
    d2 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)((struct o_1003e0d0_5 *)arg_0x8)->f_0));
    if (!(d2 < ((double)g_103295d8)))
    {
        eax = (t1 & 0xffff0000u) | ((uint16_t)xi_fsw(d2, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        edi = (uintptr_t)((struct o_1003e0d0_5 *)arg_0x8);
        loc_8 = t1;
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
        edi = (uintptr_t)((struct o_1003e0d0_5 *)arg_0x8);
        loc_8 = t1;
        x0 = d2;
        eax = 0u;
        edx = in_edx;
    }
    t5 = self->f_1;
    arg_0x8 = t5;
    d6 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)((struct o_1003e0d0_v15 *)edi)->f_4));
    if (!(d6 < ((double)g_103295d8)))
    {
        ecx = t5;
        loc_8 = (loc_8 & 0xff00ffffu) | (((uint8_t)eax) << 0x10u);
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d6, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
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
        loc_8 = (loc_8 & 0xff00ffffu) | (((uint8_t)eax) << 0x10u);
        x0 = d6;
        eax = 0u;
    }
    t9 = self->f_0;
    arg_0x8 = t9;
    d10 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)((struct o_1003e0d0_v15 *)edi)->f_8));
    if (!(d10 < ((double)g_103295d8)))
    {
        edx = t9;
        loc_8 = (loc_8 & 0xffff00ffu) | (((uint8_t)eax) << 8u);
        eax = (eax & 0xffff0000u) | ((uint16_t)xi_fsw(d10, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d10;
        *out_ecx = ecx;
        *out_edx = edx;
        xi_fpush(pnx_st, pnx_top, x0);
        t11 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t12 = (uint32_t)(*out_ecx);
        t13 = (uint32_t)(*out_edx);
        eax = (uint8_t)t11;
        ecx = t12;
        edx = t13;
    }
    else
    {
        edx = t9;
        loc_8 = (loc_8 & 0xffff00ffu) | (((uint8_t)eax) << 8u);
        x0 = d10;
        eax = 0u;
    }
    t14 = self->f_3;
    arg_0x8 = t14;
    d15 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)((struct o_1003e0d0_v15 *)edi)->f_c));
    if (!(d15 < ((double)g_103295d8)))
    {
        loc_8 = (loc_8 & 0xffffff00u) | ((uint8_t)eax);
        eax = (t14 & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 1u, in_fswx));
        x0 = d15;
        goto L_1003e1a3;
    }
    loc_8 = (loc_8 & 0xffffff00u) | ((uint8_t)eax);
    x0 = d15;
    arg1->f_0 = (uint32_t)(loc_8 & 0xffffffu);
    return;
L_1003e1a3:;
    xi_fpush(pnx_st, pnx_top, x0);
    t16 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t17 = (loc_8 & 0xffffffu) | (((uint8_t)t16) << 0x18u);
    arg1->f_0 = t17;
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SkyDome_ScaleBytesByVec4(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) SkyDome_ScaleBytesByVec4((struct o_1000c900_v111 *)(uintptr_t)(a0), (struct o_100013c0_t3 *)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))
