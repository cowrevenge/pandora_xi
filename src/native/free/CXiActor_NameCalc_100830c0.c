/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100830c0 */
#define XI_TYPED
#include "CXiActor_NameCalc_100830c0.h"
#include "app_get_frame_count_10014d50.h"

/* not converted yet: XiActor_XiActor_calc_name_screen_pos */
#ifdef XI_JUDGE32
#include "XiActor_XiActor_calc_name_screen_pos_10082fb0.h"
#ifdef XI_STACK
#define XiActor_XiActor_calc_name_screen_pos(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(XiActor_XiActor_calc_name_screen_pos)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define XiActor_XiActor_calc_name_screen_pos(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(XiActor_XiActor_calc_name_screen_pos)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t XiActor_XiActor_calc_name_screen_pos(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiActor_XiActor_calc_name_screen_pos(sp, ...) (XiActor_XiActor_calc_name_screen_pos)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
uint32_t CXiActor_NameCalc(struct o_100830c0_0 *self, struct o_100830c0_1 *arg4, uintptr_t arg1, struct o_100830c0_3 *arg2, uintptr_t in_fswx, uintptr_t arg_0xc, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_esi = 0u;
    double d15;
    uintptr_t eax;
    uint32_t ecx;
    uintptr_t edx = (*out_edx);
    uintptr_t esi;
    struct o_10014390_v713 *t1;
    uintptr_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t2;
    struct o_100830c0_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_100830c0_t3 *t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((struct o_10014390_v713 *)arg_0xc);
    *(uint32_t *)&t1->f_0 = 0x3f800000u;
    t2 = ((uint32_t)XiActor_XiActor_calc_name_screen_pos(-36, 0x0u, arg1, (uintptr_t)arg2, edx, (uint32_t)esi, in_fswx, pnx_st, pnx_top, 0u, out_eax, out_ecx, out_edx, &pnx_callee_esi));
    if (((uint8_t)t2) != 0u)
    {
        esi = (uintptr_t)t1;
        goto L_100830f0;
    }
    eax = t2;
    return (uint32_t)eax;
L_100830f0:;
    if (arg2->f_8 <= g_103581d8)
    {
        eax = g_103581d8;
        ecx = arg2->f_8;
        goto L_10083108;
    }
    eax = g_103581d8;
    return ((uint32_t)eax) & 0xffffff00u;
L_10083108:;
    if (ecx >= g_103581d4)
    {
        edx = g_103581d4;
        ((struct o_10014390_v713 *)esi)->f_0 = (float)((float)xi_fr(pnx_fcw, ((double)((int64_t)cow_i64(((uint32_t)eax) - ecx, 0u))) / ((double)((int32_t)(((uint32_t)eax) - ((uint32_t)edx))))));
        eax = ((uint32_t)eax) - ((uint32_t)edx);
    }
    else
    {
        *(uint32_t *)&((struct o_10014390_v713 *)esi)->f_0 = 0x3f800000u;
    }
    *out_eax = (uint32_t)eax;
    *out_edx = (uintptr_t)self->f_0;
    t3 = self->f_0;
    t4 = XI_CALL_AT(-24, (uintptr_t)t3->f_304, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    t5 = (*out_edx);
    if (((uint8_t)t4) == 0u)
    {
        edx = t5;
        goto L_1008315e;
    }
    eax = t4;
    edx = t5;
    if (g_10487f80 == 0u)
    {
        goto L_1008315e;
    }
    return (uint32_t)eax & 0xffffff00u;
L_1008315e:;
    t6 = self->a_44[3].f_4;
    arg4->f_0_4 = t6;
    if (((struct o_10014cf0_v5 *)g_104568fc)->f_9_1 == 0u)
    {
        eax = t6;
        *out_eax = eax;
        *out_edx = (uintptr_t)self->f_0;
        t7 = self->f_0;
        t8 = XI_CALL_AT(-24, (uintptr_t)t7->f_300, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
        t9 = (*out_edx);
        if (((uint8_t)t8) == 0u)
        {
            edx = t9;
        }
        else
        {
            edx = t9;
            t10 = (uint32_t)self->a_44[3].f_4 & 0xffffff00u;
            arg4->f_0_4 = t10;
        }
    }
    if ((self->f_88 & 4u) != 0u)
    {
        t11 = arg4->f_3_1;
        t12 = (app_get_frame_count(out_eax), (*out_eax));
        t13 = xi_divs((uint32_t)t12 << 4u, 0x168u);
        t14 = xi_mods((uint32_t)t12 << 4u, 0x168u);
        arg4->f_3_1 = (uint8_t)0u;
        arg_0xc = t14;
        d15 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, xi_fr(pnx_fcw, sin(xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0xc))) * ((double)g_1032a840)))) * ((double)g_1032b08c)) + ((double)g_1032d3dc)) * ((double)((int32_t)t11)));
        xi_fpush(pnx_st, pnx_top, d15);
        t16 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
        t17 = (uint32_t)arg4->f_0_4 | (((t16 & 0xffffff00u) | (t16 & 0x80u)) << 0x11u);
        arg4->f_0_4 = t17;
    }
    if (self->f_b2 != 0u)
    {
        goto L_10083205;
    }
    if (((struct o_10014cf0_v5 *)g_104568fc)->f_8_1 == 0u)
    {
        goto L_10083205;
    }
    return 1u;
L_10083205:;
    return 0u;
    return (uint32_t)eax;
}

#undef XiActor_XiActor_calc_name_screen_pos
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CXiActor_NameCalc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) (XI_SP(a5) CXiActor_NameCalc((struct o_100830c0_0 *)(uintptr_t)(a0), (struct o_100830c0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100830c0_3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a6), (a7), (a8), (a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12)))
