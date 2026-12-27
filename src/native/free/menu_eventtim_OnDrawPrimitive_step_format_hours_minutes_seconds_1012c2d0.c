/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1012c2d0 */
#define XI_TYPED
#include "menu_eventtim_OnDrawPrimitive_step_format_hours_minutes_seconds_1012c2d0.h"
#include "YkCommon_MeasureText_101c9550.h"
#include "draw_string_101c9780.h"

/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void menu_eventtim_OnDrawPrimitive_step_format_hours_minutes_seconds(struct o_1012c2d0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_eax, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uintptr_t in_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d1;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t t10;
    uint32_t t2;
    struct o_1012c2d0_0 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    d1 = xi_fr(pnx_fcw, ((double)self->f_18) * ((double)g_1032b160));
    xi_fpush(pnx_st, pnx_top, d1);
    t2 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t3 = ((struct o_1012c2d0_0 *)(*out_ecx));
    t4 = (*out_edx);
    *out_ecx = (uintptr_t)t3;
    *out_edx = t4;
    t5 = XI_CALL_AT(-8, (uintptr_t)c_101c93c0, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)t2, (uintptr_t)in_edi, (uintptr_t)in_esi);
    t6 = (uintptr_t)((struct o_1012c2d0_0 *)(*out_ecx));
    t7 = (*out_edx);
    if (((uint8_t)arg3) != 1u)
    {
        ecx = t6;
        edi = t5;
        eax = arg1 + 0x69u;
    }
    else
    {
        ecx = t6;
        edx = t7;
        edi = t5;
        *out_edx = edx;
        t8 = (XI_AT(-16) YkCommon_MeasureText(0u, (uintptr_t)((struct o_1012c2d0_0 *)(*out_ecx)), edi, in_ebx, edi, in_esi, in_ebx, edi, in_esi, edi, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        t9 = (*out_edx);
        t10 = (((uint32_t)((int16_t)(self->f_8->f_3e - self->f_8->f_3a))) - (uint32_t)t8) - ((uint32_t)(((int32_t)(((uint32_t)((int16_t)(self->f_8->f_3e - self->f_8->f_3a))) - (uint32_t)t8)) >> 0x1fu));
        eax = arg1 + ((uint32_t)(((int32_t)t10) >> 1u));
        ecx = (uint32_t)(((int32_t)t10) >> 1u);
    }
    ((XI_AT(-20) draw_string(eax, arg2 + 9u, edi, 0x80808080u, 0u, 0u, edi, in_esi, 0u, 0u, 0u, 0u, 0u, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    return;
}

#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_eventtim_OnDrawPrimitive_step_format_hours_minutes_seconds(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a9) menu_eventtim_OnDrawPrimitive_step_format_hours_minutes_seconds((struct o_1012c2d0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (a10), (a11), (a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
