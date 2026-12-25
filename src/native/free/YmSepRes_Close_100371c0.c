/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100371c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmSepRes_Close_100371c0.h"
#include "SoundVolume_ComputeDistanceVolumeAndPan_10036c70.h"
#include "SoundVolume_CreateSoundElem_10037020.h"
#include "SoundVolume_SetVolumeScalar_10036f00.h"
#include "XiActorHandle_GetActor_10081550.h"

void YmSepRes_Close(unsigned char *self, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x38u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x3cu);
    t1 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10037263;
    }
    eax = t1;
    edx = t2;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x18u;
    t3 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0x42800000u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    t4 = xi_ld32(XI_PTR(unsigned char *, t3) + (0));
    pnx_esp = pnx_sp0_src - 0x18u;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t3));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
    *out_edx = t6;
    pnx_esp = pnx_sp0_src - 0x34u;
    t7 = (uint32_t)(uintptr_t)((SoundVolume_CreateSoundElem((uint32_t)(uintptr_t)(self), XI_CAST(uint32_t *, t5), 0u, 0u, 0u, 0x42800000u, 0u, 0u, 0x7fu, eax, in_esi, (pnx_esp - 0x24u), (uint32_t *)(uintptr_t)(out_edx)), 0u));
    t8 = (*out_edx);
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x42800000u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x7fu));
    t9 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(0u));
    *out_edx = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
    t10 = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
    pnx_esp = pnx_sp0_src - 0x18u;
    t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (444))), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t9));
    t12 = (*out_edx);
    xi_st32(pnx_sp0 + (-48), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-16))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0x2cu;
    t13 = SoundVolume_ComputeDistanceVolumeAndPan(0u, XI_CAST(unsigned char *, (*out_ecx)), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t11, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x24u), (uint32_t)(pnx_sp0_src + (uint32_t)(-16)), (uint32_t)(pnx_sp0_src + (uint32_t)(-20)), t11, 0u, 0u, 0u, 0u, 0u, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t14 = (*out_edx);
    *out_edx = t14;
    return;
L_10037263: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x7fu));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x40u));
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x18u;
    t15 = (uint32_t)(uintptr_t)(SoundVolume_SetVolumeScalar((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x40u, 0x7fu, 0x40u, (uint32_t *)(uintptr_t)(out_edx)));
    t16 = (*out_edx);
    *out_edx = t16;
    return;
}
