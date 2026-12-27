/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ade0 */
#define XI_TYPED
#include "Target_InvokeFieldCallback_step_ReleaseSlotCC_1009ade0.h"
#include "Acter_GetPartnerIfKind_100983a0.h"
#include "RecvWeather_10086fe0.h"

/* not converted yet: XiAtelBuff_fn_10092710 */
#ifdef XI_JUDGE32
#include "XiAtelBuff_fn_10092710_10092710.h"
#define XiAtelBuff_fn_10092710(a0, a1, a2, a3, a4, a6, a7, a8) (XiAtelBuff_fn_10092710)((a0), (struct XiAtelBuff *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8))
#else
extern void XiAtelBuff_fn_10092710(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void Target_InvokeFieldCallback_step_ReleaseSlotCC(struct o_1009ade0_0 *self, uintptr_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uintptr_t arg3, void *in_esi, uintptr_t *out_edx)
{
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if (arg1 != 0u)
    {
        t1 = self->f_134;
        if (((t1 >> 0x14u) & 1u) == arg1)
        {
            eax = t1;
            if (arg2 != ((eax >> 0x15u) & 0xfu))
            {
                eax = (eax >> 0x15u) & 0xfu;
                if (arg3 != (uint8_t)self->f_138_4)
                {
                    edx = (uint8_t)self->f_138_4;
                    (XiAtelBuff_fn_10092710(0x0u, (uintptr_t)self, eax, (uintptr_t)in_esi, (uintptr_t)in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_esi), (uint32_t)pnx_callee_eax);
                }
            }
        }
    }
    t2 = self->f_134;
    self->f_138_1 = (uint8_t)((uint8_t)arg3);
    t3 = ((((arg2 << 0x15u) ^ t2) & 0x1e00000u) ^ (((arg1 << 0x14u) ^ t2) & 0x100000u)) ^ t2;
    t4 = self->f_138_4;
    self->f_134 = t3;
    t5 = ((((arg5 << 0xcu) ^ t4) & 0x3ff000u) ^ ((((uint32_t)arg4 << 8u) ^ t4) & 0xf00u)) ^ t4;
    self->f_138_4 = t5;
    *out_edx = arg6;
    t6 = self->f_138_4;
    t7 = (RecvWeather(arg6, &pnx_callee_eax), (uint32_t)pnx_callee_eax);
    t8 = (uint32_t)(*out_edx);
    self->f_2a6 = (uint16_t)((uint16_t)t7);
    t9 = (Acter_GetPartnerIfKind((struct o_100983a0_0 *)self, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    if (t9 == 0u)
    {
        self->f_134 = (uint32_t)(self->f_134 & 0xffefffffu);
    }
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define Target_InvokeFieldCallback_step_ReleaseSlotCC(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) Target_InvokeFieldCallback_step_ReleaseSlotCC((struct o_1009ade0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (void *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9))
