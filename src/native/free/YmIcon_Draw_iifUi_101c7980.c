/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c7980 */
#define XI_TYPED
#include "YmIcon_Draw_iifUi_101c7980.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t YmIcon_Draw_iifUi(struct o_101c7980_0 *self, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d12;
    double d4;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t ecx;
    uint32_t edi;
    uintptr_t edx;
    uint32_t esi;
    uintptr_t loc_4;
    uint32_t loc_8;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    t1 = self->f_c->a_0[(int32_t)(((uint32_t *)arg_0x4)[0])];
    t2 = ((uint8_t)((uint32_t)t1 >> 8u)) * 2u;
    t3 = ((uint8_t)((uint32_t)t1 >> 0x10u)) * 2u;
    eax = ((uint8_t)t1) * 2u;
    edx = (uintptr_t)self->f_c;
    ebp = t3;
    esi = 1u;
    edi = t2;
    loc_4 = t1;
L_101c79bb:;
    if (((int32_t)((uint32_t *)arg_0x4)[(int32_t)esi]) >= 0)
    {
        ecx = ((uint32_t *)arg_0x4)[(int32_t)esi];
        ecx = ((struct o_101c7980_v11 *)edx)->a_0[(int32_t)((uint32_t)ecx)];
    }
    else
    {
        ecx = loc_4;
    }
    if (((int32_t)(esi + 1u)) < 5)
    {
        eax = eax + ((uint8_t)ecx);
        ebp = ebp + ((uint8_t)((uint32_t)ecx >> 0x10u));
        esi = esi + 1u;
        edi = edi + ((uint8_t)((uint32_t)ecx >> 8u));
        goto L_101c79bb;
    }
    eax = eax + ((uint8_t)ecx);
    ebp = ebp + ((uint8_t)((uint32_t)ecx >> 0x10u));
    edi = edi + ((uint8_t)((uint32_t)ecx >> 8u));
    ecx = (uint8_t)((uint32_t)ecx >> 0x10u);
    arg_0x4 = eax;
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uintptr_t)((struct o_101c7980_v11 *)edx);
    d4 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_10337d24)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)(*out_edx);
    if (((int32_t)t5) <= 255)
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        esi = t5;
        loc_8 = ebp;
        loc_4 = edi;
    }
    else
    {
        eax = t5;
        ecx = t6;
        edx = t7;
        loc_8 = ebp;
        loc_4 = edi;
        esi = 0xffu;
    }
    *out_ecx = (uint32_t)ecx;
    *out_edx = (uint32_t)edx;
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)loc_4))) * ((double)g_10337d24)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t10 = (uint32_t)(*out_ecx);
    t11 = (uint32_t)(*out_edx);
    if (((int32_t)t9) <= 255)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        ebx = t9;
    }
    else
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        ebx = 0xffu;
    }
    d12 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)loc_8)) * ((double)g_10337d24)) + ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d12);
    t13 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (((int32_t)t13) <= 255)
    {
        eax = t13;
    }
    else
    {
        eax = 0xffu;
    }
    t14 = (((((uint8_t)eax) << 8u) | ((uint8_t)ebx)) << 8u) | ((uint8_t)esi);
    return t14;
    return eax;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmIcon_Draw_iifUi(a0, a1, a2, a3, a4, a5, a6, a7) YmIcon_Draw_iifUi((struct o_101c7980_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
