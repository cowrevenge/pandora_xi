/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d99b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "NT_do_get_instance_100d99b0.h"
#include "App_SetGlobalAndClearCamera_set_global_helper_10016400.h"
#include "CApp_get_instance_10016410.h"
#include "Camera_ClearByte0A_10014ce0.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "NT_wraps_ntGameInit_do_ntTimeNowGet_100d9990.h"
#include "gcZoneFlgOrSet_100fc180.h"

uint32_t NT_do_get_instance(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    uint32_t t24;
    uint32_t t25;
    uint32_t t26;
    uint32_t t27;
    uint32_t t28;
    uint32_t t29;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((NT_wraps_ntGameInit_do_ntTimeNowGet((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld32(self + (4)) == 0u)
    {
        eax = xi_ld32(self + (4));
        ecx = t2;
        edx = t3;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
        goto L_100d99ef;
    }
    eax = xi_ld32(self + (4));
    ecx = t2;
    edx = t3;
    ebx = (in_ebx & 0xffffff00u) | (uint8_t)t1;
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_100d9a2d;
    }
    eax = eax - 1u;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t4 = (CApp_get_instance(&pnx_callee_eax), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        edx = t6;
        goto L_100d9a2d;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = gcZoneFlgOrSet(0x400u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    *out_edx = t9;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t10 = gcZoneFlgOrSet(1u, eax, ecx, edx, (uint32_t *)(uintptr_t)(out_edx));
    t11 = (*out_edx);
    xi_st32(self + (4), (uint32_t)(0u));
    *out_edx = t11;
    return (t10 & 0xffffff00u) | (uint8_t)ebx;
L_100d99ef: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    t12 = KmItem_fn_100fc160();
    t13 = (*out_ecx);
    t14 = (*out_edx);
    if ((t12 >> 8u & 2u) == 0u)
    {
        eax = t12;
        ecx = t13;
        edx = t14;
        goto L_100d9a03;
    }
    eax = t12;
    ecx = t13;
    edx = t14;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t15 = KmItem_fn_100fc160();
    t16 = (*out_ecx);
    t17 = (*out_edx);
    if ((t15 >> 8u & 4u) == 0u)
    {
        eax = t15;
        ecx = t16;
        goto L_100d9a17;
    }
    eax = t15;
    ecx = t16;
    edx = t17;
L_100d9a03: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t18 = KmItem_fn_100fc160();
    t19 = (*out_ecx);
    t20 = (*out_edx);
    if ((t18 >> 8u & 0x20u) == 0u)
    {
        eax = t18;
        edx = t20;
        goto L_100d9a2d;
    }
    eax = t18;
    ecx = t19;
    edx = t20;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t21 = KmItem_fn_100fc160();
    t22 = (*out_ecx);
    t23 = (*out_edx);
    if ((t21 >> 8u & 0x40u) != 0u)
    {
        eax = t21;
        edx = t23;
        goto L_100d9a2d;
    }
    eax = t21;
    ecx = t22;
L_100d9a17: ;
    t24 = xi_ld32(self + (4)) + 1u;
    xi_st32(self + (4), (uint32_t)(t24));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = t24;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t25 = (App_SetGlobalAndClearCamera_set_global_helper(1u), 0u);
    t26 = (*out_ecx);
    t27 = (*out_edx);
    *out_edx = t27;
    t28 = (Camera_ClearByte0A(), 0u);
    t29 = (*out_edx);
    eax = t28;
    edx = t29;
L_100d9a2d: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
    return eax;
}
