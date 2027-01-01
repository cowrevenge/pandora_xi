/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10260150 */
#define XI_TYPED
#include "CBaseVideoRenderer_OnRenderEnd_10260150.h"
#include "CBaseVideoRenderer_ThrottleWait_102600b0.h"

uintptr_t CBaseVideoRenderer_OnRenderEnd(struct o_10260150_0 *self, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t eax;
    uintptr_t ecx;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uint32_t t4;
    t1 = XI_CALL_AT(0, (uintptr_t)g_10329400, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 1u, (uintptr_t)self);
    if (((int32_t)(((uint32_t)t1 * 0x2710u) - ((uint32_t)self->f_fc * 0x2710u))) < ((int32_t)((uint32_t)self->f_f4 * 2u)))
    {
        eax = self->f_f4;
        ecx = ((uint32_t)t1 * 0x2710u) - ((uint32_t)self->f_fc * 0x2710u);
        goto L_10260187;
    }
    eax = self->f_f4;
    ecx = ((uint32_t)t1 * 0x2710u) - ((uint32_t)self->f_fc * 0x2710u);
    if (((int32_t)ecx) >= ((int32_t)((uint32_t)self->f_f8 * 2u)))
    {
        edx = (uint32_t)self->f_f8 * 2u;
        goto L_1026019b;
    }
L_10260187:;
    t2 = (uint32_t)(((int32_t)((((uint32_t)eax * 3u) + (uint32_t)ecx) + (((uint32_t)(((int32_t)(((uint32_t)eax * 3u) + (uint32_t)ecx)) >> 0x1fu)) & 3u))) >> 2u);
    self->f_f4 = t2;
    edx = ((uint32_t)(((int32_t)(((uint32_t)eax * 3u) + (uint32_t)ecx)) >> 0x1fu)) & 3u;
    eax = t2;
L_1026019b:;
    self->f_f8 = ecx;
    *out_eax = eax;
    t3 = (XI_AT(-8) CBaseVideoRenderer_ThrottleWait((struct o_102600b0_0 *)self));
    t4 = (uint32_t)(*out_edx);
    *out_edx = t4;
    return t3;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseVideoRenderer_OnRenderEnd(a0, a1, a2, a3) ((uint32_t)(uintptr_t)(XI_SP(a1) CBaseVideoRenderer_OnRenderEnd((struct o_10260150_0 *)(uintptr_t)(a0), (uintptr_t *)(uintptr_t)(a2), (uintptr_t *)(uintptr_t)(a3))))
