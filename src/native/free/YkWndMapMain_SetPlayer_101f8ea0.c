/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8ea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_SetPlayer_101f8ea0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkWndMapMain_set_actor_marker_101f8fb0.h"
#include "gcTrackingPosGet_100f94d0.h"

void YkWndMapMain_SetPlayer(unsigned char *self, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg_0x4 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | arg_0x4;
    }
    else
    {
        ebx = (in_ebx & 0xffffff00u) | arg_0x4;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
        t2 = (*out_edx);
        xi_st16(self + (1652), (uint16_t)(0x9fu));
        xi_st8(self + (1654), (uint8_t)(2u));
        if (t1 == 0u)
        {
            eax = t1;
            edx = t2;
        }
        else
        {
            eax = t1;
            *out_eax = eax;
            *out_edx = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            pnx_esp = pnx_sp0_src - 0xcu;
            t4 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (448))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(eax));
            t5 = (*out_edx);
            t6 = xi_ld32(XI_PTR(unsigned char *, t4) + (4));
            xi_st32(self + (1672), (uint32_t)(t6));
            eax = t6;
            edx = t5;
        }
        t7 = xi_ld32(self + (252));
        pnx_esp = pnx_sp0_src - 0xcu;
        (YkWndMapMain_set_actor_marker(t7, (uint32_t)(uintptr_t)(self + 0x67au), (uint32_t)(uintptr_t)(self + 0x67cu), edx, (pnx_sp0_src - 0x24u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t8 = (uint32_t)(int16_t)xi_ld16(self + (1658)) - (uint32_t)(int16_t)xi_ld16(self + (28));
        t9 = xi_ld16(self + (30));
        t10 = xi_ld16(self + (1658));
        t11 = xi_ld16(self + (1660));
        arg_0x4 = (uint32_t)(t8);
        xi_st16(self + (34), (uint16_t)((uint16_t)t11));
        t12 = arg_0x4;
        xi_stf32(self + (36), (float)((float)(double)(int32_t)t12));
        xi_st16(self + (32), (uint16_t)((uint16_t)t10));
        t13 = (uint32_t)(int16_t)t11 - (uint32_t)(int16_t)t9;
        arg_0x4 = (uint32_t)(t13);
        t14 = arg_0x4;
        xi_stf32(self + (40), (float)((float)(double)(int32_t)t14));
        ecx = (uint32_t)(int16_t)t9;
        edx = t13;
    }
    pnx_esp = pnx_sp0_src - 0x14u;
    t15 = (gcTrackingPosGet(&pnx_callee_eax), pnx_callee_eax);
    if ((uint8_t)ebx == 0u)
    {
        eax = t15;
        goto L_101f8f91;
    }
    eax = t15;
    if (eax == 0u) goto L_101f8f91;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 1u) goto L_101f8f91;
    xi_st16(self + (1684), (uint16_t)(0x99u));
    xi_st8(self + (1686), (uint8_t)(0xbu));
    xi_st8(self + (1689), (uint8_t)(0x80u));
    t16 = xi_ld32(XI_PTR(unsigned char *, eax) + (12));
    t17 = xi_ld32(XI_PTR(unsigned char *, eax) + (4));
    t18 = xi_ld32(self + (252));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x69cu);
    pnx_esp = pnx_sp0_src - 0xcu;
    t19 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, 0x101f7570u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t18), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x69au)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x69cu))));
    eax = (t19 & 0xffffff00u) | 2u;
L_101f8f95: ;
    xi_st8(self + (160), (uint8_t)((uint8_t)eax));
    xi_st32(self + (152), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x674u));
    return;
L_101f8f91: ;
    eax = (eax & 0xffffff00u) | 1u;
    goto L_101f8f95;
}
