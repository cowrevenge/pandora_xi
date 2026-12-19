/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ZoneMap_set_zone_id_10178d90.h"
#include "CMoResource_FindOrCreateTask_100730e0.h"
#include "identity_arg_passthrough_10178dd0.h"

uint32_t ZoneMap_set_zone_id(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (identity_arg_passthrough(edx, &pnx_callee_eax), 0u);
    t2 = (*out_edx);
    CMoResource_FindOrCreateTask(0u, arg1, t1, in_eax, in_ecx, in_edi, edx, in_esi, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_esi = in_esi;
    return arg1;
    return 0u;
}
