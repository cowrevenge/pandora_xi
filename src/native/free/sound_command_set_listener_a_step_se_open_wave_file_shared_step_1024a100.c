/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024a100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_1024a100.h"
#include "se_open_wave_file_shared_step_10249c80.h"
#include "sound_cache_evict_shared_step_shared_step_10249cb0.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_a_10249d30.h"

void sound_command_set_listener_a_step_se_open_wave_file_shared_step(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x1032918cu))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0x106690ccu);
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (arg1 != 0u)
    {
        ecx = t1;
        edx = t2;
        goto L_1024a16d;
    }
    eax = (XI_GLOBAL(uint32_t, 0x106690c8u));
    ecx = (XI_GLOBAL(uint32_t, 0x106690c8u));
L_1024a120: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 0u) goto L_1024a12f;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (196)) == arg2)
    {
        edx = arg2;
        goto L_1024a197;
    }
L_1024a12f: ;
    if (eax + 0xf4u < ecx + 0x1310u)
    {
        eax = eax + 0xf4u;
        goto L_1024a120;
    }
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t3 = sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(arg2, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    if (t3 == 0u)
    {
        eax = t3;
        ecx = t4;
        edx = t3;
        goto L_1024a197;
    }
    ecx = t4;
    edx = t3;
    if (xi_ld32(XI_PTR(unsigned char *, edx) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
        goto L_1024a197;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, edx) + (8));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = (se_open_wave_file_shared_step(), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t7) + (8), (uint32_t)(1u));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t6), 0x106690ccu);
    return;
L_1024a16d: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t8 = sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(arg2, (uint32_t *)(uintptr_t)(out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0u)
    {
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    else
    {
        ecx = t9;
        edx = t10;
        esi = t8;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (8)) <= 0)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
            t11 = (sound_cache_evict_shared_step_shared_step(eax), 0u);
            t12 = (*out_ecx);
            t13 = (*out_edx);
            xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(0u));
            eax = t11;
            ecx = t12;
            edx = t13;
        }
    }
L_1024a197: ;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329188u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0x106690ccu);
    return;
}
