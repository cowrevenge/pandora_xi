/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10273700.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SceneCamera_ApplySceneToModel_10273700.h"
#include "SqmdModel_Link_10278730.h"
#include "StAvatar_SelectIndex_10272a30.h"
#include "sqmdModelAddIllumLight_102789b0.h"
#include "sqmdModelAddShadowLightInLayer_10278b70.h"
#include "sqmdModelSetLayerSort_10278e30.h"

void SceneCamera_ApplySceneToModel(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax = (*out_eax);
    uint32_t ecx;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (SqmdModel_Link(0u, XI_CAST(unsigned char *, (*out_ecx)), 0xffu, arg1, 0x1099b13cu, arg2, eax, in_ebp, in_ebx, edi, edx, in_esi, in_ebx, edi, (pnx_sp0_src - 0x1cu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (arg2 != 2u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_c = 0u;
    }
    else
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        loc_c = 1u;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    (sqmdModelSetLayerSort(XI_CAST(unsigned char *, (*out_ecx)), arg1, loc_c, arg1, loc_c, out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_eax = (XI_GLOBAL(uint32_t, 0x1099b100u));
    *out_ecx = t4;
    *out_edx = t5;
    t6 = (XI_GLOBAL(uint32_t, 0x1099b100u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (sqmdModelAddShadowLightInLayer(XI_CAST(unsigned char *, (*out_ecx)), t6, 0xffu, arg1, 0x1099b13cu, arg2, edx, (pnx_sp0_src - 0x20u), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0x8u;
    (StAvatar_SelectIndex(4u, eax, (pnx_sp0_src - 0x24u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    edi = 0x1099bb74u;
L_10273758: ;
    if (xi_ld32(XI_PTR(unsigned char *, edi) + (0)) != xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1099b100u)) * 0x30u + (XI_GLOBAL(uint32_t, 0x1099b17cu)))))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        ecx = (XI_GLOBAL(uint32_t, 0x1099b100u)) * 0x30u;
        edx = (XI_GLOBAL(uint32_t, 0x1099b17cu));
        loc_c = 0u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
        ecx = (XI_GLOBAL(uint32_t, 0x1099b100u)) * 0x30u;
        edx = (XI_GLOBAL(uint32_t, 0x1099b17cu));
        loc_c = 0xffu;
    }
    pnx_esp = pnx_sp0_src - 0x1cu;
    (sqmdModelAddIllumLight(XI_CAST(unsigned char *, (*out_ecx)), loc_c, arg1, 0x1099b13cu, eax, edx, (pnx_sp0_src - 0x1cu), out_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    if ((int32_t)(edi + 4u) < (int32_t)0x1099bb88u)
    {
        edi = edi + 4u;
        goto L_10273758;
    }
    return;
}
