/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9c20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeSetEventNpc_100b9c20.h"
#include "XiActor_set_event_npc_mode_10087d80.h"
#include "XiAtelBuff_fn_10092900_10092900.h"
#include "XiEvent_getwork_100af4b0.h"

void XiEvent_CodeSetEventNpc(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u));
        *out_eax = eax;
        *out_edx = in_edx;
        { pnx_callee_eax = (*out_eax); reg_ecx = (uint32_t)(uintptr_t)(self); t1 = (XiEvent_getwork(1u, reg_esi, (pnx_sp0_src - 0xcu), &pnx_callee_eax, &reg_ecx, out_edx), pnx_callee_eax); }
        t2 = (*out_edx);
        XiActor_set_event_npc_mode(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u))), t1); t3 = 0u;
        XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)) * 4u))), xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 2u)), reg_esi, (pnx_sp0_src - 0x8u), out_edx);
    }
    xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u), (uint16_t)((uint16_t)(xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x256u)) + 3u)));
    return;
}
