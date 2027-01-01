/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bbf80 */
#define XI_TYPED
#include "XiEvent_CodeUnknownC2_100bbf80.h"
#include "XiEvent_getwork_100af4b0.h"
#include "XiEvent_setwork_100af310.h"
#include "gc_count_party_members_100e9850.h"

/* not converted yet: XiEvent_CodeUnknownC2_inner_step */
#ifdef XI_JUDGE32
#include "XiEvent_CodeUnknownC2_inner_step_100e98b0.h"
#ifdef XI_STACK
#define XiEvent_CodeUnknownC2_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(XiEvent_CodeUnknownC2_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8)))
#else
#define XiEvent_CodeUnknownC2_inner_step(sp, a0, a1, a2, a3, a4, a5, a6, a8) ((uintptr_t)(uint32_t)(XiEvent_CodeUnknownC2_inner_step)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8)))
#endif
#else
extern uintptr_t XiEvent_CodeUnknownC2_inner_step(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define XiEvent_CodeUnknownC2_inner_step(sp, ...) (XiEvent_CodeUnknownC2_inner_step)(__VA_ARGS__)
#endif
void XiEvent_CodeUnknownC2(uintptr_t self, uintptr_t in_ebx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_8 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10010020_4 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = ((uint32_t)self & 0xffff0000u) | ((struct o_100b6440_1 *)self)->f_256;
    t2 = ((struct o_100b1fa0_t3 *)((struct o_100b6440_1 *)self)->f_20)->a_1[(uint16_t)t1];
    if (t2 == 1u)
    {
        eax = t2 - 1u;
        ecx = t1;
        edx = ((struct o_100b6440_1 *)self)->f_20;
        goto L_100bbfd9;
    }
    eax = t2 - 1u;
    ecx = t1;
    edx = ((struct o_100b6440_1 *)self)->f_20;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_100bbfb0;
    }
    ((struct o_100b6440_1 *)self)->f_256 = (uint16_t)((uint16_t)(ecx + 2u));
    return;
L_100bbfb0:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        t3 = ((XI_AT(-16) XiEvent_getwork(2u, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t4 = (*out_ecx);
    t5 = (*out_edx);
    *out_edx = t5;
    {
        l_8.f_0 = in_esi;
        t6 = XiEvent_CodeUnknownC2_inner_step(-20, 0x0u, 0u, t3, (*out_eax), (*out_ecx), (*out_edx), reg_esi, &pnx_callee_esi);
    }
    t7 = (*out_edx);
    {
        pnx_callee_eax = (*out_eax);
        *out_ecx = self;
        ((XI_AT(-20) XiEvent_setwork(4u, t6, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    ((struct o_100b6440_1 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b6440_1 *)self)->f_256 + 6u));
    return;
L_100bbfd9:;
    *out_eax = eax;
    *out_edx = edx;
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        t8 = (gc_count_party_members(0, &pnx_callee_eax), pnx_callee_eax);
    }
    t9 = (*out_edx);
    {
        pnx_callee_eax = (uint32_t)(*out_eax);
        *out_ecx = self;
        ((XI_AT(-20) XiEvent_setwork(2u, t8, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    ((struct o_100b6440_1 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b6440_1 *)self)->f_256 + 4u));
    return;
}

#undef XiEvent_CodeUnknownC2_inner_step
#undef l_8

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeUnknownC2(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a3) XiEvent_CodeUnknownC2((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
