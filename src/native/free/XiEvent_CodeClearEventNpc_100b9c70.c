/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100b9c70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiEvent_CodeClearEventNpc_100b9c70.h"
#include "XiActor_clear_event_npc_mode_10087db0.h"
#include "XiAtelBuff_fn_10092900_10092900.h"

void XiEvent_CodeClearEventNpc(uint32_t param_1, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in0_esi = (*out_esi);
    uint32_t in_esi = in0_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, param_1 + 2u)) * 4u)) != 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, param_1 + 2u));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, param_1 + 2u)) * 4u));
        *out_eax = eax;
        *out_edx = in_edx;
        XiActor_clear_event_npc_mode(XI_CAST(uint32_t *, ecx)); t1 = 0u;
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
        XiAtelBuff_fn_10092900(XI_CAST(struct XiAtelBuff *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, param_1 + 2u)) * 4u))), edx, (*out_esi), (pnx_sp0_src - 0x8u), out_edx);
    }
    t3 = xi_ld16(XI_PTR(unsigned char *, param_1 + 0x256u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x256u), (uint16_t)((uint16_t)(t3 + 1u)));
    *out_esi = in_esi;
    return;
}
