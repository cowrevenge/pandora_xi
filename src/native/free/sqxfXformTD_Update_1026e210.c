/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e210 */
#define XI_TYPED
#include "sqxfXformTD_Update_1026e210.h"
#include "SqQuat_ToMatrix3_1027a9f0.h"

uint32_t sqxfXformTD_Update(uintptr_t arg1, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100165b0_v495 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_100165b0_v495 l_24;
#endif
    uintptr_t reg_esi = in_esi;
    double d12;
    double d14;
    double d16;
    double d17;
    double d6;
    double d8;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t13;
    uint32_t t15;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t7;
    uint32_t t9;
    l_28.f_0 = in_esi;
    t1 = arg1 + 0x68u;
    l_2c.f_0 = t1;
    l_30.f_0 = (uintptr_t)(&l_24);
    t2 = arg1;
    SqQuat_ToMatrix3((struct o_1027a9f0_0 *)(&l_24), t1, pnx_st, pnx_top, pnx_fcw);
    esi = t2;
    t3 = ((struct o_100013c0_t3 *)&l_24.p_4)->f_0;
    t4 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_24.p_8)->f_0;
    t5 = l_24.f_0;
    d6 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_8)->f_0) * ((double)((struct o_1026e210_0 *)esi)->f_78));
    ((struct o_1026e210_0 *)esi)->f_20 = t3;
    t7 = ((struct o_100013c0_t3 *)&l_24.p_10)->f_0;
    d8 = xi_fr(pnx_fcw, d6 + ((double)((struct o_1026e210_0 *)esi)->f_5c));
    ((struct o_1026e210_0 *)esi)->f_1c = t5;
    t9 = ((struct o_100013c0_t3 *)&l_24.p_c)->f_0;
    ((struct o_1026e210_0 *)esi)->f_24 = t4;
    t10 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_24.p_14)->f_0;
    ((struct o_1026e210_0 *)esi)->f_30 = t7;
    ((struct o_1026e210_0 *)esi)->f_28 = (float)((float)d8);
    t11 = ((struct o_100013c0_t3 *)&l_24.p_1c)->f_0;
    d12 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_14)->f_0) * ((double)((struct o_1026e210_0 *)esi)->f_78));
    ((struct o_1026e210_0 *)esi)->f_2c = t9;
    t13 = ((struct o_100013c0_t3 *)&l_24.p_18)->f_0;
    d14 = xi_fr(pnx_fcw, d12 + ((double)((struct o_1026e210_0 *)esi)->f_60));
    ((struct o_1026e210_0 *)esi)->f_34 = t10;
    t15 = *(uint32_t *)&((struct o_10005a40_v6653 *)&l_24.p_20)->f_0;
    ((struct o_1026e210_0 *)esi)->f_40 = t11;
    ((struct o_1026e210_0 *)esi)->f_3c = t13;
    ((struct o_1026e210_0 *)esi)->f_44 = t15;
    ((struct o_1026e210_0 *)esi)->f_38 = (float)((float)d14);
    d16 = xi_fr(pnx_fcw, ((double)((struct o_10005a40_v6653 *)&l_24.p_20)->f_0) * ((double)((struct o_1026e210_0 *)esi)->f_78));
    ((struct o_1026e210_0 *)esi)->f_54 = 0u;
    ((struct o_1026e210_0 *)esi)->f_50 = 0u;
    ((struct o_1026e210_0 *)esi)->f_4c = 0u;
    ((struct o_1026e210_0 *)esi)->f_58 = 0x3f800000u;
    d17 = xi_fr(pnx_fcw, d16 + ((double)((struct o_1026e210_0 *)esi)->f_64));
    ((struct o_1026e210_0 *)esi)->f_48 = (float)((float)d17);
    reg_esi = l_28.f_0;
    return 0u;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTD_Update(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqxfXformTD_Update((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5)))
