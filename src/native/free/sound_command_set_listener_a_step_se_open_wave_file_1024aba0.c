/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024aba0 */
#define XI_TYPED
#include "sound_command_set_listener_a_step_se_open_wave_file_1024aba0.h"
#include "se_open_wave_file_10249e20.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_inner_step_1024a7c0.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_1024a100.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_a_10249d30.h"

void sound_command_set_listener_a_step_se_open_wave_file(void *self, uintptr_t arg4, uintptr_t arg1, void *arg2, void *arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    struct o_10249d30_v7 *t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(arg1, out_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0)
    {
        eax = (uintptr_t)t1;
        ecx = t2;
        edx = t3;
        esi = (uintptr_t)t1;
        goto L_1024abc4;
    }
    eax = (uintptr_t)t1;
    ecx = t2;
    edx = t3;
    *out_eax = (uintptr_t)((struct o_10249d30_v7 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10249d30_v7 *)(*out_eax));
        t4 = (XI_AT(-16) se_open_wave_file(0u, arg1, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0)
    {
        goto L_1024abe6;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t4;
L_1024abc4:;
    ((XI_AT(-20) sound_command_set_listener_a_step_se_open_wave_file_shared_step(((void *)ecx), 1u, arg1, edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    {
        pnx_callee_eax = (uintptr_t)((struct o_1024a460_v264 **)(*out_eax));
        ((XI_AT(-36) sound_command_set_listener_a_step_se_open_wave_file_inner_step(0u, arg3, arg4, (struct o_1024a7c0_3 *)(*((struct o_102b0a20_2 **)esi)), arg2, (uintptr_t)arg3, in_df, reg_ebp, reg_ebx, reg_edi, (uintptr_t)arg2, reg_esi, reg_ebp, (struct o_1024a460_21 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
L_1024abe6:;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define sound_command_set_listener_a_step_se_open_wave_file(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a16) sound_command_set_listener_a_step_se_open_wave_file((void *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (void *)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
