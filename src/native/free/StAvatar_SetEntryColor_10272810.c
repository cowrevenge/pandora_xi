/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10272810 */
#define XI_TYPED
#include "StAvatar_SetEntryColor_10272810.h"

void StAvatar_SetEntryColor(uint32_t arg1, struct o_10272810_1 *arg2, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d10;
    double d7;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_10272810_v14 *t6;
    uint32_t t8;
    uint32_t t9;
    ((struct o_1099bbb0 *)&g_1099bb9c.a_0[0].p_14)->a_0[(int32_t)arg1].f_0 = arg2->f_0;
    t1 = arg2->f_4;
    ((struct o_1099bbb4 *)&g_1099bb9c.a_0[0].p_18)->a_0[(int32_t)arg1].f_0 = t1;
    t2 = arg2->f_8;
    ((struct o_1099bbb8 *)&g_1099bb9c.a_0[0].p_1c)->a_0[(int32_t)arg1].f_0 = t2;
    t3 = *(uint32_t *)&arg2->f_c;
    ((struct o_1099bbbc *)&g_1099bb9c.a_0[0].p_20)->a_0[(int32_t)arg1].f_0 = t3;
    if (g_1099ccf8 != 0)
    {
        t4 = g_1099bb88[(int32_t)arg1];
        t5 = ((struct o_1099bbb0 *)&g_1099bb9c.a_0[0].p_14)->a_0[(int32_t)arg1].f_0;
        t6 = (*((struct o_n16477 **)&g_1099b13c.f_48))->a_4[(int32_t)(((int32_t)t4) >> 0x10u)].f_24->a_0[(int32_t)t4].f_18;
        d7 = (double)g_1032961c;
        t6->f_28 = t5;
        t8 = ((struct o_1099bbb4 *)&g_1099bb9c.a_0[0].p_18)->a_0[(int32_t)arg1].f_0;
        t6->f_2c = t8;
        t9 = ((struct o_1099bbb8 *)&g_1099bb9c.a_0[0].p_1c)->a_0[(int32_t)arg1].f_0;
        t6->f_30 = t9;
        d10 = xi_fr(pnx_fcw, d7 - ((double)arg2->f_c));
        t6->f_44 = (float)((float)d10);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_SetEntryColor(a0, a1, a2, a3, a4) StAvatar_SetEntryColor((a0), (struct o_10272810_1 *)(uintptr_t)(a1), (a2), (a3), (a4))
