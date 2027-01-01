/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1026e210 */
#define XI_TYPED
#include "sqxfXformTD_Update_1026e210.h"
#include "SqQuat_ToMatrix3_1027a9f0.h"

void sqxfXformTD_Update(uintptr_t arg1, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(uint32_t *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_n18654 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10010020_4 l_30;
    uint32_t l_2c;
    struct o_10010020_4 l_28;
    struct o_n18654 l_24;
#endif
    double d10;
    double d12;
    double d14;
    double d15;
    double d4;
    double d6;
    uint32_t t1;
    uint32_t t11;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    l_28.f_0 = in_esi;
    l_2c = (uint32_t)(arg1 + 0x68u);
    l_30.f_0 = (uintptr_t)(&l_24);
    {
        l_28.f_0 = in_esi;
        l_24.f_0 = l_24.f_0;
        ((struct o_100013c0_t3 *)&l_24.p_4)->f_0 = ((struct o_100013c0_t3 *)&l_24.p_4)->f_0;
        *(uint32_t *)&((struct o_10014390_v713 *)&l_24.p_8)->f_0 = *(uint32_t *)&((struct o_10014390_v713 *)&l_24.p_8)->f_0;
        ((struct o_100013c0_t3 *)&l_24.p_c)->f_0 = ((struct o_100013c0_t3 *)&l_24.p_c)->f_0;
        ((struct o_100013c0_t3 *)&l_24.p_10)->f_0 = ((struct o_100013c0_t3 *)&l_24.p_10)->f_0;
        *(uint32_t *)&((struct o_10014390_v713 *)&l_24.p_14)->f_0 = *(uint32_t *)&((struct o_10014390_v713 *)&l_24.p_14)->f_0;
        ((struct o_100013c0_t3 *)&l_24.p_18)->f_0 = ((struct o_100013c0_t3 *)&l_24.p_18)->f_0;
        ((struct o_100013c0_t3 *)&l_24.p_1c)->f_0 = ((struct o_100013c0_t3 *)&l_24.p_1c)->f_0;
        *(uint32_t *)&((struct o_10014390_v713 *)&l_24.p_20)->f_0 = *(uint32_t *)&((struct o_10014390_v713 *)&l_24.p_20)->f_0;
        SqQuat_ToMatrix3((struct o_1027a9f0_0 *)(&l_24), arg1 + 0x68u, pnx_st, pnx_top, pnx_fcw);
    }
    t1 = ((struct o_100013c0_t3 *)&l_24.p_4)->f_0;
    t2 = *(uint32_t *)&((struct o_10014390_v713 *)&l_24.p_8)->f_0;
    t3 = l_24.f_0;
    d4 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v713 *)&l_24.p_8)->f_0) * ((double)((struct o_1026e210_0 *)arg1)->f_78));
    ((struct o_1026e210_0 *)arg1)->f_20 = t1;
    t5 = ((struct o_100013c0_t3 *)&l_24.p_10)->f_0;
    d6 = xi_fr(pnx_fcw, d4 + ((double)((struct o_1026e210_0 *)arg1)->f_5c));
    ((struct o_1026e210_0 *)arg1)->f_1c = t3;
    t7 = ((struct o_100013c0_t3 *)&l_24.p_c)->f_0;
    ((struct o_1026e210_0 *)arg1)->f_24 = t2;
    t8 = *(uint32_t *)&((struct o_10014390_v713 *)&l_24.p_14)->f_0;
    ((struct o_1026e210_0 *)arg1)->f_30 = t5;
    ((struct o_1026e210_0 *)arg1)->f_28 = (float)((float)d6);
    t9 = ((struct o_100013c0_t3 *)&l_24.p_1c)->f_0;
    d10 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v713 *)&l_24.p_14)->f_0) * ((double)((struct o_1026e210_0 *)arg1)->f_78));
    ((struct o_1026e210_0 *)arg1)->f_2c = t7;
    t11 = ((struct o_100013c0_t3 *)&l_24.p_18)->f_0;
    d12 = xi_fr(pnx_fcw, d10 + ((double)((struct o_1026e210_0 *)arg1)->f_60));
    ((struct o_1026e210_0 *)arg1)->f_34 = t8;
    t13 = *(uint32_t *)&((struct o_10014390_v713 *)&l_24.p_20)->f_0;
    ((struct o_1026e210_0 *)arg1)->f_40 = t9;
    ((struct o_1026e210_0 *)arg1)->f_3c = t11;
    ((struct o_1026e210_0 *)arg1)->f_44 = t13;
    ((struct o_1026e210_0 *)arg1)->f_38 = (float)((float)d12);
    d14 = xi_fr(pnx_fcw, ((double)((struct o_10014390_v713 *)&l_24.p_20)->f_0) * ((double)((struct o_1026e210_0 *)arg1)->f_78));
    ((struct o_1026e210_0 *)arg1)->f_54 = 0u;
    ((struct o_1026e210_0 *)arg1)->f_50 = 0u;
    ((struct o_1026e210_0 *)arg1)->f_4c = 0u;
    ((struct o_1026e210_0 *)arg1)->f_58 = 0x3f800000u;
    d15 = xi_fr(pnx_fcw, d14 + ((double)((struct o_1026e210_0 *)arg1)->f_64));
    ((struct o_1026e210_0 *)arg1)->f_48 = (float)((float)d15);
    return;
}

#undef l_24
#undef l_28
#undef l_2c
#undef l_30

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqxfXformTD_Update(a0, a1, a2, a3, a4, a5) (XI_SP(a2) sqxfXformTD_Update((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a3), (a4), (a5)))
