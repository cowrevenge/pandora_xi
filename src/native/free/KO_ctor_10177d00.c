/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177d00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_ctor_10177d00.h"
#include "CMoTask_Constructor_10074740.h"
#include "CTsZoneMap_SetLayerOrder_10177fa0.h"
#include "EffectOffscreen_Init_10054fc0.h"
#include "KO_ctor_inner_step_10167800.h"
#include "KO_ctor_step_CallForEachElement_10167440.h"
#include "KO_fn_101784e0_101784e0.h"
#include "KO_wraps_ClearListFields_1016fc40.h"
#include "KO_wraps_ResetDbgBoxList_101718e0.h"
#include "MathVector_ReturnThis_10027990.h"

uint32_t KO_ctor(unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;

    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (uint32_t)(uintptr_t)(CMoTask_Constructor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_eax, in_edx, (pnx_sp0_src - 0x14u), out_eax, (uint32_t *)(uintptr_t)(out_edx)));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xa4u);
    ebp = 2u;
L_10177d16: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = (KO_wraps_ClearListFields(ebx, out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_edx);
    if (ebp != 1u)
    {
        eax = t3;
        edx = t4;
        ebx = ebx + 0x78u;
        ebp = ebp - 1u;
        goto L_10177d16;
    }
    eax = t3;
    edx = t4;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = (uint32_t)(uintptr_t)((KO_ctor_inner_step((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x178u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t6 = (*out_edx);
    *out_edx = t6;
    t7 = (uint32_t)(uintptr_t)((KO_wraps_ResetDbgBoxList((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34330u), out_eax, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = (uint32_t)(uintptr_t)((MathVector_ReturnThis((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x343e8u), out_eax), (*out_eax)));
    t10 = (*out_edx);
    t11 = (uint32_t)(uintptr_t)(KO_ctor_step_CallForEachElement((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34428u), in_df, eax, ebp, t10, (pnx_esp - 0x4u), out_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t12 = (*out_edx);
    *out_edx = t12;
    (EffectOffscreen_Init((uint32_t *)(uintptr_t)(uintptr_t)(self + 0x3959cu)), 0u);
    t13 = (*out_edx);
    xi_st32(self + (0), (uint32_t)(0x10336748u));
    xi_st16(self + (52), (uint16_t)(0u));
    xi_st32(self + (88), (uint32_t)(0u));
    xi_st32(self + (92), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x60u);
    eax = 0u;
    ecx = 0x3cu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x37508u);
    ecx = 0xeu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(self + (84), (uint32_t)(0u));
    xi_st32(self + (336), (uint32_t)(1u));
    xi_st32(self + (340), (uint32_t)(0u));
    xi_st32(self + (234580), (uint32_t)(0u));
    xi_st32(self + (234584), (uint32_t)(0u));
    xi_st32(self + (234648), (uint32_t)(0u));
    xi_st32(self + (234604), (uint32_t)(0u));
    xi_st32(self + (234608), (uint32_t)(0u));
    xi_st32(self + (234612), (uint32_t)(0u));
    xi_st32(self + (234616), (uint32_t)(0u));
    xi_st32(self + (234620), (uint32_t)(0u));
    xi_st32(self + (234644), (uint32_t)(0u));
    xi_st32(self + (344), (uint32_t)(0u));
    xi_st32(self + (234572), (uint32_t)(0u));
    xi_st32(self + (234576), (uint32_t)(0u));
    xi_st32(self + (233044), (uint32_t)(0u));
    xi_st32(self + (233040), (uint32_t)(0u));
    xi_st32(self + (233036), (uint32_t)(0u));
    xi_st32(self + (233032), (uint32_t)(0u));
    xi_st32(self + (233024), (uint32_t)(0u));
    xi_st32(self + (233020), (uint32_t)(0u));
    xi_st32(self + (233016), (uint32_t)(0u));
    xi_st32(self + (233012), (uint32_t)(0u));
    xi_st32(self + (233004), (uint32_t)(0u));
    xi_st32(self + (233000), (uint32_t)(0u));
    xi_st32(self + (232996), (uint32_t)(0u));
    xi_st32(self + (232992), (uint32_t)(0u));
    xi_st32(self + (233048), (uint32_t)(0x3f800000u));
    xi_st32(self + (233028), (uint32_t)(0x3f800000u));
    xi_st32(self + (233008), (uint32_t)(0x3f800000u));
    xi_st32(self + (232988), (uint32_t)(0x3f800000u));
    *out_edx = t13;
    (KO_fn_101784e0(&pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx), 0u);
    t14 = (*out_edx);
    xi_st32(self + (56), (uint32_t)(0u));
    xi_st32(self + (380), (uint32_t)(0xffffffffu));
    xi_st32(self + (60), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x1065c5d8u) = (uint32_t)(0u);
;
    xi_st32(self + (64), (uint32_t)(0u));
    xi_st32(self + (68), (uint32_t)(0u));
    xi_st32(self + (72), (uint32_t)(0u));
    xi_st32(self + (80), (uint32_t)(0u));
    xi_st32(self + (372), (uint32_t)(0u));
    xi_st32(self + (234540), (uint32_t)(0u));
    xi_st32(self + (234544), (uint32_t)(0u));
    xi_st32(self + (234552), (uint32_t)(0u));
    xi_st32(self + (234556), (uint32_t)(0u));
    xi_st32(self + (234560), (uint32_t)(0u));
    xi_st32(self + (234564), (uint32_t)(0u));
    xi_st32(self + (232848), (uint32_t)(0u));
    xi_st32(self + (233776), (uint32_t)(0u));
    xi_st32(self + (234568), (uint32_t)(0u));
    xi_st32(self + (234528), (uint32_t)(0u));
    xi_st32(self + (213988), (uint32_t)(0u));
    XI_GLOBAL(uint8_t, 0x10376ee8u) = (uint8_t)(1u);
;
    xi_st32(self + (348), (uint32_t)(0u));
    xi_st32(self + (234652), (uint32_t)(0u));
    xi_st32(self + (364), (uint32_t)(0x40000000u));
    xi_st32(self + (368), (uint32_t)(0x40000000u));
    xi_st32(self + (232852), (uint32_t)(0u));
    xi_st8(self + (232856), (uint8_t)(0u));
    XI_GLOBAL(uint32_t, 0x10632038u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10631f18u) = (uint32_t)(8u);
;
    XI_GLOBAL(uint32_t, 0x1065c4d0u) = (uint32_t)(0xfu);
;
    XI_GLOBAL(uint32_t, 0x10631c88u) = (uint32_t)(0xfu);
;
    XI_GLOBAL(uint32_t, 0x10621c00u) = (uint32_t)(0u);
;
    xi_st32(self + (234828), (uint32_t)(0x3f800000u));
    edi = 0x10621c88u;
    eax = 0u;
    ecx = 0x4000u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = 0x10631f38u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x10621c80u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10621c7cu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1065c4d4u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1065c4ccu) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x10621c70u) = (uint32_t)(eax);
;
    XI_GLOBAL(uint32_t, 0x10621c74u) = (uint32_t)(eax);
;
    XI_GLOBAL(uint32_t, 0x10621c78u) = (uint32_t)(eax);
;
    xi_st32(self + (234660), (uint32_t)(1u));
    (CTsZoneMap_SetLayerOrder((uint32_t *)(uintptr_t)(uintptr_t)(self), &pnx_callee_eax, &pnx_callee_edx), 0u);
    xi_st8(self + (234904), (uint8_t)(1u));
    xi_st32(self + (234896), (uint32_t)(0x399d4952u));
    xi_st32(self + (234900), (uint32_t)(0x399d4952u));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
