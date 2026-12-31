/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102504f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatarFini_102504f0.h"
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "SceneRecord_in_file_chasm_b_10273940.h"
#include "StAvatar_ReleaseResources_1024d2e0.h"
#include "StAvatar_StopAndFreeBuffers_1024d7b0.h"
#include "StAvatar_in_file_mdl_1026e920.h"
#include "YmSoundElem_SetSystemVolume_10036070.h"
#include "scnFini_10271b60.h"

uint32_t StAvatarFini(unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;

    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t ecx;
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
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u)
    {
        if (xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) != 1u)
        {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
            edx = in_edx;
        }
        else
        {
            *out_ecx = (uint32_t)(uintptr_t)(self);
            *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
            *out_eax = StAvatar_StopAndFreeBuffers(0u, arg1, in_cf, in_df, (*out_eax), in_ebp, in_ebx, in_edi, edx, in_esi, in_fswx, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
            t1 = (*out_ecx);
            t2 = (*out_edx);
            ecx = t1;
            edx = t2;
        }
        *out_eax = arg1 + 0x280u;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t3 = SceneRecord_in_file_chasm_b(arg1 + 0x280u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t4 = (*out_ecx);
        t5 = (*out_edx);
        *out_ecx = t4;
        *out_edx = t5;
        pnx_esp = pnx_sp0_src - 0x4u;
        t6 = (StAvatar_in_file_mdl(0u, XI_CAST(unsigned char *, (*out_ecx)), in_ebx, in_edi, edx, in_esi, in_edi, in_esi, (pnx_sp0_src - 0xcu), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t7 = (*out_ecx);
        t8 = (*out_edx);
        *out_ecx = t7;
        *out_edx = t8;
        pnx_esp = pnx_sp0_src - 0x8u;
        t9 = StAvatar_ReleaseResources(XI_CAST(unsigned char *, (*out_ecx)), arg1, 1u, in_edi, edx, in_esi, (pnx_sp0_src - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t10 = (*out_ecx);
        t11 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x4u;
        t12 = (scnFini((pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t13 = (*out_ecx);
        t14 = (*out_edx);
        *out_ecx = t13;
        t15 = (MoTask_KillAllGlobalSlots(0u, (*out_eax), t14, (pnx_sp0_src - 0x18u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t16 = (*out_ecx);
        t17 = (*out_edx);
        pnx_esp = pnx_sp0_src - 0x10u;
        *out_eax = (YmSoundElem_SetSystemVolume(0x3f800000u, t17, (pnx_sp0_src - 0x1cu), 0x3f800000u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t18 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xfeu);
        xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t18));
    }
    if ((XI_GLOBAL(uint32_t, 0x1066914cu)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1066914cu));
        t19 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        pnx_esp = pnx_sp0_src - 0x14u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t19) + (0))) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t19), (uint32_t)(uintptr_t)(ecx));
    }
    t20 = (XI_GLOBAL(uint32_t, 0x10669150u));
    XI_GLOBAL(uint32_t, 0x1066914cu) = (uint32_t)(0u);
;
    if (t20 != 0u)
    {
        ecx = t20;
        t21 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        pnx_esp = pnx_sp0_src - 0x0u;
        *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t21) + (0))) + (224))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t21), (uint32_t)(uintptr_t)(ecx));
    }
    XI_GLOBAL(uint32_t, 0x10669150u) = (uint32_t)(0u);
;
    return 0u;
    return 0u;
}
