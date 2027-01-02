/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ab70 */
#define XI_TYPED
#include "se_wave_check_magic_1024ab70.h"
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_1024a460.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_inner_step_1024a7c0.h"

uintptr_t se_wave_check_magic(struct o_1024ab70_0 *param_1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t arg_0x4, void *arg_0x8, uintptr_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t arg_0xc)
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
    uintptr_t reg_esi = in_esi;
    uint32_t af;
    uint32_t cf;
    struct o_1024ab70_0 *eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t esi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (param_1 == 0)
    {
        goto L_1024ab9d;
    }
    eax = param_1;
    esi = (uintptr_t)eax;
    edi = (uintptr_t)(&g_10388c8c);
    ecx = 3u;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint16_t a = *((uint16_t *)esi);
            uint16_t b = *((uint16_t *)edi);
            uint16_t r = (uint16_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 15) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 15) & 1u;
            pf = PARITY(r);
        }
        esi = (uint32_t)esi + (0u ? (-2) : 2u);
        edi = (uint32_t)edi + (0u ? (-2) : 2u);
        ecx--;
        if (!zf)
        {
            break;
        }
    }
    param_1 = eax;
    if (!zf)
    {
        goto L_1024ab98;
    }
    *out_edx = 0u;
    {
        pnx_callee_eax = (uintptr_t)eax;
        *out_eax = ((XI_AT(0) sound_command_set_listener_a_step_se_open_wave_file_inner_step(0u, (void *)ecx, arg_0x10, (struct o_1024a7c0_3 *)param_1, arg_0x8, arg_0xc, 0u, reg_ebp, reg_ebx, reg_edi, 0u, reg_esi, reg_ebp, (struct o_1024a460_21 *)reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return (*out_eax);
L_1024ab98:;
    *out_edx = 0u;
    {
        pnx_callee_eax = (uintptr_t)eax;
        *out_eax = ((XI_AT(0) se_wave_check_magic_step_bgm_stream_open_wave_file(0u, (void *)ecx, (uintptr_t)param_1, (uintptr_t)arg_0x8, arg_0xc, 0u, 0u, reg_ebp, reg_ebx, reg_edi, 0u, reg_esi, in_of, in_pf, in_sf, in_zf, (struct o_1024a460_16 *)reg_ebp, (struct o_1002b390_4 *)reg_ebx, (struct o_10001520_v178 *)reg_edi, (struct o_1024a370_v48 *)reg_esi, arg_0x10, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    }
    return (*out_eax);
L_1024ab9d:;
    return (uint32_t)(*out_eax);
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_wave_check_magic(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16) ((uint32_t)(uintptr_t)(XI_SP(a9) se_wave_check_magic((struct o_1024ab70_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (a5), (a6), (a7), (a8), (a10), (void *)(uintptr_t)(a11), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a16))))
