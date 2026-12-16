/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101cf350.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom_LinkFurnitures_step_CanHang_inner_step_101cf350.h"
#include "YkFurniture_SetPosInt_compute_helper_101cce50.h"
#include "YkMyroom_do_grid_draw_outline_101cf410.h"
#include "free_ftol_10311c6c_10311c6c.h"

void YkMyroom_LinkFurnitures_step_CanHang_inner_step(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x8, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
    t1 = (YkFurniture_SetPosInt_compute_helper(arg1, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    *out_ecx = t2;
    *out_edx = t3;
    d4 = xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 - (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (0)));
    xi_fpush(pnx_st, pnx_top, d4);
    t5 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    t6 = in_ecx;
    t7 = machine_edx;
    d8 = xi_fr(pnx_fcw, (double)(int32_t)arg3 - (double)xi_ldf32(XI_PTR(unsigned char *, t1) + (8)));
    xi_fpush(pnx_st, pnx_top, d8);
    t9 = free_ftol_10311c6c(&pnx_callee_st, &pnx_callee_top, pnx_fcw, &pnx_callee_edx);
    if (arg4 == 0x80ff6060u)
    {
        edx = -xi_ld16(XI_PTRP(unsigned char *, arg3 * 8u + (uint32_t)(uintptr_t)(self) + arg_0x8 * 0xd0u + 6u));
        ebx = t5;
        ebp = t9;
        arg_0x8 = (uint32_t)(edx);
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329a18u))) - (double)(XI_GLOBAL(uint32_t, 0x1032a85cu)));
    }
    else
    {
        edx = -xi_ld16(XI_PTRP(unsigned char *, arg3 * 8u + (uint32_t)(uintptr_t)(self) + arg_0x8 * 0xd0u + 6u));
        ebx = t5;
        ebp = t9;
        arg_0x8 = (uint32_t)(edx);
        x0 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, (double)(int32_t)arg_0x8 * (double)(XI_GLOBAL(uint32_t, 0x10329a18u))) - (double)(XI_GLOBAL(uint32_t, 0x1032d42cu)));
    }
    arg_0x8 = xi_as_u32((float)((float)x0));
    t10 = arg_0x8;
    *out_ebx = ebx;
    *out_eax = t10;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    t11 = (YkMyroom_do_grid_draw_outline(ebx, ebp, arg4, t10, 0u, 0u, edx, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
    t12 = machine_edx;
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
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        (YkMyroom_do_grid_draw_outline(ebx, ebp, arg4, t13, 0x3d4ccccdu, 0u, edx, 0x3d4ccccdu, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_edx), 0u);
        t14 = machine_edx;
        edx = t14;
    }
    *out_ebx = in_ebx;
    *out_edx = edx;
    return;
}
