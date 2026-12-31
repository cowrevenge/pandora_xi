/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024a370 */
#define XI_TYPED
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_1024a370.h"
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step_a_1024a260.h"

/* not converted yet: se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step */
#ifdef XI_JUDGE32
#include "se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step_1024a2c0.h"
#ifdef XI_STACK
#define se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a10, a11, a12, a13) ((uintptr_t)(uint32_t)(se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step(sp, ...) (se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step)(__VA_ARGS__)
#endif
struct o_1024a370_v48 *se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step(void *self, uint32_t arg1, uintptr_t arg2, uintptr_t arg3, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    if (arg3 == 0)
    {
        ecx = (uintptr_t)self;
        edx = in_edx;
        goto L_1024a38e;
    }
    *out_ecx = (uintptr_t)self;
    *out_edx = in_edx;
    t1 = (se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step_a(arg2, arg3, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        goto L_1024a3ea;
    }
    ecx = t2;
    edx = t3;
L_1024a38e:;
L_1024a395:;
    eax = g_106690c8;
    esi = g_106690c8 + 0x1310u;
L_1024a3a0:;
    if (((uint32_t)esi - 0xf4u) < (uint32_t)eax)
    {
        esi = (uint32_t)esi - 0xf4u;
        goto L_1024a3bb;
    }
    esi = (uint32_t)esi - 0xf4u;
    if (((struct o_1024a370_v15 *)esi)->f_c0 == 0u)
    {
        ecx = ((struct o_1024a370_v15 *)esi)->f_c0;
        goto L_1024a3bb;
    }
    if (((struct o_1024a370_v15 *)esi)->f_48 != 0u)
    {
        ecx = ((struct o_1024a370_v15 *)esi)->f_48;
        goto L_1024a3bf;
    }
    ecx = ((struct o_1024a370_v15 *)esi)->f_48;
L_1024a3bb:;
    if (arg1 == 1u)
    {
        goto L_1024a3c5;
    }
L_1024a3bf:;
    if ((uint32_t)esi >= (uint32_t)eax)
    {
        goto L_1024a3a0;
    }
L_1024a3c9:;
    if (((int8_t)arg3) < 0)
    {
        goto L_1024a3df;
    }
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step(-24, 0x0u, arg2, eax, in_ebp, in_ebx, ecx, in_edi, edx, esi, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_esi);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0)
    {
        ecx = t5;
        edx = t6;
        goto L_1024a395;
    }
    eax = g_106690c8;
L_1024a3df:;
    if ((uint32_t)esi < (uint32_t)eax)
    {
        goto L_1024a3ea;
    }
L_1024a3e3:;
    return (struct o_1024a370_v48 *)esi;
L_1024a3c5:;
    if ((uint32_t)esi >= (uint32_t)eax)
    {
        goto L_1024a3e3;
    }
    goto L_1024a3c9;
L_1024a3ea:;
    return 0;
    return ((struct o_1024a370_v48 *)eax);
}

#undef se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step_inner_step

/* the judge's shim includes this file and calls it with 32-bit words */
#define se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10) ((uint32_t)(uintptr_t)(XI_SP(a8) se_wave_check_magic_step_bgm_stream_open_wave_file_shared_step((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10))))
