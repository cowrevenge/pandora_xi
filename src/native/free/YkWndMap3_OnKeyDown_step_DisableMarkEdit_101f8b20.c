/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101f8b20 */
#define XI_TYPED
#include "YkWndMap3_OnKeyDown_step_DisableMarkEdit_101f8b20.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "YkWndMapMain_DisableMarkEdit_101f8a00.h"

uint32_t YkWndMap3_OnKeyDown_step_DisableMarkEdit(struct o_101f8b20_0 *self, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
#endif
    uint32_t reg_eax = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    double d4;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uintptr_t t5;
    uintptr_t t6;
    t1 = *((uintptr_t *)&g_104e1958.a_0[0].p_3f4);
    ((struct o_100016c0_v725 *)t1)->f_87 = (uint8_t)1u;
    t2 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
    t3 = (uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
    d4 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t2)) * ((double)g_1032ac88)) * ((double)g_1032a3a0)));
    *out_edx = t2;
    {
        l_10.f_0 = (uint32_t)cow_f2bits(d4);
        l_c.f_0 = 0xbf800000u;
        YkWndMapMain_DisableMarkEdit((struct o_101f8a00_0 *)self, t1, pnx_st, pnx_top, pnx_fcw, &reg_ecx, out_edx);
    }
    t5 = (*out_edx);
    self->a_0[0].f_16_2 = (uint16_t)1u;
    t6 = ((struct o_1007d2c0_v32 *)g_10663888)->a_0[0].f_8_4;
    CTkMenuMng_fn_1015db80((struct o_1015db80_0 *)(&g_10621838), t6, 0u, t5, out_edx);
    return reg_eax;
}

#undef l_10
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndMap3_OnKeyDown_step_DisableMarkEdit(a0, a1, a2, a3, a4, a5) (XI_SP(a1) YkWndMap3_OnKeyDown_step_DisableMarkEdit((struct o_101f8b20_0 *)(uintptr_t)(a0), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a5)))
