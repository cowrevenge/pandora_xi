/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10026ad0 */
#define XI_TYPED
#include "status_icon_draw_10026ad0.h"
#include "KO_MapLocation_fn_1000cd00_1000cd00.h"

uintptr_t status_icon_draw(struct o_10026ad0_0 *self, uintptr_t arg4, uintptr_t arg2, uintptr_t in_fswx, uintptr_t arg_0x4, float arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = 0u;
    double d11;
    double d12;
    double d13;
    double d14;
    double d16;
    double d23;
    double d5;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t15;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (self->f_8 == 0)
    {
        eax = self->f_8;
    }
    else
    {
        eax = self->f_8;
        if (((struct o_10026890_v67 *)eax)->f_40 != 0u)
        {
            goto L_10026af3;
        }
        if (((struct o_10026890_v67 *)eax)->f_44 == 0u)
        {
            goto L_10026c67;
        }
    L_10026af3:;
        if (((struct o_10026890_v67 *)eax)->f_40 != 0u)
        {
            ecx = ((struct o_10026890_v67 *)eax)->f_40;
        }
        else
        {
            ecx = ((struct o_10026890_v67 *)eax)->f_44;
        }
        t1 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = t1;
        *out_edx = ((struct o_10003890_t3 *)t1)->f_0;
        t2 = ((struct o_10003890_t3 *)t1)->f_0;
        t3 = XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)t2)->f_f4, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)t1, (uintptr_t)0u, (uintptr_t)ecx);
        t4 = (*out_edx);
        d5 = (double)arg_0xc;
        if (d5 != ((double)g_1032961c))
        {
            edx = t4;
            t6 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t6)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t6)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t6, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
            t7 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t7)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t7)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t7, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)2u);
            t8 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t8)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t8)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t8, (uintptr_t)0x18u, (uintptr_t)0x60u);
        }
        t9 = ((struct o_10026890_v67 *)self->f_8)->f_24;
        t10 = ((struct o_10026890_v67 *)self->f_8)->f_26;
        d11 = (double)((float)xi_fr(pnx_fcw, ((double)((int32_t)t9)) * ((double)arg_0xc)));
        d12 = xi_fr(pnx_fcw, ((double)((int32_t)arg2)) - ((double)g_10329a08));
        d13 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x4)) - ((double)g_10329a08));
        d14 = xi_fr(pnx_fcw, ((double)((int32_t)t10)) * ((double)arg_0xc));
        arg_0x4 = xi_as_u32((float)((float)d12));
        t15 = (uint32_t)arg_0x4;
        self->f_c = (float)((float)d13);
        self->f_10 = t15;
        self->f_2c = t15;
        self->f_1c = arg4;
        self->f_38 = arg4;
        self->f_28 = (float)((float)xi_fr(pnx_fcw, d11 + d13));
        self->f_44 = (float)((float)d13);
        self->f_54 = arg4;
        self->f_70 = arg4;
        self->f_60 = (float)((float)xi_fr(pnx_fcw, d11 + d13));
        d16 = xi_fr(pnx_fcw, d14 + ((double)xi_as_f32((uint32_t)arg_0x4)));
        self->f_48 = (float)((float)d16);
        self->f_64 = (float)((float)d16);
        t17 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
        *out_eax = t17;
        *out_edx = ((struct o_10003890_t3 *)t17)->f_0;
        t18 = ((struct o_10003890_t3 *)t17)->f_0;
        t19 = XI_CALL_AT(-16, (uintptr_t)((struct o_10003b60_v170 *)t18)->f_130, 0x12u, (uintptr_t)0u, (uintptr_t)g_1045666c, (uintptr_t)0u, 2u, (uintptr_t)t17, (uintptr_t)0x144u);
        t20 = (*out_edx);
        *out_edx = t20;
        t21 = (XI_AT(-36) KO_MapLocation_fn_1000cd00((struct o_1000cd00_0 *)g_1045666c, 0x1cu, 5u, 2u, (uintptr_t)(&self->f_c), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, &pnx_callee_eax, &pnx_callee_ebx, out_edx));
        t22 = (*out_edx);
        d23 = (double)arg_0xc;
        if (d23 == ((double)g_1032961c))
        {
            eax = ((uint32_t)t21 & 0xffff0000u) | ((uint16_t)xi_fsw(d23, (double)g_1032961c, (*pnx_top), 0u, (uint32_t)in_fswx));
        }
        else
        {
            edx = t22;
            t24 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t24)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t24)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t24, (uintptr_t)0u, (uintptr_t)0x11u, (uintptr_t)2u);
            t25 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t25)->f_0)->f_fc, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t25)->f_0, (uintptr_t)0u, 4u, (uintptr_t)t25, (uintptr_t)0u, (uintptr_t)0x10u, (uintptr_t)1u);
            t26 = ((struct o_10002040_t3 *)g_1045666c)->f_c;
            *out_eax = t26;
            t27 = XI_CALL_AT(-12, (uintptr_t)((struct o_10003b60_v170 *)((struct o_10003890_t3 *)t26)->f_0)->f_c8, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_10003890_t3 *)t26)->f_0, (uintptr_t)0u, 3u, (uintptr_t)t26, (uintptr_t)0x18u, (uintptr_t)0u);
            eax = t27;
        }
    }
L_10026c67:;
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define status_icon_draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a4) status_icon_draw((struct o_10026ad0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
