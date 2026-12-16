/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom2_SysMove_101d5370.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"

void YkMyroom2_SysMove(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(self + (0)) == 0u) goto L_101d5402;
    *out_eax = in_eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (YkMyroom_fn_100a0080(eax, ecx, edx), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint16_t)t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_101d53ef;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    t4 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u));
    t5 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)eax * 4u))) + (160));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
    t7 = in_ecx;
    t8 = machine_edx;
    if (t5 == 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_101d53d9;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
    edi = t5;
    if (eax == 0u) goto L_101d53d9;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = YmScheduler_IsLoadedSchedulerMoving(XI_CAST(unsigned char *, ecx), 0x13aeu, 0x6e69616du, edi, eax, 0u, edi, edx, 0u, edx, 0x13aeu, &pnx_callee_eax, &pnx_callee_edx);
    t10 = in_ecx;
    t11 = machine_edx;
    if ((uint8_t)t9 != 0u) goto L_101d5402;
    ecx = t10;
    edx = t11;
    t12 = (ecx & 0xffffff00u) | xi_ld8(self + (2));
    t13 = (edx & 0xffffff00u) | xi_ld8(self + (1));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100f0f30u)(t13, t12);
    xi_st8(self + (0), (uint8_t)(0u));
    return;
L_101d53d9: ;
    t14 = (eax & 0xffffff00u) | xi_ld8(self + (2));
    t15 = (ecx & 0xffffff00u) | xi_ld8(self + (1));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100f0f30u)(t15, t14);
    xi_st8(self + (0), (uint8_t)(0u));
    return;
L_101d53ef: ;
    t16 = (edx & 0xffffff00u) | xi_ld8(self + (2));
    t17 = (eax & 0xffffff00u) | xi_ld8(self + (1));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x100f0f30u)(t17, t16);
    xi_st8(self + (0), (uint8_t)(0u));
L_101d5402: ;
    return;
}
