/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10159d40 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CKaTarget_get_target_screen_pos_10159d40.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_fn_10159c80_10159c80.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t CKaTarget_get_target_screen_pos(struct o_10159d40_0 *self, uintptr_t arg1, uint16_t *arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_n22959 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(float *)(uintptr_t)(xi_my + (-12)))
#else
    _Alignas(16) unsigned char xi_block[152];
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_18 (*(struct o_10001520_v178 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_14 (*(struct o_10001520_v178 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_10 (*(struct o_n22959 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#define l_c (*(float *)(uintptr_t)(xi_block + XI_BY(32, 64)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    double d14;
    double d17;
    double d5;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_10159d40_v6 *esi;
    struct o_10159d40_v6 *t1;
    struct o_10159d40_v17 *t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t15;
    uint32_t t16;
    uint32_t t18;
    uint32_t t19;
    struct o_10159cc0_12 *t2;
    uintptr_t t3;
    uint32_t t4;
    struct o_10159d40_v17 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_1c.f_0 = in_ebx;
    l_20.f_0 = in_esi;
    *out_edx = in_edx;
    t1 = ((struct o_10159d40_v6 *)CKaTarget_GetTargetActor((struct o_1013fe70_v145 *)self, (*out_edx), out_edx));
    t2 = ((struct o_10159cc0_12 *)(*out_ecx));
    t3 = (*out_edx);
    if (t1 == 0)
    {
        goto L_10159dc1;
    }
    ecx = (uintptr_t)t2;
    edx = t3;
    esi = t1;
    l_24.f_0 = (uintptr_t)(&l_10);
    t4 = (CTkInputCtrl_fn_10159c80((struct o_10159c80_0 *)((struct o_10159cc0_12 *)ecx), (uintptr_t)(&l_10), (uintptr_t)(&l_10), &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    l_24.f_0 = (uintptr_t)(&l_18);
    l_28.f_0 = (uintptr_t)(&l_14);
    l_2c.f_0 = (uintptr_t)(&l_10);
    if (((uint8_t)t4) == 0u)
    {
        ecx = (uintptr_t)esi;
        *out_eax = (uintptr_t)(&l_10);
        *out_edx = (uintptr_t)esi->f_0;
        t10 = esi->f_0;
        t11 = XI_CALL_AT(-32, (uintptr_t)t10->f_27c, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(&l_10), (uintptr_t)(&l_14), (uintptr_t)(&l_18));
        t12 = (uintptr_t)((struct o_10159cc0_12 *)(*out_ecx));
        t13 = (*out_edx);
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    else
    {
        ecx = (uintptr_t)esi;
        d5 = (double)((float)xi_fr(pnx_fcw, ((double)l_c) - ((double)g_10329a08)));
        l_c = (float)((float)d5);
        *out_eax = (uintptr_t)(&l_10);
        *out_edx = (uintptr_t)esi->f_0;
        t6 = esi->f_0;
        t7 = XI_CALL_AT(-32, (uintptr_t)t6->f_280, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 3u, (uintptr_t)(&l_10), (uintptr_t)(&l_14), (uintptr_t)(&l_18));
        t8 = (uintptr_t)((struct o_10159cc0_12 *)(*out_ecx));
        t9 = (*out_edx);
        eax = t7;
        ecx = t8;
        edx = t9;
    }
    if (((uint8_t)eax) == 0u)
    {
        goto L_10159dc1;
    }
    *out_edx = edx;
    d14 = (double)l_10.f_0;
    xi_fpush(pnx_st, pnx_top, d14);
    t15 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t16 = (uint32_t)(*out_edx);
    d17 = (double)l_c;
    *((uint16_t *)arg1) = (uint16_t)((uint16_t)t15);
    xi_fpush(pnx_st, pnx_top, d17);
    t18 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t19 = l_20.f_0;
    *arg2 = (uint16_t)((uint16_t)t18);
    *out_ebx = l_1c.f_0;
    *out_esi = t19;
    return (t18 & 0xffffff00u) | 1u;
L_10159dc1:;
    *((uint16_t *)arg1) = (uint16_t)0u;
    *arg2 = (uint16_t)0u;
    return (uint32_t)arg1 & 0xffffff00u;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CKaTarget_get_target_screen_pos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) (XI_SP(a7) CKaTarget_get_target_screen_pos((struct o_10159d40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uint16_t *)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15)))
