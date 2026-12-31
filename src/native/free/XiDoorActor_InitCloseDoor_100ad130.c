/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ad130.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiDoorActor_InitCloseDoor_100ad130.h"
#include "Scheduler_Execute_10056c70.h"
#include "SqsSePlay_10072290.h"
#include "VCalibrate2_fn_1017ac40_1017ac40.h"
#include "XiDoorActor_ActivateEntModel_100acd30.h"
#include "YmResourceFile_FindResourceUnder_100724c0.h"
#include "YmScheduler_CalcTotalFrame_10056ae0.h"

uint32_t XiDoorActor_InitCloseDoor(unsigned char *self, uint32_t in_edi, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax = 0u;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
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
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (428)) == 0u)
    {
        edi = (-(xi_ld32(self + (1636)) != 0u) & 0xfe000000u) + 0x65746e69u;
        goto L_100ad177;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (428));
    edi = (-(xi_ld32(self + (1636)) != 0u) & 0xfe000000u) + 0x65746e69u;
    t1 = xi_ld32(self + (2156));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x20u);
    SqsSePlay(XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 1u, t1, 0u, 0u, edi, 0u, (pnx_sp0_src - 0x1cu), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint32_t)(uintptr_t)(self) == 0u)
    {
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_100ad1d3;
    }
L_100ad17b: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(7u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    pnx_esp = pnx_sp0_src - 0xcu;
    t2 = (YmResourceFile_FindResourceUnder((uint32_t)(uintptr_t)(xi_ld32(self + (0))), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 7u, edi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t3 = (*out_edx);
    if (xi_ld32(XI_PTR(unsigned char *, t2) + (0)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, t2) + (0));
        edx = t3;
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(uintptr_t)(self));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(uintptr_t)(self));
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
        pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (uint32_t)(uintptr_t)(Scheduler_Execute(XI_CAST(unsigned char *, t4), 0u, (uint32_t)(uintptr_t)(self), (uint32_t)(uintptr_t)(self), 0u, eax, (pnx_esp - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)));
        t6 = (*out_edx);
        *out_edx = t6;
        (YmScheduler_CalcTotalFrame(XI_CAST(unsigned char *, t4)), 0u);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
        t8 = xi_ld32(XI_PTR(unsigned char *, t4) + (124));
        xi_st32(self + (2172), (uint32_t)(t8));
        *out_edx = t7;
        (XiDoorActor_ActivateEntModel((unsigned char *)(uintptr_t)(uintptr_t)(self), 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t9 = (*out_edx);
        xi_st32(pnx_sp0 + (-16), (uint32_t)(1u));
        t10 = xi_ld32(self + (2156));
        xi_st8(self + (2168), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t10));
        t11 = VCalibrate2_fn_1017ac40(XI_CAST(struct VCalibrate2 *, (XI_GLOBAL(uint32_t, 0x10631f24u))), t10, 1u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_edx));
        eax = t11;
    }
L_100ad1d3: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    return (uint32_t)(eax);
L_100ad177: ;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    loc_8 = in_esi;
    loc_c = in_edi;
    goto L_100ad17b;
}
