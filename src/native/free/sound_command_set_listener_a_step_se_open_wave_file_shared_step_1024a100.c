/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024a100 */
#define XI_TYPED
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_1024a100.h"
#include "se_open_wave_file_shared_step_10249c80.h"
#include "sound_cache_evict_shared_step_shared_step_10249cb0.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_a_10249d30.h"

void sound_command_set_listener_a_step_se_open_wave_file_shared_step(void *self, uint32_t arg1, uintptr_t arg2, uintptr_t in_edx, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    struct o_1024a100_v35 *esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t2;
    struct o_1024a100_t3 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    struct o_1024a100_t3 *t7;
    struct o_1024a100_v35 *t8;
    uintptr_t t9;
    *out_edx = in_edx;
    XI_CALL_AT(-4, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (arg1 != 0u)
    {
        ecx = t1;
        edx = t2;
        goto L_1024a16d;
    }
    eax = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
    ecx = *((uintptr_t *)&g_10668c78.a_0[0].p_450);
L_1024a120:;
    if (((struct o_10246180_v4 *)eax)->f_4 == 0)
    {
        goto L_1024a12f;
    }
    if (((struct o_10246180_v4 *)eax)->f_c4 == arg2)
    {
        edx = arg2;
        goto L_1024a197;
    }
L_1024a12f:;
    if ((uintptr_t)((((struct o_10246180_v4 *)eax) + (1))) < ((uint32_t)ecx + 0x1310u))
    {
        eax = (uintptr_t)((((struct o_10246180_v4 *)eax) + (1)));
        goto L_1024a120;
    }
    *out_ecx = ecx;
    t3 = ((struct o_1024a100_t3 *)sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(arg2, out_edx));
    t4 = (*out_ecx);
    if (t3 == 0)
    {
        eax = (uintptr_t)t3;
        ecx = t4;
        edx = (uintptr_t)t3;
        goto L_1024a197;
    }
    ecx = t4;
    edx = (uintptr_t)t3;
    if (((struct o_1024a100_t3 *)edx)->a_0[0].f_8 != 0)
    {
        eax = ((struct o_1024a100_t3 *)edx)->a_0[0].f_8;
        goto L_1024a197;
    }
    eax = ((struct o_1024a100_t3 *)edx)->a_0[0].f_8;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)((struct o_1024a100_t3 *)edx);
    t5 = se_open_wave_file_shared_step();
    t6 = (*out_ecx);
    t7 = ((struct o_1024a100_t3 *)(*out_edx));
    t7->a_0[0].f_8 = 1u;
    XI_CALL_AT(-4, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t6, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    return;
L_1024a16d:;
    *out_ecx = ecx;
    *out_edx = edx;
    t8 = ((struct o_1024a100_v35 *)sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(arg2, out_edx));
    t9 = (*out_ecx);
    t10 = (*out_edx);
    if (t8 == 0)
    {
        eax = (uintptr_t)t8;
        ecx = t9;
        edx = t10;
    }
    else
    {
        ecx = t9;
        edx = t10;
        esi = t8;
        if (((int32_t)esi->a_0[0].f_8) <= 0)
        {
            eax = esi->a_0[0].f_8;
        }
        else
        {
            eax = esi->a_0[0].f_8;
            *out_eax = eax;
            *out_ecx = ecx;
            *out_edx = edx;
            t11 = sound_cache_evict_shared_step_shared_step(eax, (*out_eax));
            t12 = (*out_ecx);
            t13 = (*out_edx);
            esi->a_0[0].f_8 = 0u;
            eax = t11;
            ecx = t12;
            edx = t13;
        }
    }
L_1024a197:;
    XI_CALL_AT(-4, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)(((struct o_106690cc *)&g_10668c78.a_0[0].p_454)));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_a_step_se_open_wave_file_shared_step(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a4) sound_command_set_listener_a_step_se_open_wave_file_shared_step((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
