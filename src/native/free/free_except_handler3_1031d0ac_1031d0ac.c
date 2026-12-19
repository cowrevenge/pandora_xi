/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031d0ac.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_except_handler3_1031d0ac_1031d0ac.h"
#include "free_NLG_Notify_1031667e_1031667e.h"
#include "free_local_unwind2_103165ea_103165ea.h"

uint32_t free_except_handler3_1031d0ac(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_sf, uint32_t machine_ebp, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_df, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t sf;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x1031d0cau: ecx = (*out_ecx); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1031d0ca;
    case 0x1031d0dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d0df;
    case 0x1031d0e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d0e4;
    case 0x1031d0eeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d0ee;
    case 0x1031d100u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1031d100;
    case 0x1031d102u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1031d102;
    case 0x1031d133u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d133;
    case 0x1031d13eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; goto E_1031d13e;
    case 0x1031d145u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d145;
    case 0x1031d14cu: in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; sf = in_sf; in_edi = xi_ld32(pnx_sp0 + (-24)); in_esi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-24)); *out_esi = xi_ld32(pnx_sp0 + (-20)); goto E_1031d14c;
    case 0x1031d161u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; ebp = machine_ebp; esi = machine_esi; edi = machine_edi; sf = in_sf; loc_18 = xi_ld32(pnx_sp0 + (-24)); loc_14 = xi_ld32(pnx_sp0 + (-20)); loc_10 = xi_ld32(pnx_sp0 + (-16)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1031d161;
    default: break;
    }
E_1031d0ac:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    *out_df = 0;
    if ((xi_ld32(XI_PTR(unsigned char *, arg1) + (4)) & 6u) != 0u)
    {
E_1031d14c:
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0xffffffffu));
        xi_st32(pnx_sp0 + (-40), (uint32_t)(arg2));
        *out_ebp = arg2 + 0x10u;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-28)));
        pnx_gcall(0x103165eau, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg2), 0xffffffffu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-4))));
        t14 = (*out_edx);
        eax = 1u;
        edx = t14;
        loc_4 = in_ebp;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
    }
    else
    {
E_1031d0ca:
        xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
        xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
        xi_st32(XI_PTR(unsigned char *, arg2) + (-4), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12))));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-12));
        edx = in_edx;
        ebx = arg2;
        ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
        esi = xi_ld32(XI_PTR(unsigned char *, arg2) + (12));
        edi = xi_ld32(XI_PTR(unsigned char *, arg2) + (8));
        loc_4 = in_ebp;
        loc_10 = in_ebx;
        loc_14 = in_esi;
        loc_18 = in_edi;
L_1031d0df: ;
E_1031d0df:
        if (esi == 0xffffffffu) goto L_1031d145;
E_1031d0e4:
        if (xi_ld32(XI_PTR(unsigned char *, edi + esi * 0xcu + 4u)) == 0u) goto L_1031d133;
        ecx = esi * 3u;
E_1031d0ee:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebp));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));
        t1 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, ecx * 4u + edi + 4u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ebp), (uint32_t)(uintptr_t)(esi));
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if (t1 == 0u)
        {
            eax = t1;
            edx = t3;
            ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))) + (12));
            ebp = xi_ld32(pnx_sp0 + (-36));
            esi = xi_ld32(pnx_sp0 + (-32));
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_10 = xi_ld32(pnx_sp0 + (-16));
            loc_14 = xi_ld32(pnx_sp0 + (-20));
            loc_18 = xi_ld32(pnx_sp0 + (-24));
            goto L_1031d133;
        }
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(pnx_sp0 + (-36))) + (12));
        esi = xi_ld32(pnx_sp0 + (-32));
        sf = (int32_t)t1 < 0;
E_1031d100:
        if (sf) goto L_1031d13e;
E_1031d102:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(ebx));
        *out_eax = eax;
        *out_ecx = ecx;
        *out_edx = edx;
        t4 = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-20)));
        t5 = pnx_gcall(0x103165a8u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), (uint32_t)(uintptr_t)(xi_ld32(pnx_sp0 + (-24))));
        t6 = (*out_ecx);
        t7 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
        *out_ebp = ebx + 0x10u;
        *out_edx = t7;
        xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-28)));
        free_local_unwind2_103165ea(ebx, esi, ebx, edi, edx, esi, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t8 = (*out_edx);
        xi_st32(pnx_sp0 + (-32), (uint32_t)(1u));
        *out_ebp = ebx + 0x10u;
        *out_edx = t8;
        (free_NLG_Notify_1031667e(esi * 3u, XI_CAST(uint32_t *, 1u)), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        t11 = xi_ld32(XI_PTR(unsigned char *, t4 + t9 * 4u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(t11));
        *out_eax = t11;
        *out_edx = t10;
        t12 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t4 + t9 * 4u + 8u))), 0x10u, 0u, 0u, 0u, 0u);
        t13 = (*out_edx);
        eax = t12;
        edx = t13;
        ebp = ebx + 0x10u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_10 = xi_ld32(pnx_sp0 + (-16));
        loc_14 = xi_ld32(pnx_sp0 + (-20));
        loc_18 = xi_ld32(pnx_sp0 + (-24));
L_1031d133: ;
E_1031d133:
        esi = xi_ld32(XI_PTR(unsigned char *, esi * 0xcu + xi_ld32(XI_PTR(unsigned char *, ebx) + (8))));
        edi = xi_ld32(XI_PTR(unsigned char *, ebx) + (8));
        goto L_1031d0df;
    }
L_1031d161: ;
E_1031d161:
    *out_ebx = loc_10;
    *out_esi = loc_14;
    *out_edi = loc_18;
    *out_ebp = loc_4;
    *out_edx = edx;
    return eax;
L_1031d13e: ;
E_1031d13e:
    eax = 0u;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_10 = xi_ld32(pnx_sp0 + (-16));
    loc_14 = xi_ld32(pnx_sp0 + (-20));
    loc_18 = xi_ld32(pnx_sp0 + (-24));
    goto L_1031d161;
L_1031d145: ;
E_1031d145:
    eax = 1u;
    goto L_1031d161;
    return eax;
}
