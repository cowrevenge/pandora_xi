/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101fb1b0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWndMapMain_load_shapes_101fb1b0.h"
#include "YkCommon_LoadMenuShapeFile_101cc620.h"
#include "YkWindows_UpdateScreenTransform_101ee040.h"
#include "config_get_value_10193850.h"

void YkWndMapMain_load_shapes(struct o_101fb1b0_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d14;
    double d7;
    double d8;
    double d9;
    struct o_10049570_r ***eax;
    struct x_XiDateTime *t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    struct o_10049570_r ***t2;
    struct o_10049570_r *t3;
    uint32_t t4;
    uint32_t t5;
    uintptr_t t6;
    t1 = (struct x_XiDateTime *)XI_NARROW(self->f_a4c + self->f_a51);
    *out_eax = (uintptr_t)t1;
    t2 = ((struct o_10049570_r ***)(XI_AT(-24) YkCommon_LoadMenuShapeFile((uintptr_t)(&self->f_6c4), (uintptr_t)t1, (uintptr_t)(&self->f_6c4), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, &pnx_callee_eax, out_edx)));
    if (t2 == 0)
    {
        goto L_101fb2b0;
    }
    eax = t2;
    self->a_0_148[0].f_6c_2 = (uint16_t)0u;
    self->a_0_148[0].f_54_2 = (uint16_t)0xff00u;
    self->a_0_148[0].f_56_2 = (uint16_t)0xff00u;
    self->a_0_148[0].f_6e_2 = (uint16_t)0u;
    t3 = *(*eax);
    *(struct o_n22165 ***)((unsigned char *)self + XI_BY(0x8c, 0x118)) = &self->f_168;
    self->f_168 = (struct o_n22165 *)t3;
    self->a_0_148[0].f_14_2 = (uint16_t)(self->a_0_148[0].f_14_2 | 1u);
    self->a_0_148[0].f_78_2 = (uint16_t)1u;
    self->a_0_148[1].f_e_1 = (uint8_t)1u;
    t4 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t5 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t6 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    d7 = xi_fr(pnx_fcw, ((double)((int32_t)t4)) * ((double)g_1032ac88));
    self->a_0_148[0].f_14_2 = (uint16_t)((self->a_0_148[0].f_14_2 & 0xffffff00u) | ((uint8_t)(self->a_0_148[0].f_14_2 | 2u)));
    d8 = xi_fr(pnx_fcw, ((double)((int32_t)t5)) * ((double)g_1032ac88));
    d9 = xi_fr(pnx_fcw, d7 * ((double)g_1032a3a0));
    self->a_0_148[0].f_60_4 = (float)((float)d8);
    self->f_64_4 = (float)((float)d9);
    t10 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    t11 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
    {
        pnx_callee_eax = t10;
        t12 = (config_get_value(0x8au, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t13 = (uint32_t)((int16_t)((uint32_t)t11 - (uint32_t)t10));
    d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t12)) * xi_fr(pnx_fcw, ((double)((int32_t)t13)) * ((double)g_1032ac88))) * ((double)g_1032a22c));
    self->f_68_4 = (float)((float)d14);
    self->a_0_148[0].f_58_4 = (float)((float)d14);
    *out_edx = t13;
    *out_eax = YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)self, 0u, pnx_st, pnx_top, pnx_fcw, t12);
    return;
L_101fb2b0:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMapMain_load_shapes(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a1) YkWndMapMain_load_shapes((struct o_101fb1b0_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
