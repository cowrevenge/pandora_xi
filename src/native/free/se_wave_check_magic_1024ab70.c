/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024ab70 */
#define XI_TYPED
#include "se_wave_check_magic_1024ab70.h"
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_1024a460.h"
#include "sound_command_set_listener_a_step_se_open_wave_file_inner_step_1024a7c0.h"

uintptr_t se_wave_check_magic(uintptr_t param_1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uintptr_t arg_0x4, uint32_t arg_0x8, struct o_1024a460_21 *arg_0x10, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    *out_eax = (uintptr_t)((struct o_1024a460_v265 **)param_1);
    uint32_t iVar1;
    uintptr_t psVar2;
    _Bool bVar3;
    if (((struct o_1024a460_v265 **)param_1) == 0)
    {
        return 0;
    }
    iVar1 = 3;
    bVar3 = 1;
    psVar2 = (uintptr_t)(&g_10388c8c);
    do
    {
        if (iVar1 == 0)
        {
            break;
        }
        iVar1 = iVar1 + (-1);
        bVar3 = (*((uint16_t *)param_1)) == (*((uint16_t *)psVar2));
        param_1 = (uintptr_t)(((uint16_t *)param_1) + (1));
        psVar2 = (uintptr_t)(((uint16_t *)psVar2) + (1));
    }
    while (bVar3);
    if (bVar3)
    {
        return ((XI_AT(0) sound_command_set_listener_a_step_se_open_wave_file_inner_step(0u, (void *)((struct o_101177d0_v719 *)(*out_ecx)), (uintptr_t)((struct o_101177d0_v719 *)(*out_ecx)), (struct o_1024a7c0_3 *)((struct o_101177d0_v719 *)(*out_edx)), (void *)((struct o_1024a460_v265 **)(*out_eax)), arg_0x4, arg_0x8, in_ebp, in_ebx, in_edi, (uintptr_t)((struct o_101177d0_v719 *)(*out_edx)), in_esi, in_ebp, (struct o_1024a460_21 *)in_ebx, in_edi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
        return 1;
    }
    return ((XI_AT(0) se_wave_check_magic_step_bgm_stream_open_wave_file(0u, (void *)((struct o_101177d0_v719 *)(*out_ecx)), (uintptr_t)((struct o_101177d0_v719 *)(*out_ecx)), (uintptr_t)((struct o_101177d0_v719 *)(*out_edx)), (uintptr_t)((uint16_t *)param_1), arg_0x4, arg_0x8, in_ebp, in_ebx, in_edi, (uintptr_t)((struct o_101177d0_v719 *)(*out_edx)), in_esi, in_of, in_pf, in_sf, in_zf, (struct o_1024a460_16 *)in_ebp, (struct x_KaCompass *)in_ebx, (struct o_10001e70_v183 *)in_edi, (struct o_1024a370_v48 *)in_esi, (uintptr_t)arg_0x10, out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (*out_eax));
    return 1;
    return 0;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_wave_check_magic(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15) ((uint32_t)(uintptr_t)(XI_SP(a9) se_wave_check_magic((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (uintptr_t)(uintptr_t)(a10), (a11), (struct o_1024a460_21 *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15))))
