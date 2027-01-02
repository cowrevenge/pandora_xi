/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10037fb0 */
#define XI_TYPED
#include "YmSePlayScreenShot_10037fb0.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "SqsSePlay_10072290.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t YmSePlayScreenShot(struct o_10037d70_0 *self, uint32_t in_edx, uint32_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10037d70_0 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_10037d70_0 *l_4;
#endif
    uint32_t reg_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double d6;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    void *esi;
    uintptr_t t1;
    struct o_10037d70_0 **t2;
    uint32_t t3;
    uintptr_t t4;
    struct o_10037d70_0 *t5;
    uintptr_t t7;
    uint32_t t8;
    l_4 = self;
    l_8.f_0 = in_esi;
    if (g_104627c8 != 0)
    {
        eax = (uintptr_t)g_104627c8;
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_10037fe6;
    }
    l_c.f_0 = 0x36313030u;
    l_10.f_0 = 0x3du;
    l_14.f_0 = (uintptr_t)(&l_4);
    t1 = *((struct o_100108b0_v467 *)g_1047d128)->f_40008;
    *out_edx = in_edx;
    t2 = ((struct o_10037d70_0 **)(XI_AT(-24) SqsSePlay((void *)t1, (struct x_XiDateTime *)(&l_4), 0x3du, 0x36313030u, reg_ebp, reg_ebx, reg_edi, reg_esi, out_edx)));
    t3 = (uint32_t)(*out_ecx);
    t4 = (*out_edx);
    t5 = *t2;
    g_104627c8 = t5;
    if (t5 == 0)
    {
        goto L_10038007;
    }
    eax = (uintptr_t)t5;
    ecx = t3;
    edx = t4;
L_10037fe6:;
    if (((struct o_10037d70_v19 *)eax)->f_0 != 0)
    {
        esi = ((struct o_10037d70_v19 *)eax)->f_0;
        *out_edx = edx;
        d6 = xi_fr(pnx_fcw, ((double)g_10351700) * ((double)g_1032a34c));
        xi_fpush(pnx_st, pnx_top, d6);
        t7 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx);
        t8 = (uint32_t)(*out_edx);
        l_c.f_0 = t7;
        l_10.f_0 = 0x40u;
        (XI_AT(-20) SoundVolume_SetVolumeScalar(esi, t7, 0x40u, out_edx));
    }
L_10038007:;
    return reg_eax;
}

#undef free_ftol_10311c6c
#undef l_10
#undef l_14
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmSePlayScreenShot(a0, a1, a2, a3, a4, a5, a6, a7, a8) (XI_SP(a3) YmSePlayScreenShot((struct o_10037d70_0 *)(uintptr_t)(a0), (a1), (a2), (a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8)))
