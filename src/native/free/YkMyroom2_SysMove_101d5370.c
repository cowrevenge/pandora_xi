/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d5370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkMyroom2_SysMove_101d5370.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "YkMyroom_fn_100a0080_100a0080.h"
#include "YmScheduler_IsLoadedSchedulerMoving_10062ed0.h"
#include "gcMyroomJobChangeSet_100f0f30.h"

void YkMyroom2_SysMove(unsigned char *self, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (YkMyroom_fn_100a0080(eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = YmScheduler_IsLoadedSchedulerMoving(XI_CAST(unsigned char *, ecx), 0x13aeu, 0x6e69616du, edi, eax, 0u, edi, edx, 0u, (pnx_esp - 0x14u), 0x13aeu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_ecx);
    t11 = (*out_edx);
    if ((uint8_t)t9 != 0u) goto L_101d5402;
    ecx = t10;
    edx = t11;
    t12 = (ecx & 0xffffff00u) | xi_ld8(self + (2));
    t13 = (edx & 0xffffff00u) | xi_ld8(self + (1));
    pnx_esp = pnx_sp0_src - 0x8u;
    gcMyroomJobChangeSet(XI_CAST(unsigned char *, (*out_ecx)), t13, t12, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(self + (0), (uint8_t)(0u));
    return;
L_101d53d9: ;
    t14 = (eax & 0xffffff00u) | xi_ld8(self + (2));
    t15 = (ecx & 0xffffff00u) | xi_ld8(self + (1));
    pnx_esp = pnx_sp0_src - 0x8u;
    gcMyroomJobChangeSet(XI_CAST(unsigned char *, (*out_ecx)), t15, t14, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(self + (0), (uint8_t)(0u));
    return;
L_101d53ef: ;
    t16 = (edx & 0xffffff00u) | xi_ld8(self + (2));
    t17 = (eax & 0xffffff00u) | xi_ld8(self + (1));
    pnx_esp = pnx_sp0_src - 0x8u;
    gcMyroomJobChangeSet(XI_CAST(unsigned char *, (*out_ecx)), t17, t16, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    xi_st8(self + (0), (uint8_t)(0u));
L_101d5402: ;
    return;
}
