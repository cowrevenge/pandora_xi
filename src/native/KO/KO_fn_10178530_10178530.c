/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10178530 */
#define XI_TYPED
#include "KO_fn_10178530_10178530.h"

void KO_fn_10178530(uint32_t arg4, uint32_t arg5, struct o_10038a20_0 *arg2, uintptr_t arg3, uint32_t in_fswx, uintptr_t arg_0x4, uint32_t arg_0xd, uint32_t arg_0xe, float arg_0x10, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    double d1;
    double d10;
    double d11;
    double d12;
    double d2;
    double d8;
    uintptr_t eax;
    struct o_10178530_v17 *ecx;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    if (((int32_t)arg_0x4) < 0)
    {
        goto L_10178607;
    }
    eax = arg_0x4;
    if (((int32_t)eax) >= 256)
    {
        goto L_10178607;
    }
    d1 = (double)arg_0x10;
    d2 = (double)g_103295d8;
    ((struct o_1063207c *)&g_10632040.a_0[0].f_3c)->a_0[(int32_t)((uint32_t)eax)].f_0 = arg2->f_0;
    t3 = arg2->f_4;
    ((struct o_10632080 *)&g_10632040.a_0[0].f_40)->a_0[(int32_t)((uint32_t)eax)].f_0 = t3;
    t4 = arg2->f_8;
    ((struct o_10632084 *)&g_10632040.a_0[0].f_44)->a_0[(int32_t)((uint32_t)eax)].f_0 = t4;
    ((struct o_10632094 *)&g_10632040.a_0[0].f_54)->a_0[(int32_t)((uint32_t)eax)].f_0 = arg5;
    ((struct o_10632058 *)&g_10632040.a_0[0].f_18)->a_0[(int32_t)((uint32_t)eax)].f_0 = 0u;
    if ((xi_fsw(d1, d2, (*pnx_top), 0u, in_fswx) & 0x4100u) != 0u)
    {
        ecx = &((struct o_10632048 *)&g_10632040.a_0[0].f_8)->a_0[(int32_t)((uint32_t)eax)];
        goto L_101785f4;
    }
    ecx = &((struct o_10632048 *)&g_10632040.a_0[0].f_8)->a_0[(int32_t)((uint32_t)eax)];
    t5 = arg_0xe;
    ecx->f_60 = arg4;
    arg_0x4 = (uint32_t)((uint8_t)t5);
    t6 = (uint8_t)arg_0xd;
    t7 = (uint32_t)arg_0x4;
    arg_0x4 = t6;
    d8 = xi_fr(pnx_fcw, ((double)((int32_t)t7)) * ((double)g_1032a778));
    ecx->f_4 = (float)((float)d8);
    t9 = (uint32_t)arg_0x4;
    arg_0x4 = (uint32_t)((uint8_t)arg3);
    d10 = xi_fr(pnx_fcw, ((double)((int32_t)t9)) * ((double)g_1032a778));
    ecx->f_8 = (float)((float)d10);
    d11 = xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x4))) * ((double)g_1032a778));
    ecx->f_c = (float)((float)d11);
    d12 = xi_fr(pnx_fcw, ((double)g_1032961c) / ((double)arg_0x10));
    ecx->f_5c = (float)((float)d12);
    return;
L_101785f4:;
    *(uint32_t *)&ecx->f_4 = 0u;
    *(uint32_t *)&ecx->f_8 = 0u;
    *(uint32_t *)&ecx->f_c = 0u;
    *(uint32_t *)&ecx->f_5c = 0x3f800000u;
    ecx->f_60 = 0u;
L_10178607:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KO_fn_10178530(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) KO_fn_10178530((a0), (a1), (struct o_10038a20_0 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (a10), (a11), (a12))
