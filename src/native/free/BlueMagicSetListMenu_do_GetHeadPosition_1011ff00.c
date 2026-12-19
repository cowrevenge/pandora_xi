/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011ff00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "BlueMagicSetListMenu_do_GetHeadPosition_1011ff00.h"
#include "CTkObList_GetHeadPosition_10126500.h"
#include "CTkObList_GetNext_10126520.h"

void BlueMagicSetListMenu_do_GetHeadPosition(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[120];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 80;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t loc_c;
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
    case 0x1011ff1bu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_ebp = machine_ebp; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-16)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4)) - 0x4u); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_1011ff1b;
    case 0x1011ff32u: eax = (*out_eax); edx = (*out_edx); loc_1c = xi_ld32(pnx_sp0 + (-28)); loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011ff32;
    case 0x1011ff44u: eax = (*out_eax); edx = (*out_edx); goto E_1011ff44;
    case 0x1011ff54u: eax = (*out_eax); edx = (*out_edx); goto E_1011ff54;
    case 0x1011ff5fu: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); goto E_1011ff5f;
    case 0x1011ff62u: eax = (*out_eax); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_c = xi_ld32(pnx_sp0 + (-12)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1011ff62;
    default: break;
    }
E_1011ff00:
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u));
    *out_edx = in_edx;
    t1 = xi_ld32(self + (20));
    xi_st32(pnx_sp0 + (-52), xi_ld32(pnx_sp0 + (-16)));
    t2 = (uint32_t)(uintptr_t)((CTkObList_GetHeadPosition((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u), (uint32_t *)(uintptr_t)(out_eax)), 0u));
    t3 = (*out_edx);
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    if ((int32_t)t1 <= 0)
    {
        eax = t2;
        edx = t3;
        ebx = in_ebx;
        ebp = in_ebp;
        edi = in_edi;
        loc_10 = in_esi;
    }
    else
    {
        edx = t3;
        esi = t1;
E_1011ff1b:
        xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebp));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(esi));
        loc_10 = in_esi;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
        loc_14 = in_ebx;
        loc_18 = in_ebp;
        loc_1c = in_edi;
        loc_c = esi;
L_1011ff32: ;
E_1011ff32:
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-28)));
        t4 = CTkObList_GetNext((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), edx, (uint32_t *)(uintptr_t)(out_edx));
        t5 = (*out_edx);
        if (t4 == 0u)
        {
            edx = t5;
        }
        else
        {
            eax = t4;
            edx = t5;
E_1011ff44:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(arg5));
            xi_st32(pnx_sp0 + (-36), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-40), (uint32_t)(arg3));
            xi_st32(pnx_sp0 + (-44), (uint32_t)(arg2));
            xi_st32(pnx_sp0 + (-48), (uint32_t)(arg1));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
            pnx_gcall(0x1011ed70u, 0x2u, 0u, (uint32_t)(uintptr_t)(eax), 0u, 5u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(arg4), (uint32_t)(uintptr_t)(arg5));
            t6 = (*out_edx);
            edx = t6;
        }
E_1011ff54:
        t7 = xi_ld32(pnx_sp0 + (-12)) - 1u;
        t8 = xi_ld32(pnx_sp0 + (-12));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t7));
        if (t8 != 1u)
        {
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            loc_c = t7;
            goto L_1011ff32;
        }
        eax = t7;
E_1011ff5f:
        ebx = xi_ld32(pnx_sp0 + (-20));
        ebp = xi_ld32(pnx_sp0 + (-24));
        edi = xi_ld32(pnx_sp0 + (-28));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
    }
E_1011ff62:
    *out_ebx = ebx;
    *out_esi = loc_10;
    *out_edi = edi;
    *out_ebp = ebp;
    *out_edx = edx;
    return;
}
