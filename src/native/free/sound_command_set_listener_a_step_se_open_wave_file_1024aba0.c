/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024aba0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sound_command_set_listener_a_step_se_open_wave_file_1024aba0.h"
#include "se_open_wave_file_10249e20.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_inner_step_1024a7c0.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_1024a100.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_shared_step_a_10249d30.h"

void sound_command_set_listener_a_step_se_open_wave_file(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = sound_command_set_listener_a_step_se_open_wave_file_shared_step_a(arg1, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = t1;
        goto L_1024abc4;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = se_open_wave_file(0u, arg1, in_af, in_cf, in_df, in_ebp, in_ebx, in_edi, esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 == 0u) goto L_1024abe6;
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t4;
L_1024abc4: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = (sound_command_set_listener_a_step_se_open_wave_file_shared_step(XI_CAST(unsigned char *, ecx), 1u, arg1, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    pnx_esp = pnx_sp0_src - 0x8u;
    *out_eax = (sound_command_set_listener_a_step_se_open_wave_file_inner_step(0u, XI_CAST(unsigned char *, arg3), xi_ld32(XI_PTR(unsigned char *, esi) + (0)), arg2, arg3, arg4, in_df, in_ebp, in_ebx, in_edi, arg2, esi, in_ebp, in_ebx, in_edi, esi, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
L_1024abe6: ;
    return;
}
