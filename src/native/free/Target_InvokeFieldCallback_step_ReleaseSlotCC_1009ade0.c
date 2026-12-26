/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1009ade0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Target_InvokeFieldCallback_step_ReleaseSlotCC_1009ade0.h"
#include "Acter_GetPartnerIfKind_100983a0.h"
#include "RecvWeather_10086fe0.h"
#include "XiAtelBuff_fn_10092710_10092710.h"

void Target_InvokeFieldCallback_step_ReleaseSlotCC(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
        t1 = xi_ld32(self + (308));
        if ((t1 >> 0x14u & 1u) == arg1)
        {
            eax = t1;
            if (arg2 != (eax >> 0x15u & 0xfu))
            {
                eax = eax >> 0x15u & 0xfu;
                if (arg3 != (uint8_t)xi_ld32(self + (312)))
                {
                    edx = (uint8_t)xi_ld32(self + (312));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
                    (XiAtelBuff_fn_10092710(0u, (struct XiAtelBuff *)(uintptr_t)(uintptr_t)(self), eax, in_esi, in_esi, (pnx_esp - 0x4u), &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_esi), pnx_callee_eax);
                }
            }
        }
    }
    t2 = xi_ld32(self + (308));
    xi_st8(self + (312), (uint8_t)((uint8_t)arg3));
    t3 = ((arg2 << 0x15u ^ t2) & 0x1e00000u) ^ ((arg1 << 0x14u ^ t2) & 0x100000u) ^ t2;
    t4 = xi_ld32(self + (312));
    xi_st32(self + (308), (uint32_t)(t3));
    t5 = ((arg5 << 0xcu ^ t4) & 0x3ff000u) ^ ((arg4 << 8u ^ t4) & 0xf00u) ^ t4;
    xi_st32(self + (312), (uint32_t)(t5));
    *out_edx = arg6;
    t6 = xi_ld32(self + (312));
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = (RecvWeather(arg6, &pnx_callee_eax), pnx_callee_eax);
    t8 = (*out_edx);
    xi_st16(self + (678), (uint16_t)((uint16_t)t7));
    t9 = (uint32_t)(uintptr_t)((Acter_GetPartnerIfKind((uint32_t)(uintptr_t)(self), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax));
    if (t9 == 0u)
    {
        xi_st32(self + (308), (uint32_t)(xi_ld32(self + (308)) & 0xffefffffu));
    }
    return;
}
