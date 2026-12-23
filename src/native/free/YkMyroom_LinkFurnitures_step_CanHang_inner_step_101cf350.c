/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cf350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_LinkFurnitures_step_CanHang_inner_step_101cf350.h"
#include "YkFurniture_SetPosInt_compute_helper_101cce50.h"
#include "YkMyroom_do_grid_draw_outline_101cf410.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkMyroom_LinkFurnitures_step_CanHang_inner_step(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d4;
    double d8;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t9;
    double x0;
    *out_eax = arg1;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkFurniture_SetPosInt_compute_helper(arg1, &pnx_callee_eax), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ecx = t2;
    *out_edx = t3;
    d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 - (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0)));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    d8 = xi_fr(pnx_fcw, (double)(int32_t)arg3 - (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (8)));
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = free_ftol_10311c6c(pnx_st, pnx_top, pnx_fcw, (uint32_t *)(uintptr_t)(out_edx));
    if (arg4 == 0x80ff6060u)
    {
        edx = -xi_ld16(XI_PTRP(unsigned char *, arg3 * 8u + (uint32_t)(uintptr_t)(self) + arg_0x8 * 0xd0u + 6u));
        ebx = t5;
        ebp = t9;
        arg_0x8 = (uint32_t)(edx);
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(float, 0x10329a18u))) - (double)(XI_GLOBAL(float, 0x1032a85cu)));
    }
    else
    {
        edx = -xi_ld16(XI_PTRP(unsigned char *, arg3 * 8u + (uint32_t)(uintptr_t)(self) + arg_0x8 * 0xd0u + 6u));
        ebx = t5;
        ebp = t9;
        arg_0x8 = (uint32_t)(edx);
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(float, 0x10329a18u))) - (double)(XI_GLOBAL(float, 0x1032d42cu)));
    }
    arg_0x8 = xi_as_u32((float)((float)x0));
    t10 = arg_0x8;
    *out_ebx = ebx;
    *out_eax = t10;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t11 = (YkMyroom_do_grid_draw_outline(ebx, ebp, arg4, t10, 0u, (pnx_esp - 0x18u), 0u, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    if (arg4 != 0x808080ffu)
    {
        edx = t12;
    }
    else
    {
        eax = t11;
        edx = t12;
        t13 = arg_0x8;
        *out_ebx = ebx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x10u;
        (YkMyroom_do_grid_draw_outline(ebx, ebp, arg4, t13, 0x3d4ccccdu, (pnx_esp - 0x18u), 0x3d4ccccdu, pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        edx = t14;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
