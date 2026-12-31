/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024a070.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "se_do_sound_command_play_effect_shared_step_1024a070.h"
#include "sound_cache_evict_shared_step_10249d60.h"
#include "sound_command_play_effect_shared_step_1024a740.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_a_10249d30.h"

uint32_t se_do_sound_command_play_effect_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;

    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x106690ccu);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (arg2 != 0u)
    {
        eax = arg2;
        ecx = t1;
        edx = t2;
        goto L_1024a0ef;
    }
    ecx = t1;
    edx = t2;
    if (arg1 != 0xffffffffu) goto L_1024a0cc;
    eax = arg1;
    esi = (XI_GLOBAL(uint32_t, 0x106690fcu));
L_1024a093: ;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) != 0u)
    {
        t3 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_eax = t3;
        *out_ecx = ecx;
        *out_edx = edx;
        pnx_esp = pnx_sp0_src - 0x4u;
        t4 = (sound_command_play_effect_shared_step(0u, t3, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t5 = (*out_ecx);
        t6 = (*out_edx);
        *out_edx = t6;
        t7 = (sound_cache_evict_shared_step(XI_CAST(uint32_t *, esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t8 = (*out_edx);
        eax = t7;
        edx = t8;
    }
    if (esi + 0xcu < (XI_GLOBAL(uint32_t, 0x106690fcu)) + 0x108u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106690fcu)) + 0x108u;
        esi = esi + 0xcu;
        goto L_1024a093;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x106690fcu)) + 0x108u;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t9 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x106690ccu);
    t10 = (*out_edx);
    *out_edx = t10;
    return t9;
L_1024a0cc: ;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t11 = sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(arg1, (uint32_t *)(uintptr_t)(out_edx));
    t12 = (*out_ecx);
    t13 = (*out_edx);
    if (t11 == 0u)
    {
        eax = t11;
        ecx = t12;
        edx = t13;
    }
    else
    {
        eax = t11;
        ecx = t12;
        esi = t11;
        t14 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t14;
        pnx_esp = pnx_sp0_src - 0x4u;
        t15 = (sound_command_play_effect_shared_step(0u, t14, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t16 = (*out_ecx);
        t17 = (*out_edx);
        *out_ecx = t16;
        *out_edx = t17;
        t18 = (sound_cache_evict_shared_step(XI_CAST(uint32_t *, esi), pnx_esp, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), pnx_callee_eax);
        t19 = (*out_ecx);
        t20 = (*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
L_1024a0ef: ;
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x106690ccu);
    t22 = (*out_edx);
    *out_edx = t22;
    return t21;
}
