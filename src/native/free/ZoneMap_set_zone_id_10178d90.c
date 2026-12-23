/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_set_zone_id_10178d90.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "identity_arg_passthrough_10178dd0.h"

uint32_t ZoneMap_set_zone_id(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_esp = pnx_sp0_src;
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    ;
    switch (pnx_entry)
    {
    case 0x10178da1u: self = XI_CAST(unsigned char *, (*out_ecx)); in_esi = machine_esi; goto E_10178da1;
    case 0x10178da8u: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_10178da8;
    case 0x10178daeu: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_esi = machine_esi; goto E_10178dae;
    default: break;
    }
E_10178d90:
    xi_st32(self + (64), (uint32_t)(arg2));
    if ((int32_t)arg2 >= 700) goto L_10178da8;
E_10178da1:
    if ((int32_t)arg2 < 600)
    {
        edx = arg2 + 0x64u;
        goto L_10178dae;
    }
L_10178da8: ;
E_10178da8:
    edx = arg2 + 0x144f7u;
L_10178dae: ;
E_10178dae:
    *out_eax = arg2;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (identity_arg_passthrough(edx, &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    CMoResource_FindOrCreateTask(0u, arg1, t1, in_edi, in_esi, in_edi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = in_esi;
    return arg1;
    return 0u;
}
