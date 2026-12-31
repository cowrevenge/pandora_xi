/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a89e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CXiControlActor_Constructor_100a89e0.h"
#include "ActorHandle_Constructor_100814a0.h"
#include "CTkInputCtrl_KeyEventRecvCallBack_10159400.h"
#include "CXiActor_ConstructBase_10081cf0.h"
#include "XiActorHandle_GetActor_10081550.h"
#include "XiActorHandle_SetActor_100814f0.h"
#include "XiControlActor_CXiControlActor_FillHistory_100a5770.h"

uint32_t CXiControlActor_Constructor(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)((CXiActor_ConstructBase((uint32_t)(uintptr_t)(self), in_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), pnx_callee_eax));
    t2 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032e3c8u));
    *out_edx = t2;
    (ActorHandle_Constructor((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x5a0u)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x1032dfc8u));
    xi_st32(self + (244), (uint32_t)(0u));
    xi_st32(self + (224), (uint32_t)(0x3f800000u));
    xi_st8(self + (248), (uint8_t)(0u));
    xi_st8(self + (249), (uint8_t)(1u));
    xi_st8(self + (251), (uint8_t)(0u));
    xi_st8(self + (259), (uint8_t)(0u));
    xi_st8(self + (260), (uint8_t)(0u));
    xi_st8(self + (258), (uint8_t)(0u));
    xi_st32(self + (252), (uint32_t)(0u));
    xi_st8(self + (256), (uint8_t)(0u));
    xi_st32(self + (1428), (uint32_t)(0u));
    xi_st32(self + (1432), (uint32_t)(0u));
    xi_st32(self + (372), (uint32_t)(0u));
    xi_st32(self + (376), (uint32_t)(0u));
    xi_st8(self + (380), (uint8_t)(0u));
    xi_st32(self + (352), (uint32_t)(0u));
    xi_st32(self + (356), (uint32_t)(0xbf800000u));
    xi_st32(self + (360), (uint32_t)(0u));
    xi_st32(self + (364), (uint32_t)(0x3f800000u));
    if ((XI_GLOBAL(uint32_t, 0x1057876cu)) == 0u)
    {
        eax = 0x3f800000u;
        edx = t4;
    }
    else
    {
        ecx = t3;
        edx = t4;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        CTkInputCtrl_KeyEventRecvCallBack(3u, 0x100a8c20u, ecx, (pnx_esp - 0xcu), 0x100a8c20u, (uint32_t *)(uintptr_t)(out_ecx));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        pnx_esp = pnx_sp0_src - 0xcu;
        CTkInputCtrl_KeyEventRecvCallBack(2u, 0x100a8c40u, ecx, (pnx_sp0_src - 0x20u), 0x100a8c40u, (uint32_t *)(uintptr_t)(out_ecx));
        t7 = (*out_edx);
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057876cu))) + (80)) != 1u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
            edx = t7;
            xi_st8(self + (250), (uint8_t)(0u));
        }
        else
        {
            eax = (XI_GLOBAL(uint32_t, 0x1057876cu));
            edx = t7;
            xi_st8(self + (250), (uint8_t)(1u));
        }
    }
    pnx_esp = pnx_sp0_src - 0x14u;
    (XiActorHandle_SetActor((unsigned char *)(uintptr_t)(uintptr_t)(self + 0x5a0u), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st16(self + (1452), (uint16_t)(0u));
    xi_st16(self + (1454), (uint16_t)(0u));
    xi_st8(self + (1456), (uint8_t)(0u));
    xi_st32(self + (264), (uint32_t)(0u));
    xi_st32(self + (268), (uint32_t)(0u));
    xi_st32(self + (272), (uint32_t)(0u));
    xi_st32(self + (276), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, self) + (304), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc0cu))));
    xi_st32(XI_PTRP(unsigned char *, self) + (308), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc10u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (312), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc14u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (316), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc18u))));
    xi_st32(self + (320), (uint32_t)(0x3e000000u));
    xi_st32(self + (328), (uint32_t)(0u));
    xi_st32(self + (324), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, self) + (336), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc1cu))));
    xi_st32(XI_PTRP(unsigned char *, self) + (340), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc20u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (344), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc24u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (348), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc28u))));
    xi_st32(self + (332), (uint32_t)(0u));
    xi_st8(self + (257), (uint8_t)(0u));
    xi_st32(self + (280), (uint32_t)(0u));
    xi_st32(self + (284), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, self) + (288), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc2cu))));
    xi_st32(XI_PTRP(unsigned char *, self) + (292), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc30u))));
    xi_st32(XI_PTRP(unsigned char *, self) + (296), (uint32_t)((XI_GLOBAL(uint32_t, 0x1035bc34u))));
    t8 = (XI_GLOBAL(uint32_t, 0x1035bc38u));
    xi_st8(self + (1457), (uint8_t)(0u));
    xi_st32(self + (300), (uint32_t)(t8));
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x388u);
    ebx = 5u;
L_100a8bbd: ;
    edi = edx - 0x208u;
    eax = 0u;
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = edx;
    ecx = 0x1au;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    if (ebx != 1u)
    {
        edx = edx + 0x68u;
        ebx = ebx - 1u;
        goto L_100a8bbd;
    }
    edx = edx + 0x68u;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0xcu;
    t9 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if (t9 != (uint32_t)(uintptr_t)(self))
    {
        edx = t10;
    }
    else
    {
        eax = t9;
        edx = t10;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0xcu;
        (XiControlActor_CXiControlActor_FillHistory(0u, XI_CAST(struct XiControlActor *, 0x10487f1cu), (uint32_t)(uintptr_t)(self + 0xd4u), eax, ebx, edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x8u), &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
        t11 = (*out_edx);
        edx = t11;
    }
    *out_edx = edx;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
