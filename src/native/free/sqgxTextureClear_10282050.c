/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10282050 */
#define XI_TYPED
#include "sqgxTextureClear_10282050.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t sqgxTextureClear(uintptr_t self, struct o_10003890_v392 *arg1, uint32_t arg2, uintptr_t in_eax, uintptr_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_1004e8d0_v8795 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_1004e8d0_v8795 l_8;
#endif
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_esi = in_esi;
    double d1;
    double d5;
    double d9;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    l_c.f_0 = in_esi;
    *out_ecx = self;
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, ((double)arg1->f_0) * ((double)g_10329a20));
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
    d5 = xi_fr(pnx_fcw, ((double)arg1->f_4) * ((double)g_10329a20));
    l_8.f_0_1 = (uint8_t)((uint8_t)((uint32_t)eax));
    *out_ecx = ecx;
    *out_edx = edx;
    xi_fpush(pnx_st, pnx_top, d5);
    t6 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t7 = (*out_ecx);
    t8 = (uint32_t)(*out_edx);
    eax = t6;
    ecx = t7;
    edx = t8;
    d9 = xi_fr(pnx_fcw, ((double)arg1->f_8) * ((double)g_10329a20));
    ((struct o_1004e8d0_v8795 *)((unsigned char *)&l_8.f_0_4 + 1))->f_0_1 = (uint8_t)((uint8_t)((uint32_t)eax));
    xi_fpush(pnx_st, pnx_top, d9);
    t10 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    eax = t10;
    ((struct o_1004e8d0_v8795 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_1 = (uint8_t)((uint8_t)((uint32_t)eax));
    l_10.f_0 = 0u;
    l_14.f_0 = 0x3f800000u;
    t11 = ((((((uint8_t)l_8.f_0_4) | 0xffffff00u) << 8u) | ((uint8_t)((struct o_1004e8d0_v8795 *)((unsigned char *)&l_8.f_0_4 + 1))->f_0_4)) << 8u) | ((uint8_t)((struct o_1004e8d0_v8795 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4);
    l_18.f_0 = t11;
    if (arg2 == 0u)
    {
        eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
        ecx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
        edx = t11;
        loc_18 = t11;
        goto L_102820e4;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_7a4);
    ecx = *((uintptr_t *)(*((uintptr_t *)&g_10668c78.a_0[0].p_7a4)));
    edx = t11;
    loc_18 = t11;
    l_1c.f_0 = 7u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = eax;
    reg_eax = eax;
    t12 = XI_CALL_AT(-12, (uintptr_t)((struct o_102501e0_v26 *)ecx)->f_90, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 7u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)7u, (uintptr_t)loc_18, (uintptr_t)0x3f800000u, (uintptr_t)0u);
    eax = t12;
    reg_esi = l_c.f_0;
    return eax;
L_102820e4:;
    l_1c.f_0 = 1u;
    l_20.f_0 = 0u;
    l_24.f_0 = 0u;
    l_28.f_0 = eax;
    reg_eax = eax;
    t13 = XI_CALL_AT(-12, (uintptr_t)((struct o_102501e0_v26 *)ecx)->f_90, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 7u, (uintptr_t)eax, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)1u, (uintptr_t)loc_18, (uintptr_t)0x3f800000u, (uintptr_t)0u);
    eax = t13;
    reg_esi = l_c.f_0;
    return eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqgxTextureClear(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a6) sqgxTextureClear((uintptr_t)(uintptr_t)(a0), (struct o_10003890_v392 *)(uintptr_t)(a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
