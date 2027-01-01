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
    uint32_t reg_ebp = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_edi = 0u;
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

    t1 = CMoTask_Constructor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), in_eax, in_edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, out_edx);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    ebx = (uint32_t)(uintptr_t)(self) + 0xa4u;
    ebp = 2u;
L_10177d16: ;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t3 = (KO_wraps_ClearListFields(ebx, &pnx_callee_eax, out_edx), pnx_callee_eax); }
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
    { pnx_callee_eax = (*out_eax); t5 = (KO_ctor_inner_step((uint32_t)(uintptr_t)(self) + 0x178u, &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
    t6 = (*out_edx);
    *out_edx = t6;
    { pnx_callee_eax = (*out_eax); t7 = (KO_wraps_ResetDbgBoxList((uint32_t)(uintptr_t)(self) + 0x34330u, &pnx_callee_eax, out_edx), pnx_callee_eax); }
    t8 = (*out_edx);
    *out_edx = t8;
    { pnx_callee_eax = (*out_eax); t9 = (MathVector_ReturnThis((uint32_t)(uintptr_t)(self) + 0x343e8u, &pnx_callee_eax), pnx_callee_eax); }
    t10 = (*out_edx);
    t11 = KO_ctor_step_CallForEachElement(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34428u), in_df, (*out_eax), reg_ebp, t10, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &reg_ecx, out_edx);
    t12 = (*out_edx);
    *out_edx = t12;
    EffectOffscreen_Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x3959cu));
    t13 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x10336748u));
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x34u), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x58u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x5cu), (uint32_t)(0u));
    edi = (uint32_t)(uintptr_t)(self) + 0x60u;
    eax = 0u;
    ecx = 0x3cu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = (uint32_t)(uintptr_t)(self) + 0x37508u;
    ecx = 0xeu;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x150u), (uint32_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x154u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39454u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39458u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39498u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3946cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39470u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39474u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39478u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3947cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39494u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x158u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3944cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39450u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e54u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e50u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e4cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e48u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e40u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e3cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e38u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e34u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e2cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e28u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e24u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e20u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e58u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e44u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e30u), (uint32_t)(0x3f800000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38e1cu), (uint32_t)(0x3f800000u));
    *out_edx = t13;
    { pnx_callee_eax = (*out_eax); pnx_callee_edi = reg_edi; (KO_fn_101784e0(&pnx_callee_eax, &reg_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
    t14 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x17cu), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3cu), (uint32_t)(0u));
    XI_GLOBAL(uint32_t, 0x1065c5d8u) = (uint32_t)(0u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x40u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x48u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x50u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x174u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3942cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39430u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39438u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3943cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39440u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39444u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d90u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39130u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39448u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39420u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x343e4u), (uint32_t)(0u));
    XI_GLOBAL(uint8_t, 0x10376ee8u) = (uint8_t)(1u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x15cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3949cu), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x16cu), (uint32_t)(0x40000000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x170u), (uint32_t)(0x40000000u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d94u), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x38d98u), (uint8_t)(0u));
    XI_GLOBAL(uint32_t, 0x10632038u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10631f18u) = (uint32_t)(8u);
    XI_GLOBAL(uint32_t, 0x1065c4d0u) = (uint32_t)(0xfu);
    XI_GLOBAL(uint32_t, 0x10631c88u) = (uint32_t)(0xfu);
    XI_GLOBAL(uint32_t, 0x10621c00u) = (uint32_t)(0u);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x3954cu), (uint32_t)(0x3f800000u));
    edi = 0x10621c88u;
    eax = 0u;
    ecx = 0x4000u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    edi = 0x10631f38u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    XI_GLOBAL(uint32_t, 0x10621c80u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10621c7cu) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x1065c4d4u) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x1065c4ccu) = (uint32_t)(0u);
    XI_GLOBAL(uint32_t, 0x10621c70u) = (uint32_t)(eax);
    XI_GLOBAL(uint32_t, 0x10621c74u) = (uint32_t)(eax);
    XI_GLOBAL(uint32_t, 0x10621c78u) = (uint32_t)(eax);
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x394a4u), (uint32_t)(1u));
    { pnx_callee_eax = (*out_eax); (CTsZoneMap_SetLayerOrder(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self)), &pnx_callee_eax, out_edx), pnx_callee_eax); }
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39598u), (uint8_t)(1u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39590u), (uint32_t)(0x399d4952u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x39594u), (uint32_t)(0x399d4952u));
    return (uint32_t)(uintptr_t)(self);
}
