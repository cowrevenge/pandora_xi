/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8a00 */
#define XI_TYPED
#include "YkWndMapMain_DisableMarkEdit_101f8a00.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YkWndMapMain_DisableMarkEdit(struct o_101f8a00_0 *self, uintptr_t in_eax, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d14;
    double d15;
    double d17;
    double d18;
    double d19;
    double d20;
    double d21;
    double d4;
    double d8;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    t1 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    *out_ecx = t1;
    t2 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
    t3 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)t1)) * ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (uint32_t)(*out_ecx);
    t7 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    *out_ecx = t6;
    d8 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t7)) * ((double)g_1032ac88)) * ((double)g_10331390));
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t10 = (uint32_t)(*out_ecx);
    self->a_0_148[0].f_1c_2 = (uint16_t)((uint16_t)t9);
    self->a_0_148[0].f_1e_2 = (uint16_t)((uint16_t)t5);
    t11 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    t12 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    t13 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    d14 = (double)g_10335310;
    self->a_0_148[0].f_15_1 = (uint8_t)(self->a_0_148[0].f_15_1 | 1u);
    d15 = (double)((float)xi_fr(pnx_fcw, d14 * ((double)((int32_t)t11))));
    t16 = (uint32_t)((int16_t)((uint32_t)t12 - (uint32_t)t13));
    d17 = (double)((float)xi_fr(pnx_fcw, ((double)g_1032ac88) * ((double)((int32_t)t16))));
    d18 = xi_fr(pnx_fcw, d17 * ((double)g_10331380));
    d19 = xi_fr(pnx_fcw, d15 * ((double)g_10339c18));
    d20 = xi_fr(pnx_fcw, ((double)((int32_t)t16)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032ac88) * ((double)((int32_t)t16))) * ((double)g_1032ae48)));
    d21 = xi_fr(pnx_fcw, ((double)((int32_t)t11)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, d14 * ((double)((int32_t)t11))) * ((double)g_1032dfb8)));
    self->f_44_4 = (float)((float)d18);
    self->a_0_148[0].f_48_4 = (float)((float)d19);
    self->f_4c_4 = (float)((float)d20);
    self->a_0_148[0].f_50_4 = (float)((float)d21);
    ((struct o_100016c0_v725 *)(*((uintptr_t *)&g_104e1958.a_0[0].p_3f4)))->f_88 = (uint8_t)0u;
    self->a_0_148[0].f_70_4 = 0x41000000u;
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_DisableMarkEdit(a0, a1, a2, a3, a4, a5, a6, a7) YkWndMapMain_DisableMarkEdit((struct o_101f8a00_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))
