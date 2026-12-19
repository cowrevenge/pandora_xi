/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ad060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_InitOpenDoor_100ad060.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "VCalibrate2_fn_1017ac40_1017ac40.h"
#include "XiDoorActor_ActivateEntModel_100acd30.h"
#include "XiDoorActor_OpenDoor_100ad1e0.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmScheduler_CalcTotalFrame_10056ae0.h"

void XiDoorActor_InitOpenDoor(unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (428)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        edx = in_edx;
        goto L_100ad121;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (428));
    edi = (-(xi_ld32(self + (1636)) != 0u) & 0xfc000000u) + 0x73746e69u;
    t1 = xi_ld32(self + (2156));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = t1;
    xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
    SqsSePlay(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), 1u, t1, edx, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = t2;
        goto L_100ad121;
    }
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (YmResourceFile_FindResourceUnder((uint32_t)(uintptr_t)(xi_ld32(self + (0))), XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), 7u, edi), 0u);
    t4 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t3) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
        goto L_100ad10f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    edx = t4;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
    *out_edx = edx;
    t5 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t6 = (uint32_t)(uintptr_t)(Scheduler_Execute(XI_CAST(unsigned char *, t5), (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u, 0u, eax, (*out_edx), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_edx);
    *out_edx = t7;
    (YmScheduler_CalcTotalFrame(XI_CAST(unsigned char *, t5)), 0u);
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
    t9 = xi_ld32(XI_PTR(unsigned char *, t5) + (124));
    xi_st32(self + (2172), (uint32_t)(t9));
    *out_eax = t9;
    *out_edx = t8;
    t10 = (uint32_t)(uintptr_t)((XiDoorActor_ActivateEntModel((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 1u, edx, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t11 = (*out_edx);
    xi_st8(self + (2168), (uint8_t)(1u));
    if ((uint8_t)arg1 != 0u)
    {
        eax = (t10 & 0xffffff00u) | (uint8_t)arg1;
        goto L_100ad12a;
    }
    edx = t11;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    t12 = xi_ld32(self + (2156));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(t12));
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t13 = VCalibrate2_fn_1017ac40(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t12, 0u, (uint32_t *)(uintptr_t)(out_edx));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
L_100ad10f: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t14 = (uint32_t)(uintptr_t)((XiDoorActor_OpenDoor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg1, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
L_100ad121: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t15 = (uint32_t)(uintptr_t)((XiDoorActor_OpenDoor(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, edi, edx, in_esi, edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u));
    eax = t15;
L_100ad12a: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return;
}
