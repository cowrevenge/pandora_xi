/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10035f00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MoTask_KillAllGlobalSlots_10035f00.h"
#include "YmSoundElem_SetEffectVolume_10036020.h"
#include "YmSoundElem_SetSystemVolume_10036070.h"
#include "YmSoundElem_SetZoneVolume_10035f80.h"
#include "YmSoundElem_fn_100360c0_100360c0.h"

void MoTask_KillAllGlobalSlots(uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    uint32_t t22;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x1046392cu)) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x1046392cu));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = in_edx;
        t1 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t3 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x1046392cu) = (uint32_t)(0u);
;
        eax = t2;
        edx = t3;
    }
    if ((XI_GLOBAL(uint32_t, 0x10463928u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10463928u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t6 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10463928u) = (uint32_t)(0u);
;
        eax = t5;
        edx = t6;
    }
    if ((XI_GLOBAL(uint32_t, 0x10463930u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10463930u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t7 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t8 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t9 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10463930u) = (uint32_t)(0u);
;
        eax = t8;
        edx = t9;
    }
    if ((XI_GLOBAL(uint32_t, 0x10463934u)) == 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10463934u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10463934u));
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x4u;
        t11 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t12 = (*out_ecx);
        t13 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10463934u) = (uint32_t)(0u);
;
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    *out_eax = eax;
    *out_ecx = ecx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t14 = (YmSoundElem_SetEffectVolume(arg1, edx, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t15 = (*out_ecx);
    t16 = (*out_edx);
    *out_ecx = t15;
    pnx_esp = pnx_sp0_src - 0x4u;
    t17 = (YmSoundElem_SetZoneVolume(arg1, t16, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t18 = (*out_ecx);
    t19 = (*out_edx);
    *out_ecx = t18;
    pnx_esp = pnx_sp0_src - 0x8u;
    t20 = (YmSoundElem_SetSystemVolume(arg1, t19, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t21 = (*out_ecx);
    t22 = (*out_edx);
    pnx_esp = pnx_sp0_src - 0xcu;
    (YmSoundElem_fn_100360c0(arg1, t22, (pnx_esp - 0x8u), arg1, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return;
}
