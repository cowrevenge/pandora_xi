/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028bbf0 */
#define XI_TYPED
#include "game_in_file_sqshDraw_shared_step_1028bbf0.h"

/* not converted yet: SqgxShape_FillBuffers */
#ifdef XI_JUDGE32
#include "SqgxShape_FillBuffers_1028ab70.h"
#ifdef XI_STACK
#define SqgxShape_FillBuffers(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(SqgxShape_FillBuffers)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define SqgxShape_FillBuffers(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(SqgxShape_FillBuffers)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a9), (a10), (a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t SqgxShape_FillBuffers(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define SqgxShape_FillBuffers(sp, ...) (SqgxShape_FillBuffers)(__VA_ARGS__)
#endif
uintptr_t game_in_file_sqshDraw_shared_step(uintptr_t in_ebp, uintptr_t in_edi, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t ecx;
    if (((struct o_1024d2e0_v104 *)g_1099d200)->f_998 == 0)
    {
        goto L_1028bc04;
    }
    eax = g_1099d200;
    ecx = ((struct o_1024d2e0_v104 *)g_1099d200)->f_998;
    {
        *out_ecx = ecx;
        *out_edx = in_edx;
        *out_eax = (uintptr_t)((void *)SqgxShape_FillBuffers(0, 0x0u, eax, reg_ebp, reg_edi, reg_esi, reg_ebp, reg_edi, reg_esi, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return (*out_eax);
L_1028bc04:;
    return (*out_eax);
}

#undef SqgxShape_FillBuffers

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshDraw_shared_step(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a3) game_in_file_sqshDraw_shared_step((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
