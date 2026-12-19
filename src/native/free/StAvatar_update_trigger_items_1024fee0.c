/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024fee0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_update_trigger_items_1024fee0.h"
#include "StAvatar_ComputeRatioValue_10251430.h"
#include "StAvatar_GetOffset_1024ff70.h"
#include "StTrigger_ProcessOpcodesUpToTime_10252ce0.h"
#include "sqopSystemActivate_102531d0.h"

void StAvatar_update_trigger_items(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
;
    switch (pnx_entry)
    {
    case 0x1024fef2u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1024fef2;
    case 0x1024fef6u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1024fef6;
    case 0x1024fefbu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1024fefb;
    case 0x1024ff06u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024ff06;
    case 0x1024ff0du: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024ff0d;
    case 0x1024ff18u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024ff18;
    case 0x1024ff24u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024ff24;
    case 0x1024ff27u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024ff27;
    case 0x1024ff39u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024ff39;
    case 0x1024ff59u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1024ff59;
    case 0x1024ff5cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1024ff5c;
    case 0x1024ff65u: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); goto E_1024ff65;
    default: break;
    }
E_1024fee0:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = arg_0x4 + 0x160u;
    esi = arg_0x4;
    edi = 0u;
    loc_14 = in_ebx;
    loc_18 = in_esi;
    loc_1c = in_edi;
L_1024fef2: ;
E_1024fef2:
    if (ebx != 0u)
    {
E_1024fef6:
        if ((xi_ld8(XI_PTR(unsigned char *, ebx) + (0)) & 2u) != 0u)
        {
E_1024fefb:
            xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
            *out_ecx = ecx;
            *out_edx = edx;
            xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-28)));
            t1 = StAvatar_ComputeRatioValue(ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (*out_ecx), edi, (*out_edx), esi, &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            eax = t1;
            ecx = t2;
            edx = t3;
E_1024ff06:
            if (eax != 0u)
            {
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
            else
            {
E_1024ff0d:
                if ((int32_t)arg_0x4 < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (60)))
                {
                    eax = xi_ld32(XI_PTR(unsigned char *, esi) + (60));
                    ecx = arg_0x4;
E_1024ff18:
                    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi + 0x240u));
                    *out_edx = esi + 0x240u;
                    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
                    sqopSystemActivate(XI_CAST(unsigned char *, (*out_ecx)), esi + 0x240u, eax, (*out_edx), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                    t4 = (*out_edx);
                    edx = t4;
E_1024ff24: ;
                }
E_1024ff27:
                xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                xi_st32(pnx_sp0 + (-36), (uint32_t)(esi));
                t5 = arg_0x4;
                xi_st32(XI_PTR(unsigned char *, esi) + (60), (uint32_t)(t5));
                xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
                StAvatar_GetOffset(esi, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), edx, &pnx_callee_st, &pnx_callee_top, 0u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
E_1024ff39:
                xi_st32(pnx_sp0 + (-40), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-44), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
                t6 = arg_0x4;
                xi_st32(pnx_sp0 + (-48), (uint32_t)(t6));
                xi_st32(pnx_sp0 + (-52), (uint32_t)(edi != 0u));
                xi_st32(pnx_sp0 + (-56), (uint32_t)(esi + 0x240u));
                *out_ecx = edi != 0u;
                *out_edx = esi + 0x240u;
                xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-40)));
                StTrigger_ProcessOpcodesUpToTime(0u, esi + 0x240u, edi != 0u, t6, (uint32_t)(uintptr_t)(pnx_sp0 + (-16)), in_df, in_ebp, ebx, edi, esi, in_of, in_pf, in_sf, in_zf, in_ebp, ebx, edi, esi, esi + 0x240u, edi != 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
                t7 = (*out_ecx);
                t8 = (*out_edx);
                ecx = t7;
                edx = t8;
E_1024ff59:
                loc_14 = xi_ld32(pnx_sp0 + (-20));
                loc_18 = xi_ld32(pnx_sp0 + (-24));
                loc_1c = xi_ld32(pnx_sp0 + (-28));
            }
        }
    }
E_1024ff5c:
    if ((int32_t)(edi + 1u) < 4)
    {
        ebx = ebx + 0x1cu;
        edi = edi + 1u;
        goto L_1024fef2;
    }
E_1024ff65:
    *out_ebx = loc_14;
    *out_esi = loc_18;
    *out_edi = loc_1c;
    return;
}
