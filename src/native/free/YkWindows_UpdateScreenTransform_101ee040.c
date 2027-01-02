/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ee040 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "YkWindows_UpdateScreenTransform_101ee040.h"

uintptr_t YkWindows_UpdateScreenTransform(struct o_101ee040_0 *self, uintptr_t in_fswx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t in_eax)
{
    double d10;
    double d11;
    double d14;
    double d15;
    double d16;
    double d20;
    double d22;
    double d26;
    double d30;
    double d31;
    double d32;
    uintptr_t eax;
    struct o_n22165 **ebx;
    double loc_4_f;
    uint32_t t1;
    uint32_t t12;
    uint32_t t13;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uint32_t t21;
    uint32_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    struct o_n22165 **t9;
    double x0;
    if ((*(struct o_n22165 ***)((unsigned char *)self + XI_BY(0x8c, 0x118))) == 0)
    {
        eax = in_eax;
    }
    else
    {
        ebx = *(struct o_n22165 ***)((unsigned char *)self + XI_BY(0x8c, 0x118));
        t1 = -(((uint32_t)((int16_t)self->a_0_148[0].f_7c_2)) + ((uint32_t)((int16_t)self->a_0_148[0].f_80_2)));
        t2 = self->a_0_148[0].f_80_2;
        t3 = self->a_0_148[0].f_7c_2;
        t4 = self->a_0_148[0].f_82_2;
        t5 = self->a_0_148[0].f_7e_2;
        self->f_34_4 = (float)((float)((double)((int32_t)t1)));
        t6 = -(((uint32_t)((int16_t)t4)) + ((uint32_t)((int16_t)t5)));
        self->f_38_4 = (float)((float)((double)((int32_t)t6)));
        t7 = ((((uint32_t)((int16_t)t2)) + ((uint32_t)((int16_t)t3))) + ((uint32_t)((int16_t)(*ebx)->f_22))) - ((uint32_t)((int16_t)(*ebx)->f_20));
        t8 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
        t9 = *(struct o_n22165 ***)((unsigned char *)self + XI_BY(0x8c, 0x118));
        d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t7)) * ((double)self->a_0_148[0].f_58_4)) - ((double)((int32_t)t8))) * xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->a_0_148[0].f_58_4)));
        d11 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)self->a_0_148[0].f_58_4));
        self->f_3c_4 = (float)((float)d10);
        t12 = ((((uint32_t)((int16_t)t4)) + ((uint32_t)((int16_t)t5))) + ((uint32_t)((int16_t)(*t9)->f_26))) - ((uint32_t)((int16_t)(*t9)->f_24));
        t13 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        d14 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t12)) * ((double)self->a_0_148[0].f_58_4)) - ((double)((int32_t)t13))) * d11);
        self->f_40_4 = (float)((float)d14);
        d15 = (double)self->f_3c_4;
        if (!(d15 < ((double)g_103295d8)))
        {
            eax = (t13 & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            loc_4_f = (double)((float)((double)((int32_t)t1)));
            x0 = (double)((int32_t)t6);
        }
        else
        {
            eax = (t13 & 0xffff0000u) | ((uint16_t)xi_fsw(d15, (double)g_103295d8, (*pnx_top), 1u, (uint32_t)in_fswx));
            loc_4_f = (double)((float)((double)((int32_t)t1)));
            x0 = (double)((int32_t)t6);
            *(uint32_t *)&self->f_3c_4 = 0u;
        }
        d16 = (double)self->f_40_4;
        if (d16 < ((double)g_103295d8))
        {
            *(uint32_t *)&self->f_40_4 = 0u;
        }
        t17 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
        t18 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        t19 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        d20 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t17)) * ((double)g_1032ac88)) * ((double)g_10331380));
        self->f_44_4 = (float)((float)d20);
        t21 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        d22 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)t21)) * ((double)g_10335310)) * ((double)g_10339c18));
        self->a_0_148[0].f_48_4 = (float)((float)d22);
        t23 = (uint32_t)((int16_t)((uint32_t)((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4 - (uint32_t)((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4));
        t24 = ((struct o_106218b8 *)&g_10621838.a_7c[1])->f_0_4;
        t25 = ((struct o_106218b4 *)&g_10621838.a_7c[0])->f_0_4;
        d26 = xi_fr(pnx_fcw, ((double)((int32_t)t23)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_1032ac88) * ((double)((int32_t)t23))) * ((double)g_1032ae48)));
        self->f_4c_4 = (float)((float)d26);
        t27 = (uint32_t)((int16_t)((*((uint16_t *)((unsigned char *)&g_10621838.a_7c[1] + 2))) - (*((uint16_t *)((unsigned char *)&g_10621838.a_7c[0] + 2)))));
        t28 = (uint32_t)((int16_t)self->a_0_148[0].f_54_2);
        t29 = self->a_0_148[0].f_56_2;
        d30 = xi_fr(pnx_fcw, ((double)((int32_t)t27)) - xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)g_10335310) * ((double)((int32_t)t27))) * ((double)g_1032dfb8)));
        self->a_0_148[0].f_50_4 = (float)((float)d30);
        self->f_34_4 = (float)((float)xi_fr(pnx_fcw, loc_4_f + ((double)((int32_t)t28))));
        self->f_38_4 = (float)((float)xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)((int16_t)t29)))) + x0));
        d31 = xi_fr(pnx_fcw, ((double)((int32_t)t28)) + ((double)self->f_3c_4));
        self->f_3c_4 = (float)((float)d31);
        d32 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)((int16_t)t29)))) + ((double)self->f_40_4));
        self->f_40_4 = (float)((float)d32);
        eax = (uint32_t)((int16_t)t29);
    }
    return eax;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWindows_UpdateScreenTransform(a0, a1, a2, a3, a4, a5) ((uint32_t)(uintptr_t)YkWindows_UpdateScreenTransform((struct o_101ee040_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t)(uintptr_t)(a5)))
