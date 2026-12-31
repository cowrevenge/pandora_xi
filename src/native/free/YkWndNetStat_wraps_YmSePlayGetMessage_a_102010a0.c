/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102010a0 */
#define XI_TYPED
#include "YkWndNetStat_wraps_YmSePlayGetMessage_a_102010a0.h"
#include "config_get_value_10193850.h"

/* not converted yet: YmSePlayGetMessage */
#ifdef XI_JUDGE32
#include "YmSePlayGetMessage_10038010.h"
#ifdef XI_STACK
#define YmSePlayGetMessage(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (YmSePlayGetMessage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#else
#define YmSePlayGetMessage(sp, a0, a1, a2, a4, a5, a6, a7, a8, a9) (YmSePlayGetMessage)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (a4), (a5), (a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9))
#endif
#else
extern void YmSePlayGetMessage(uintptr_t, uintptr_t, uintptr_t, double *, unsigned *, uint32_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YmSePlayGetMessage(sp, ...) (YmSePlayGetMessage)(__VA_ARGS__)
#endif
void YkWndNetStat_wraps_YmSePlayGetMessage_a(struct o_102010a0_0 *self, uintptr_t arg1, uint32_t in_edx, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t2;
    struct o_100363b0_v12 **t3;
    uint32_t t4;
    t1 = self->f_8;
    self->f_0 = arg1;
    if (((int32_t)arg1) <= ((int32_t)t1))
    {
        goto L_102010d5;
    }
    ecx = t1;
    *out_ecx = ecx;
    *out_edx = in_edx;
    t2 = (config_get_value(0x48u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    t3 = ((struct o_100363b0_v12 **)(*out_ecx));
    t4 = (uint32_t)(*out_edx);
    if (t2 == 0)
    {
        goto L_102010cc;
    }
    eax = t2;
    ecx = (uintptr_t)t3;
    edx = t4;
    (YmSePlayGetMessage(-8, (uintptr_t)((struct o_100363b0_v12 **)ecx), edx, 0u, pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    self->f_8 = self->f_0;
    return;
L_102010cc:;
    self->f_8 = self->f_0;
    return;
L_102010d5:;
    self->f_8 = self->f_0;
    return;
}

#undef YmSePlayGetMessage

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndNetStat_wraps_YmSePlayGetMessage_a(a0, a1, a2, a3, a4, a5) (XI_SP(a3) YkWndNetStat_wraps_YmSePlayGetMessage_a((struct o_102010a0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5)))
