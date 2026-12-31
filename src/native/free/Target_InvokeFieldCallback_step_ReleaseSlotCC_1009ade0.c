/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009ade0 */
#define XI_TYPED
#include "Target_InvokeFieldCallback_step_ReleaseSlotCC_1009ade0.h"
#include "XiAtelBuff_fn_10092710_10092710.h"

/* not converted yet: RecvWeather */
#ifdef XI_JUDGE32
#include "RecvWeather_10086fe0.h"
#define RecvWeather(a0, a1) (RecvWeather)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1))
#else
extern void RecvWeather(uintptr_t, uintptr_t *);
#endif
/* not converted yet: Acter_GetPartnerIfKind */
#ifdef XI_JUDGE32
#include "Acter_GetPartnerIfKind_100983a0.h"
#define Acter_GetPartnerIfKind(a0, a1, a2) (Acter_GetPartnerIfKind)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void Acter_GetPartnerIfKind(uintptr_t, uintptr_t *, uintptr_t *);
#endif
void Target_InvokeFieldCallback_step_ReleaseSlotCC(struct o_1009ade0_0 *self, uint32_t arg4, uint32_t arg5, uintptr_t arg6, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uintptr_t in_esi, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t edx;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    if (arg1 != 0)
    {
        t1 = self->f_134;
        if (((uint32_t)t1 >> 0x14u) & 1u == arg1)
        {
            eax = t1;
            if (arg2 != (((uint32_t)eax >> 0x15u) & 0xfu))
            {
                eax = ((uint32_t)eax >> 0x15u) & 0xfu;
                if (arg3 != ((uint8_t)self->f_138_4))
                {
                    edx = (uint8_t)self->f_138_4;
                    (XI_AT(-20) XiAtelBuff_fn_10092710(0u, (struct o_10092710_1 *)self, (uint32_t)eax, in_esi, (struct o_10092710_1 *)in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_esi));
                }
            }
        }
    }
    t2 = self->f_134;
    self->f_138_1 = (uint8_t)((uint8_t)arg3);
    t3 = ((((arg2 << 0x15u) ^ (uint32_t)t2) & 0x1e00000u) ^ ((((uint32_t)arg1 << 0x14u) ^ (uint32_t)t2) & 0x100000u)) ^ (uint32_t)t2;
    t4 = self->f_138_4;
    self->f_134 = t3;
    t5 = ((((arg5 << 0xcu) ^ (uint32_t)t4) & 0x3ff000u) ^ (((arg4 << 8u) ^ (uint32_t)t4) & 0xf00u)) ^ (uint32_t)t4;
    self->f_138_4 = t5;
    *out_edx = arg6;
    t6 = self->f_138_4;
    t7 = (RecvWeather(arg6, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_edx);
    self->f_2a6 = (uint16_t)((uint16_t)t7);
    t9 = (Acter_GetPartnerIfKind((uintptr_t)self, &pnx_callee_eax, out_edx), (uint32_t)pnx_callee_eax);
    if (t9 == 0u)
    {
        self->f_134 = (uint32_t)((uint32_t)self->f_134 & 0xffefffffu);
    }
    return;
}

#undef RecvWeather
#undef Acter_GetPartnerIfKind

/* the judge's shim includes this file and calls it with 32-bit words */
#define Target_InvokeFieldCallback_step_ReleaseSlotCC(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) Target_InvokeFieldCallback_step_ReleaseSlotCC((struct o_1009ade0_0 *)(uintptr_t)(a0), (a1), (a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
