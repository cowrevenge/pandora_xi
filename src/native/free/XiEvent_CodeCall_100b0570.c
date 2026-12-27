/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100b0570 */
#define XI_TYPED
#include "XiEvent_CodeCall_100b0570.h"

/* not converted yet: XiEvent_eventgetcode */
#ifdef XI_JUDGE32
#include "XiEvent_eventgetcode_100afa90.h"
#define XiEvent_eventgetcode(a0, a1, a2) (XiEvent_eventgetcode)((uint32_t *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void XiEvent_eventgetcode(uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: XiEvent_XiEvent_log_printf */
#ifdef XI_JUDGE32
#include "XiEvent_XiEvent_log_printf_100b0510.h"
#define XiEvent_XiEvent_log_printf(a0, a1, a2, a3) (XiEvent_XiEvent_log_printf)((struct XiEvent *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00))
#else
extern void XiEvent_XiEvent_log_printf(uintptr_t, uintptr_t, uintptr_t, uintptr_t);
#endif
void XiEvent_CodeCall(struct o_100afcf0_0 *self, uint32_t in_eax, uint32_t in_edx, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uint32_t t1;
    uintptr_t t2;
    uint32_t t3;
    t1 = (in_eax & 0xffff0000u) | ((uint16_t)(self->f_256 + 3u));
    *out_edx = in_edx;
    XiEvent_eventgetcode((uintptr_t)self, 1u, &pnx_callee_eax);
    t2 = pnx_callee_eax;
    t3 = (uint32_t)(*out_edx);
    (XiEvent_XiEvent_log_printf((uintptr_t)self, t2, t1, t2), 0u);
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_CodeCall(a0, a1, a2, a3, a4) XiEvent_CodeCall((struct o_100afcf0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t *)(uintptr_t)(a4))
