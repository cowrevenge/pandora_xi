/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f6aa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsgSubN_state_step_begin_file_read_100f6aa0.h"
#include "FFMsgSubN_state_step_begin_file_read_inner_step_100f44b0.h"
#include "FFMsg_MsgOperation_InitMessageRecvOperation_100f3240.h"
#include "pol_viewer_api_slot_1fc_1030ff1b.h"

uint32_t FFMsgSubN_state_step_begin_file_read(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x20u;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t esi = in_esi;
    uint32_t loc_10;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
;
    switch (pnx_entry)
    {
    case 0x100f6ab8u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100f6ab8;
    case 0x100f6acdu: eax = (*out_eax); edx = (*out_edx); goto E_100f6acd;
    case 0x100f6ad4u: eax = (*out_eax); edx = (*out_edx); goto E_100f6ad4;
    case 0x100f6ad7u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100f6ad7;
    case 0x100f6ae6u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100f6ae6;
    case 0x100f6aedu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100f6aed;
    case 0x100f6af5u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100f6af5;
    case 0x100f6affu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100f6aff;
    case 0x100f6b07u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100f6b07;
    case 0x100f6b10u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100f6b10;
    case 0x100f6b12u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; goto E_100f6b12;
    default: break;
    }
E_100f6aa0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    if (arg2 != 0u)
    {
        edx = in_edx;
        loc_4 = 0u;
        loc_8 = in_ebx;
        loc_c = in_esi;
        loc_10 = in_edi;
    }
    else
    {
E_100f6ab8:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(0x200u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(arg1 + 0xe48u));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        *out_eax = in_eax;
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
        t1 = (pol_viewer_api_slot_1fc(XI_CAST(unsigned char *, (*out_ecx)), edx), 0u);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
E_100f6acd:
        if ((int32_t)eax > 0)
        {
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
        else
        {
E_100f6ad4:
            xi_st8(XI_PTR(unsigned char *, arg1) + (3656), (uint8_t)(0u));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
        }
    }
E_100f6ad7:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-4))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(arg2));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = FFMsgSubN_state_step_begin_file_read_inner_step((*out_ecx), XI_CAST(unsigned char *, arg2), (uint32_t)(pnx_sp0_src + (uint32_t)(-4)), 0u, 0u, edx, esi, 0u, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_100f6ae6:
    if (eax != 0x17u)
    {
        esi = eax;
        goto L_100f6b10;
    }
    esi = eax;
E_100f6aed:
    if (xi_ld32(pnx_sp0 + (-4)) != 0u)
    {
        eax = xi_ld32(pnx_sp0 + (-4));
        goto L_100f6aff;
    }
E_100f6af5:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return 0x10u;
L_100f6aff: ;
E_100f6aff:
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = FFMsg_MsgOperation_InitMessageRecvOperation(0u, XI_CAST(unsigned char *, arg1), eax, in_edi, edx, esi, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_100f6b07:
    if (eax == 0u)
    {
        eax = 0x10u;
        goto L_100f6b12;
    }
L_100f6b10: ;
E_100f6b10:
    eax = esi;
L_100f6b12: ;
E_100f6b12:
    *out_ebx = xi_ld32(pnx_sp0 + (-8));
    *out_esi = xi_ld32(pnx_sp0 + (-12));
    *out_edi = xi_ld32(pnx_sp0 + (-16));
    *out_edx = edx;
    return eax;
    return eax;
}
