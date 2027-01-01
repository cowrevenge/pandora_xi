/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100baa60 */
#define XI_TYPED
#include "XiEvent_CodeWaitServerResponse_100baa60.h"
#include "XiEvent_setwork_100af310.h"

/* not converted yet: SendPendingTag */
#ifdef XI_JUDGE32
#include "SendPendingTag_100a0510.h"
#ifdef XI_STACK
#define SendPendingTag(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(SendPendingTag)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#else
#define SendPendingTag(sp, a0, a2, a3) ((uintptr_t)(uint32_t)(SendPendingTag)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3)))
#endif
#else
extern uintptr_t SendPendingTag(uintptr_t, uintptr_t *, uintptr_t *);
#define SendPendingTag(sp, ...) (SendPendingTag)(__VA_ARGS__)
#endif
void XiEvent_CodeWaitServerResponse(struct o_100baa60_0 *param_1, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t in_ebx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    struct o_100baa60_v8 *t7;
    t1 = param_1->f_20->a_1[param_1->f_256];
    if (t1 == 0u)
    {
        edx = t1;
        goto L_100baabc;
    }
    eax = t1;
    if (((uint32_t)eax) != 1u)
    {
        goto L_100bab0e;
    }
    if (!(param_1->f_260->f_180 & 1u))
    {
        eax = (uintptr_t)param_1->f_260;
        t2 = ((struct o_100baa60_v8 *)eax)->f_184;
        {
            pnx_callee_eax = (*out_eax);
            *out_ecx = (uintptr_t)param_1;
            ((XI_AT(-20) XiEvent_setwork(2u, t2, (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        }
        t3 = param_1->f_256;
        param_1->f_256 = (uint16_t)((uint16_t)(t3 + 4u));
    }
L_100baab3:;
    param_1->f_25a = (uint8_t)1u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100baabc:;
    if (param_1->f_260->f_180 & 1u)
    {
        eax = param_1->f_260->f_180;
        ecx = (uintptr_t)param_1->f_260;
        goto L_100baae4;
    }
    eax = param_1->f_260->f_180;
    ecx = (uintptr_t)param_1->f_260;
    t4 = ((((uint32_t)eax) & 0xffffff00u) | (((uint32_t)eax) & 0xfeu)) ^ 1u;
    ((struct o_100baa60_v8 *)ecx)->f_180 = t4;
    param_1->f_25a = (uint8_t)1u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100baae4:;
    *out_eax = (uint32_t)eax;
    t5 = ((uint32_t)SendPendingTag(-12, (*out_edx), out_ecx, out_edx));
    eax = t5;
    if (((uint8_t)((uint32_t)eax)) == 0u)
    {
        goto L_100baab3;
    }
    t6 = param_1->f_256;
    t7 = param_1->f_260;
    param_1->f_256 = (uint16_t)((uint16_t)(t6 + 2u));
    t7->f_184 = 0u;
    param_1->f_25a = (uint8_t)1u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    return;
L_100bab0e:;
    param_1->f_25a = (uint8_t)1u;
    reg_ebx = in_ebx;
    *out_esi = in_esi;
    return;
}

#undef SendPendingTag

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeWaitServerResponse(a0, a1, a2, a3, a4, a5, a6) (XI_SP(a2) XiEvent_CodeWaitServerResponse((struct o_100baa60_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6)))
