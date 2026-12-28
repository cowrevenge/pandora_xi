/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b6440.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CodeDEFCAMERA_7XiEventFv_native_100b6440.h"
#include "Camera_PlaceRelativeToActor_10021680.h"
#include "Camera_SetTargetIfMoved_1001e780.h"
#include "KaListBox_DisableDraw_10221c30.h"
#include "XiActor_DisableUserControlCamera_100842d0.h"
#include "XiActor_EnableUserControlCamera_10084210.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"
#include "YmCameraTask_KillAll_1003d5c0.h"
#include "camera_manager_get_current_camera_10015250.h"

void CodeDEFCAMERA_7XiEventFv_native(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_fswx, uint32_t machine_esi, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
double d13;
    double d16;
    double d18;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_18;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t14;
    uint32_t t15;
    uint32_t t17;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t22;
    uint32_t t23;
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t30;
    uint32_t t31;
    uint32_t t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uint32_t t36;
    uint32_t t37;
    uint32_t t38;
    uint32_t t39;
    uint32_t t4;
    uint32_t t40;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    uint32_t t44;
    uint32_t t45;
    uint32_t t46;
    uint32_t t47;
    uint32_t t48;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x100b6466u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100b6466;
    case 0x100b6483u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100b6483;
    case 0x100b648au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100b648a;
    case 0x100b651au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100b651a;
    case 0x100b6541u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100b6541;
    case 0x100b656cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-24)); goto E_100b656c;
    case 0x100b6589u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100b6589;
    case 0x100b65f1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); goto E_100b65f1;
    case 0x100b6664u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); loc_18 = xi_ld32(pnx_sp0 + (-24)); goto E_100b6664;
    default: break;
    }
E_100b6440:
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    if (!(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (288)) >> 9u & 1u))
    {
        loc_18 = in_esi;
        goto L_100b6664;
    }
E_100b6466:
    t1 = xi_ld8(XI_PTR(unsigned char *, xi_ld16(self + (598)) + xi_ld32(self + (32)) + 1u));
    if (t1 > 3u)
    {
        loc_18 = in_esi;
        goto L_100b6664;
    }
    eax = t1;
    ecx = xi_ld32(self + (32));
    edx = t1;
E_100b6483:
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x100b6674u + eax * 4u));
    switch (t2 - XI_RD)
    {
    case 0x100b648au: goto L_100b648a;
    case 0x100b651au: goto L_100b651a;
    case 0x100b6541u: goto L_100b6541;
    case 0x100b656cu: goto L_100b656c;
    default: XI_TRAP(0x100b6483u, "switch");
    }
    return;
L_100b648a: ;
E_100b648a:
    t34 = (eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x1035cfa0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t34));
    *out_eax = t34;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t35 = pnx_gcall_at(pnx_esp, 0x100ae9b0u, 0x0u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t34));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    *out_ecx = t36;
    *out_edx = t37;
    t38 = (YmCameraTask_KillAll((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t39 = (*out_ecx);
    t40 = (*out_edx);
    (XiActor_EnableUserControlCamera(0u, 0u, edx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cff4u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cff8u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cff0u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035cffcu))));
    t41 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) + 4u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t41));
    *out_eax = t41;
    *out_edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    t42 = (XI_GLOBAL(uint16_t, 0x10485f7au));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t43 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t44 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, t43), xi_ld32(pnx_sp0 + (-28)), in_edi, 0u, 0u, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t45 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (160));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t45));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-16));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
    t46 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u));
    pnx_esp = pnx_sp0_src - 0x20u;
    t47 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t48 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (Camera_PlaceRelativeToActor(0u, XI_CAST(unsigned char *, t47), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), xi_ld32(pnx_sp0 + (-28)), in_ebx, in_edi, edx, in_esi, in_fswx, in_ebx, in_esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    *out_esi = in_esi;
    return;
L_100b651a: ;
E_100b651a:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t29 = pnx_gcall_at(pnx_esp, 0x100ae9b0u, 0x0u, 0u, 0u, 0u, 1u, 0u);
    t30 = (*out_ecx);
    t31 = (*out_edx);
    *out_edx = t31;
    t32 = XiActor_DisableUserControlCamera(edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t33 = (*out_edx);
    (KaListBox_DisableDraw(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x106671b8u))), (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    *out_esi = in_esi;
    return;
L_100b6541: ;
E_100b6541:
    t28 = (XI_GLOBAL(uint8_t, 0x10351220u)) == 1u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t28));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(2u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (XiEvent_setwork((uint32_t)(uintptr_t)(self), 2u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    *out_esi = in_esi;
    return;
L_100b656c: ;
E_100b656c:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t3 = pnx_gcall_at(pnx_esp, 0x100ae9b0u, 0x0u, 0u, 0u, 0u, 1u, 0u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_ecx = t4;
    *out_edx = t5;
    t6 = (YmCameraTask_KillAll((pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (XiActor_EnableUserControlCamera(0u, 0u, edx, 0u, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t10 = (*out_edx);
    if (!((XI_GLOBAL(uint8_t, 0x104897eau)) & 1u))
    {
        eax = (t9 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104897eau));
        edx = t10;
E_100b6589:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(2u));
        XI_GLOBAL(uint8_t, 0x104897eau) = (uint8_t)((uint8_t)(eax | 1u));
;
        *out_eax = (eax & 0xffffff00u) | (uint8_t)(eax | 1u);
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    t11 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t12 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t11));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(4u));
        d13 = xi_fr(pnx_fcw, (double)(int32_t)t11 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
        XI_GLOBAL(float, 0x10489920u) = (float)d13;
;
        *out_edx = t12;
    t14 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        t15 = (*out_edx);
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t14));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(6u));
        d16 = xi_fr(pnx_fcw, (double)(int32_t)t14 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
        XI_GLOBAL(float, 0x10489924u) = (float)d16;
;
    t17 = (uint32_t)(uintptr_t)((XiEvent_getwork((uint32_t)(uintptr_t)(self), 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t17));
        XI_GLOBAL(uint32_t, 0x1048992cu) = (uint32_t)(0x3f800000u);
;
        d18 = xi_fr(pnx_fcw, (double)(int32_t)t17 * (double)(XI_GLOBAL(float, 0x1032a22cu)));
        XI_GLOBAL(float, 0x10489928u) = (float)d18;
;
    }
E_100b65f1:
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x10489924u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-8), (uint32_t)((XI_GLOBAL(uint32_t, 0x10489928u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x10489920u))));
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-4), (uint32_t)((XI_GLOBAL(uint32_t, 0x1048992cu))));
    t19 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u)) + 4u;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t19));
    *out_eax = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    *out_edx = (XI_GLOBAL(uint32_t, 0x1048992cu));
    t20 = (XI_GLOBAL(uint16_t, 0x10485f7au));
    t21 = (XI_GLOBAL(uint32_t, 0x1048992cu));
    pnx_esp = pnx_sp0_src - 0x1cu;
    t22 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t23 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (Camera_SetTargetIfMoved(XI_CAST(unsigned char *, t22), xi_ld32(pnx_sp0 + (-28)), in_edi, 0u, 0u, (pnx_esp - 0x8u), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t24 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au)) * 4u))) + (160));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(t24));
    xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = t24;
    *out_edx = (uint32_t)(int16_t)(XI_GLOBAL(uint16_t, 0x10485f7au));
    t25 = (XI_GLOBAL(uint16_t, 0x10485f7au));
    pnx_esp = pnx_sp0_src - 0x20u;
    t26 = (camera_manager_get_current_camera((uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t27 = (*out_edx);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);
    (Camera_PlaceRelativeToActor(0u, XI_CAST(unsigned char *, t26), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), xi_ld32(pnx_sp0 + (-28)), in_ebx, in_edi, edx, in_esi, in_fswx, in_ebx, in_esi, (pnx_esp - 0xcu), pnx_st, pnx_top, 0u, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 6u)));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
L_100b6664: ;
E_100b6664:
    xi_st16(self + (598), (uint16_t)((uint16_t)(xi_ld16(self + (598)) + 2u)));
    *out_esi = loc_18;
    return;
}
