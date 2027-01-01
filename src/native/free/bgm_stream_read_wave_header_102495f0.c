/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102495f0 */
#define XI_TYPED
#include "bgm_stream_read_wave_header_102495f0.h"
#include "fn_1031201e_1031201e.h"

/* not converted yet: bgm_beg_loop */
#ifdef XI_JUDGE32
#include "bgm_beg_loop_10249615.h"
#ifdef XI_STACK
#define bgm_beg_loop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(bgm_beg_loop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#else
#define bgm_beg_loop(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a20, a21, a22, a23, a24, a25, a26, a27) ((uintptr_t)(uint32_t)(bgm_beg_loop)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(a18), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24), (uint32_t *)(uintptr_t)(a25), (uint32_t *)(uintptr_t)(a26), (uint32_t *)(uintptr_t)(a27)))
#endif
#else
extern uintptr_t bgm_beg_loop(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define bgm_beg_loop(sp, ...) (bgm_beg_loop)(__VA_ARGS__)
#endif
uintptr_t bgm_stream_read_wave_header(struct o_102495f0_0 *param_1, struct o_10001e70_v187 *param_2, uintptr_t eax, uintptr_t ebp, uintptr_t in_eax, uintptr_t in_ebp, uint32_t arg_0x18, uint32_t arg_0x1c, uint32_t arg_0x20, uint32_t arg_0x24, uint32_t arg_0x34, uintptr_t *out_ebp)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-28)))
#define l_4 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10010020_4 l_1c;
    struct o_10010020_4 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = 0u;
    uintptr_t reg_edi = 0u;
    uintptr_t reg_edx = 0u;
    uintptr_t reg_esi = 0u;
    uint32_t self = 0u;
    uint32_t in_edx = 0u;
    uintptr_t v_eax;
    uintptr_t v_ebp;
    void *ecx;
    uint32_t edx;
    uintptr_t loc_4;
    uintptr_t t1;
    void *t2;
    uint32_t t3;
    reg_eax = (uintptr_t)param_2;
    reg_ecx = self;
    reg_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        t1 = ((XI_AT(-40) fn_1031201e((uintptr_t)param_2, (uintptr_t)(&g_1034f2d0), &pnx_callee_eax, &reg_ecx, &reg_edx)), pnx_callee_eax);
    }
    t2 = ((void *)reg_ecx);
    t3 = (uint32_t)reg_edx;
    v_eax = t1;
    ecx = t2;
    edx = t3;
    if (v_eax != 0)
    {
        v_ebp = v_eax;
        loc_4 = v_eax;
        goto L_10010249615;
    }
    *out_ebp = in_ebp;
    return v_eax;
L_10010249615:;
    l_1c.f_0 = in_ebp;
    l_4.f_0 = loc_4;
    *out_ebp = v_ebp;
    reg_edx = edx;
    {
        pnx_callee_eax = v_eax;
        return bgm_beg_loop(0, 0x0u, (uintptr_t)ecx, (uintptr_t)param_1, 0u, 0u, 0u, (*out_ebp), reg_ebx, reg_edi, edx, reg_esi, 0u, 0u, 0u, 0u, (*out_ebp), reg_ebx, reg_edi, reg_esi, (uintptr_t)param_2, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, &reg_edx, &pnx_callee_esi);
    }
}

#undef bgm_beg_loop
#undef l_1c
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define bgm_stream_read_wave_header(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12) ((uint32_t)(uintptr_t)(XI_SP(a6) bgm_stream_read_wave_header((struct o_102495f0_0 *)(uintptr_t)(a0), (struct o_10001e70_v187 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a7), (a8), (a9), (a10), (a11), (uintptr_t *)(uintptr_t)(a12))))
