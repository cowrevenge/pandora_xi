/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024a070 */
#define XI_TYPED
#include "se_do_sound_command_play_effect_shared_step_1024a070.h"

/* not converted yet: sound_command_set_listener_a_step_se_open_wave_file_shared_step_a */
#ifdef XI_JUDGE32
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_a_10249d30.h"
#define sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(a0, a1) ((uintptr_t)(uint32_t)(sound_command_set_listener_a_step_se_open_wave_file_shared_step_a)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1)))
#else
extern uintptr_t sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(uintptr_t, uintptr_t *);
#endif
/* not converted yet: sound_command_play_effect_shared_step */
#ifdef XI_JUDGE32
#include "sound_command_play_effect_shared_step_1024a740.h"
#define sound_command_play_effect_shared_step(a0, a1, a2, a3, a4) (sound_command_play_effect_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4))
#else
extern void sound_command_play_effect_shared_step(uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
uintptr_t se_do_sound_command_play_effect_shared_step(void *self, uintptr_t arg1, uint32_t arg2, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ecx;
    uint32_t edx;
    uintptr_t esi;
    uint32_t t1;
    uint32_t t10;
    struct o_1024a070_v39 *t11;
    uint32_t t12;
    uint32_t t13;
    uintptr_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t22;
    uintptr_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    XI_CALL_AT(0, (uintptr_t)g_1032918c, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)self, (uintptr_t)(&g_106690cc));
    t1 = (uint32_t)(*out_ecx);
    t2 = (uint32_t)(*out_edx);
    if (arg2 != 0u)
    {
        eax = arg2;
        ecx = t1;
        edx = t2;
        goto L_1024a0ef;
    }
    ecx = t1;
    edx = t2;
    if (arg1 != 0xffffffffu)
    {
        goto L_1024a0cc;
    }
    eax = arg1;
    esi = g_106690fc;
L_1024a093:;
    if (((struct o_10249c80_v0 *)esi)->f_0 != 0)
    {
        t3 = ((struct o_10249c80_v0 *)esi)->f_4;
        *out_eax = t3;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = (sound_command_play_effect_shared_step(0u, t3, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        *out_edx = t6;
        t7 = XI_CALL_AT(-4, (uintptr_t)c_10249d60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((struct o_10249c80_v0 *)esi), (uintptr_t)0u, (uintptr_t)t3);
        t8 = (uint32_t)(*out_edx);
        eax = t7;
        edx = t8;
    }
    if ((uintptr_t)((((struct o_10249c80_v0 *)esi) + (1))) < (g_106690fc + 0x108u))
    {
        ecx = (uint32_t)(g_106690fc + 0x108u);
        esi = (uintptr_t)((((struct o_10249c80_v0 *)esi) + (1)));
        goto L_1024a093;
    }
    ecx = (uint32_t)(g_106690fc + 0x108u);
    *out_eax = eax;
    *out_edx = edx;
    t9 = XI_CALL_AT(-4, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&g_106690cc));
    t10 = (uint32_t)(*out_edx);
    *out_edx = t10;
    return t9;
L_1024a0cc:;
    *out_ecx = ecx;
    *out_edx = edx;
    t11 = ((struct o_1024a070_v39 *)sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(arg1, out_edx));
    t12 = (uint32_t)(*out_ecx);
    t13 = (uint32_t)(*out_edx);
    if (t11 == 0)
    {
        eax = (uintptr_t)t11;
        ecx = t12;
        edx = t13;
    }
    else
    {
        eax = (uintptr_t)t11;
        ecx = t12;
        esi = (uintptr_t)t11;
        t14 = ((struct o_1024a070_v39 *)esi)->a_0[0].f_4;
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = t14;
        t15 = (sound_command_play_effect_shared_step(0u, t14, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t16 = (uint32_t)(*out_ecx);
        t17 = (uint32_t)(*out_edx);
        *out_ecx = t16;
        *out_edx = t17;
        t18 = XI_CALL_AT(-4, (uintptr_t)c_10249d60, 0x0u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 3u, (uintptr_t)((struct o_1024a070_v39 *)esi), (uintptr_t)0u, (uintptr_t)t14);
        t19 = (uint32_t)(*out_ecx);
        t20 = (uint32_t)(*out_edx);
        eax = t18;
        ecx = t19;
        edx = t20;
    }
L_1024a0ef:;
    *out_eax = eax;
    *out_edx = edx;
    t21 = XI_CALL_AT(-4, (uintptr_t)g_10329188, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)ecx, (uintptr_t)(&g_106690cc));
    t22 = (uint32_t)(*out_edx);
    *out_edx = t22;
    return t21;
}

#undef sound_command_set_listener_a_step_se_open_wave_file_shared_step_a
#undef sound_command_play_effect_shared_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_do_sound_command_play_effect_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) se_do_sound_command_play_effect_shared_step((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
