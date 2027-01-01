/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b63a0 */
#define XI_TYPED
#include "XiEvent_CodeSendEventUpdate_100b63a0.h"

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
void XiEvent_CodeSendEventUpdate(uintptr_t self, uintptr_t *out_eax)
{
    XI_ENTER
    uintptr_t reg_ecx = self;
    uintptr_t reg_edx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    t1 = ((uint32_t)self & 0xffff0000u) | ((struct o_100b63a0_0 *)self)->f_256;
    t2 = ((struct o_100b63a0_0 *)self)->f_20->a_1[(uint16_t)t1];
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t1;
        edx = (uintptr_t)((struct o_100b63a0_0 *)self)->f_20;
        goto L_100b63e2;
    }
    eax = t2;
    ecx = t1;
    if (eax == 1u)
    {
        eax = eax - 1u;
        if (g_104855a8 == 0u)
        {
            ((struct o_100b63a0_0 *)self)->f_256 = (uint16_t)((uint16_t)(ecx + 2u));
        }
    }
L_100b63d8:;
    ((struct o_100b63a0_0 *)self)->f_25a = (uint8_t)1u;
    return;
L_100b63e2:;
    *out_eax = eax;
    t3 = ((uint32_t)SendPendingTag(-12, reg_edx, &reg_ecx, &reg_edx));
    if (((uint8_t)t3) == 0u)
    {
        goto L_100b63d8;
    }
    g_104855a8 = (uint8_t)1u;
    ((struct o_100b63a0_0 *)self)->f_256 = (uint16_t)((uint16_t)(((struct o_100b63a0_0 *)self)->f_256 + 2u));
    return;
}

#undef SendPendingTag

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeSendEventUpdate(a0, a1, a2) (XI_SP(a1) XiEvent_CodeSendEventUpdate((uintptr_t)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2)))
