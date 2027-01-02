/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee230 */
#define XI_TYPED
#include "YkWndImage_ctor_101ee230.h"
#include "NetCellFont_ClearWords_10126320.h"
#include "YkWndImage_fn_101efca0_101efca0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t YkWndImage_ctor(struct o_101ee230_0 *self, uint32_t arg4, uintptr_t arg5, struct o_n22165 **arg1, uint32_t arg2, uint32_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    double d15;
    double d9;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    t1 = NetCellFont_ClearWords((struct o_100224d0_v747 *)(&self->p_4));
    t2 = (*out_ecx);
    t3 = (uint16_t)arg_0xc;
    self->f_20 = (uint16_t)((uint16_t)t3);
    self->f_22 = (uint16_t)((uint16_t)arg4);
    arg_0xc = (uint32_t)((int16_t)t3);
    t4 = arg_0xc;
    self->f_24 = (float)((float)((double)((int32_t)t4)));
    arg_0xc = (uint32_t)((int16_t)arg4);
    t5 = arg_0xc;
    self->f_e = (uint16_t)0xffffu;
    self->f_8 = 0;
    self->f_c = (uint8_t)1u;
    self->f_0 = (struct o_1002dc10_v2434 *)c_1033a000;
    self->f_28 = (float)((float)((double)((int32_t)t5)));
    self->f_14 = (uint16_t)0xc0u;
    self->f_16 = (uint16_t)0xffffu;
    self->f_18 = (uint16_t)0u;
    self->f_1a = (uint16_t)0u;
    self->f_56 = (uint16_t)0u;
    self->f_54 = (uint16_t)0u;
    self->f_34 = 0u;
    self->f_3c = 0x44000000u;
    self->f_38 = 0u;
    self->f_40 = 0x44000000u;
    t6 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t7 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t8 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    arg_0xc = t6;
    *out_ecx = t7;
    d9 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)g_1032ac88)) * ((double)g_10331390));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t11 = (*out_ecx);
    self->f_1c = (uint16_t)((uint16_t)t10);
    t12 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
    t13 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2));
    t14 = *((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2));
    arg_0xc = t12;
    *out_edx = t12;
    d15 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0xc)) * ((double)g_10329a08));
    xi_fpush(pnx_st, pnx_top, d15);
    t16 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t17 = (*out_edx);
    self->f_1e = (uint16_t)((uint16_t)t16);
    self->f_6c = (uint16_t)0u;
    self->f_58 = arg5;
    self->f_68 = arg5;
    self->f_6e = (uint16_t)0u;
    self->f_b4 = 0u;
    self->f_b8 = 0u;
    self->f_a3_1 = (uint8_t)0u;
    self->f_a6_2 = (uint16_t)0xffu;
    self->f_a4_1 = (uint8_t)0u;
    self->f_a8_2 = (uint16_t)0u;
    self->f_ac = 0x44u;
    self->f_b0 = 0xffffffffu;
    self->f_78 = (uint16_t)((uint16_t)arg2);
    self->f_8c = arg1;
    self->f_74 = (uint16_t)0u;
    self->f_84 = 0u;
    self->f_76 = (uint16_t)0u;
    self->f_88 = 0u;
    self->f_7e = (uint16_t)0u;
    self->f_7c = (uint16_t)0u;
    self->f_82 = (uint16_t)0u;
    self->f_80 = (uint16_t)0u;
    self->f_90 = 0u;
    self->f_7a = (uint16_t)0u;
    self->f_94 = 0;
    self->f_a0_1 = (uint8_t)0u;
    self->f_98 = 0;
    self->f_a1_1 = (uint8_t)0u;
    self->f_9c = 0u;
    YkWndImage_fn_101efca0((struct o_101efca0_0 *)self);
    return (uintptr_t)self;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndImage_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)YkWndImage_ctor((struct o_101ee230_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (struct o_n22165 **)(uintptr_t)(a3), (a4), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
