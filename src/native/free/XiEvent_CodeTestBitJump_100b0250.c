/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0250 */
#define XI_TYPED
#include "XiEvent_CodeTestBitJump_100b0250.h"
#include "XiEvent_getwork_100af4b0.h"

/* not converted yet: getworkofs_7XiEventFii_native */
#ifdef XI_JUDGE32
#include "getworkofs_7XiEventFii_native_100af4c0.h"
#ifdef XI_STACK
#define getworkofs_7XiEventFii_native(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(getworkofs_7XiEventFii_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#else
#define getworkofs_7XiEventFii_native(sp, a0, a1, a2, a3, a4, a5, a7, a8, a9, a10, a11, a12, a13, a14) ((uintptr_t)(uint32_t)(getworkofs_7XiEventFii_native)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a7), (a8), (a9), (a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14)))
#endif
#else
extern uintptr_t getworkofs_7XiEventFii_native(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define getworkofs_7XiEventFii_native(sp, ...) (getworkofs_7XiEventFii_native)(__VA_ARGS__)
#endif
/* not converted yet: XiEvent_eventgetcode */
#ifdef XI_JUDGE32
#include "XiEvent_eventgetcode_100afa90.h"
#define XiEvent_eventgetcode(a0, a1, a2) (XiEvent_eventgetcode)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_eventgetcode(uintptr_t, uintptr_t, uintptr_t *);
#endif
void XiEvent_CodeTestBitJump(struct o_100b0250_0 *param_1, uintptr_t in_eax, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = in_eax;
    uintptr_t reg_ecx = (uintptr_t)param_1;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uintptr_t eax;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    *out_edx = in_edx;
    {
        pnx_callee_eax = reg_eax;
        reg_ecx = (uintptr_t)param_1;
        t1 = ((XI_AT(-16) XiEvent_getwork(3u, reg_esi, &pnx_callee_eax, &reg_ecx, out_edx)), pnx_callee_eax);
    }
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
    reg_eax = (uint32_t)(((int32_t)eax) >> 5u);
    t3 = getworkofs_7XiEventFii_native(-20, 0x0u, (uintptr_t)param_1, (uint32_t)(((int32_t)eax) >> 5u), (*out_edx), reg_esi, reg_esi, 1u, pnx_callee_st, &pnx_callee_top, 0x27fu, &pnx_callee_eax, &reg_ecx, out_edx, &pnx_callee_esi);
    edi = eax;
    eax = t3;
    if (((1u << ((uint32_t)edi & 0x1fu)) & (uint32_t)eax) == 0u)
    {
        edx = 1u << ((uint32_t)edi & 0x1fu);
        goto L_100b0285;
    }
    t4 = param_1->f_256;
    param_1->f_256 = (uint16_t)((uint16_t)(t4 + 7u));
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_100b0285:;
    reg_eax = eax;
    t5 = (XiEvent_eventgetcode((uintptr_t)param_1, 5u, &pnx_callee_eax), pnx_callee_eax);
    eax = t5;
    param_1->f_256 = (uint16_t)((uint16_t)eax);
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}

#undef getworkofs_7XiEventFii_native
#undef XiEvent_eventgetcode

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeTestBitJump(a0, a1, a2, a3, a4) (XI_SP(a3) XiEvent_CodeTestBitJump((struct o_100b0250_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a4)))
