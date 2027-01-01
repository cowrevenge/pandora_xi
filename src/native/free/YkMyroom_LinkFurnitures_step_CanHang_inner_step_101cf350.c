/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101cf350 */
#define XI_TYPED
#include "YkMyroom_LinkFurnitures_step_CanHang_inner_step_101cf350.h"
#include "YkFurniture_SetPosInt_compute_helper_101cce50.h"

/* not converted yet: YkMyroom_do_grid_draw_outline */
#ifdef XI_JUDGE32
#include "YkMyroom_do_grid_draw_outline_101cf410.h"
#ifdef XI_STACK
#define YkMyroom_do_grid_draw_outline(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) (YkMyroom_do_grid_draw_outline)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define YkMyroom_do_grid_draw_outline(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9, a10, a11) (YkMyroom_do_grid_draw_outline)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a6), (a7), (a8), (a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void YkMyroom_do_grid_draw_outline(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, float, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *);
#define YkMyroom_do_grid_draw_outline(sp, ...) (YkMyroom_do_grid_draw_outline)(__VA_ARGS__)
#endif
/* not converted yet: free_ftol_10311c6c */
#ifdef XI_JUDGE32
#include "free_ftol_10311c6c_10311c6c.h"
#define free_ftol_10311c6c(a0, a1, a2, a3) ((uintptr_t)(uint32_t)(free_ftol_10311c6c)((a0), (a1), (a2), (uint32_t *)(uintptr_t)(a3)))
#else
extern uintptr_t free_ftol_10311c6c(double *, unsigned *, uint32_t, uintptr_t *);
#endif
void YkMyroom_LinkFurnitures_step_CanHang_inner_step(struct o_101cf350_0 *self, uintptr_t arg4, uintptr_t arg1, uintptr_t arg3, uint32_t in_ebx, uintptr_t in_edx, uintptr_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double d4;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uintptr_t edx;
    struct o_100a23a0_6 *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uint32_t t13;
    uintptr_t t14;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t9;
    double x0;
    *out_eax = arg1;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t1 = (YkFurniture_SetPosInt_compute_helper(arg1, &pnx_callee_eax), ((struct o_100a23a0_6 *)pnx_callee_eax));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    d4 = xi_fr(pnx_fcw, ((double)((int32_t)arg_0x8)) - ((double)t1->f_0));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    t6 = (*out_ecx);
    t7 = (uint32_t)(*out_edx);
    d8 = xi_fr(pnx_fcw, ((double)((int32_t)arg3)) - ((double)t1->f_8));
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = ((uint32_t)free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, out_edx));
    if (arg4 == 0x80ff6060u)
    {
        edx = -((struct o_n18448 *)&self->a_6[(int32_t)((uint32_t)arg_0x8)])->a_0[(int32_t)((uint32_t)arg3)].f_0;
        ebx = t5;
        ebp = t9;
        arg_0x8 = (uint32_t)edx;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)g_10329a18)) - ((double)g_1032a85c));
    }
    else
    {
        edx = -((struct o_n18448 *)&self->a_6[(int32_t)((uint32_t)arg_0x8)])->a_0[(int32_t)((uint32_t)arg3)].f_0;
        ebx = t5;
        ebp = t9;
        arg_0x8 = (uint32_t)edx;
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((int32_t)((uint32_t)arg_0x8))) * ((double)g_10329a18)) - ((double)g_1032d42c.f_0_4));
    }
    arg_0x8 = xi_as_u32((float)((float)x0));
    t10 = (uint32_t)arg_0x8;
    *out_ebx = ebx;
    *out_eax = t10;
    *out_edx = (uint32_t)edx;
    YkMyroom_do_grid_draw_outline(-40, t10, ebx, ebp, arg4, (uint32_t)(*out_eax), xi_as_f32(0u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t11 = 0u;
    t12 = (*out_edx);
    if (arg4 != 0x808080ffu)
    {
        edx = t12;
    }
    else
    {
        eax = t11;
        edx = t12;
        t13 = (uint32_t)arg_0x8;
        *out_ebx = ebx;
        *out_edx = edx;
        YkMyroom_do_grid_draw_outline(-40, t13, ebx, ebp, arg4, (uint32_t)(*out_eax), xi_as_f32(0x3d4ccccdu), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
        t14 = (*out_edx);
        edx = t14;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}

#undef YkMyroom_do_grid_draw_outline
#undef free_ftol_10311c6c

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkMyroom_LinkFurnitures_step_CanHang_inner_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14) (XI_SP(a6) YkMyroom_LinkFurnitures_step_CanHang_inner_step((struct o_101cf350_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14)))
