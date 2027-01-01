/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10085d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiActor_XiActor_point_camera_at_self_10085d90.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "YmCameraManager_CloseUp_1001ecb0.h"
#include "YmCameraManager_YmCameraManager_set_position_xyz_1001edf0.h"
#include "camera_manager_get_current_camera_10015250.h"

uint32_t XiActor_XiActor_point_camera_at_self(struct XiActor *self, uint32_t in_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    double d11;
    double d24;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t1 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t2 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t1 + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, t2))));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t4 = xi_ld32(XI_PTR(unsigned char *, t3 + 4u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    *out_eax = t4;
    t5 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)))) + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t6 = xi_ld32(XI_PTR(unsigned char *, t5 + 8u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t6));
    *out_eax = t6;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t7 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t8 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t7 + 0x1bcu)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 0u);
    t9 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    t10 = xi_ld32(XI_PTR(unsigned char *, t8 + 0xcu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t10));
    d11 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(pnx_sp0 + (-12)) - (double)(XI_GLOBAL(float, 0x1032961cu)));
    xi_stf32(pnx_sp0 + (-12), (float)((float)d11));
    *out_eax = t10;
    *out_edx = t9;
    t12 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t13 = (*out_edx);
    *out_edx = t13;
    t14 = Camera_SetTargetIfMoved(XI_CAST(unsigned char *, t12), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), reg_edi, reg_esi, 0u, (pnx_sp0_src - 0x1cu), pnx_st, pnx_top, pnx_fcw, &pnx_callee_eax, out_ecx, out_edx);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0x40400000u));
    *out_edx = t16;
    t17 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t18 = (*out_edx);
    t19 = YmCameraManager_CloseUp(XI_CAST(unsigned char *, t17), reg_ebx, reg_edi, (*out_edx), reg_esi, (pnx_sp0_src - 0x1cu), xi_as_f32(0x40400000u), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t20 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
    t21 = pnx_gcall_at((pnx_sp0_src - 0x14u), xi_ld32(XI_PTR(unsigned char *, t20 + 0x1c0u)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 1u, 0u);
    t22 = (*out_ecx);
    t23 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t22));
    d24 = (double)(float)xi_fr(pnx_fcw, (double)xi_ldf32(XI_PTR(unsigned char *, t21 + 4u)) + (double)(XI_GLOBAL(float, 0x1032d430u)));
    xi_stf32(pnx_sp0 + (-28), (float)((float)d24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    *out_edx = t23;
    t25 = (camera_manager_get_current_camera(&pnx_callee_eax), pnx_callee_eax);
    t26 = (*out_edx);
    *out_edx = t26;
    t27 = (YmCameraManager_YmCameraManager_set_position_xyz(XI_CAST(struct YmCameraManager *, t25), 0u, xi_ld32(pnx_sp0 + (-28)), 0u, reg_esi, (pnx_sp0_src - 0x24u), &pnx_callee_eax, out_edx), pnx_callee_eax);
    t28 = (*out_edx);
    *out_edx = t28;
    return t27;
}
