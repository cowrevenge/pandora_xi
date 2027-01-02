/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100380f0 */
#define XI_TYPED
#include "MusicFont_Create_100380f0.h"
#include "CMoTask_Constructor_10074740.h"
#include "Mem_AllocFromArea_10028fd0.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SqsSePlay_10072290.h"
#include "YmTask_fn_100748f0_100748f0.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uintptr_t MusicFont_Create(uintptr_t arg1, uintptr_t arg3, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, float arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#define arg_at_4 (*(void ***)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
    void **arg_at_4;
    arg_at_4 = (void **)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    double d11;
    double d17;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_100380f0_v10 *esi;
    struct o_100380f0_v10 *t1;
    uintptr_t t10;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    void ***t8;
    uintptr_t t9;
    l_4.f_0 = in_esi;
    if (g_10463938 != 0)
    {
        eax = g_10463938;
        edx = in_edx;
        ebx = in_ebx;
        edi = in_edi;
        goto L_100381c6;
    }
    l_8.f_0 = 0u;
    l_c.f_0 = 4u;
    l_10.f_0 = 0x40u;
    *out_edx = in_edx;
    t1 = ((struct o_100380f0_v10 *)(XI_AT(-20) Mem_AllocFromArea(((void *)(*out_ecx)), 0x40u, 4u, (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)));
    t2 = (*out_edx);
    t3 = YmTask_fn_100748f0((struct o_10010d20_v747 *)t1, t2, out_edx);
    t4 = (*out_edx);
    g_1047d13c = (uint8_t)1u;
    if (t1 == 0)
    {
        eax = t3;
        edx = t4;
        ebx = in_ebx;
        edi = in_edi;
        goto L_100381c6;
    }
    eax = t3;
    edx = t4;
    esi = t1;
    l_8.f_0 = in_ebx;
    l_c.f_0 = in_edi;
    (XI_AT(-16) CMoTask_Constructor((struct o_10074740_0 *)esi, eax, edx, &pnx_callee_eax, out_edx));
    esi->f_0 = (struct o_10037730_v6 *)c_1032a9bc;
    t5 = g_1047d128;
    g_10463938 = (uintptr_t)esi;
    t6 = (((((uint32_t)arg1 & 0xff00u) | ((uint32_t)arg1 << 0x10u)) << 8u) | (((uint8_t)((uint32_t)arg1 >> 0x10u)) << 8u)) | ((uint32_t)arg1 >> 0x18u);
    l_10.f_0 = t6;
    l_14.f_0 = 0x3du;
    l_18.f_0 = (uintptr_t)(&arg_at_4);
    *out_edx = t6;
    t7 = *((struct o_100108b0_v467 *)t5)->f_40008;
    t8 = ((void ***)(XI_AT(-28) SqsSePlay((void *)t7, (struct x_XiDateTime *)(&arg_at_4), 0x3du, t6, reg_ebp, (*out_ebx), (*out_edi), (*out_esi), out_edx)));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if ((*t8) == 0)
    {
        eax = (uintptr_t)(*t8);
        ecx = t9;
        edx = t10;
        goto L_100381b6;
    }
    eax = (uintptr_t)(*t8);
    ecx = t9;
    edx = t10;
    if ((*((void **)eax)) == 0)
    {
        goto L_100381b6;
    }
    edi = (uintptr_t)(*((void **)eax));
    *out_edx = edx;
    d11 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)g_10351710)) * ((double)arg_0x8)) * ((double)g_1032a34c));
    xi_fpush(pnx_st, pnx_top, d11);
    t12 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
    t13 = (uint32_t)(*out_edx);
    l_10.f_0 = t12;
    l_14.f_0 = 0x40u;
    *out_edx = t13;
    t14 = (XI_AT(-24) SoundVolume_SetVolumeScalar(((void *)edi), t12, 0x40u, out_edx));
    t15 = (*out_ecx);
    t16 = (*out_edx);
    d17 = xi_fpop(pnx_st, pnx_top);
    t18 = l_c.f_0;
    esi->f_38 = t14;
    esi->f_34 = 0x42f00000u;
    esi->f_3c_1 = (uint8_t)((uint8_t)arg3);
    *out_ebx = l_8.f_0;
    *out_esi = l_4.f_0;
    *out_edi = t18;
    *out_edx = t16;
    xi_fpush(pnx_st, pnx_top, d17);
    return t14;
L_100381b6:;
    t19 = l_c.f_0;
    esi->f_34 = 0u;
    esi->f_3c_1 = (uint8_t)((uint8_t)arg3);
    ebx = l_8.f_0;
    edi = t19;
L_100381c6:;
    *out_ebx = ebx;
    *out_edi = edi;
    *out_edx = edx;
    return eax;
}

#undef free_ftol_10311c6c
#undef arg_at_4
#undef l_10
#undef l_14
#undef l_18
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define MusicFont_Create(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a6) MusicFont_Create((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
