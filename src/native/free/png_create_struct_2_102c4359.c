/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102c4359.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_create_struct_2_102c4359.h"
#include "fn_10312fd6_10312fd6.h"
#include "fn_10316dd0_10316dd0.h"

uint32_t png_create_struct_2(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[704];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 664;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_268;
    uint32_t loc_26c;
    uint32_t loc_270;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x102c436au: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-620)); in_esi = xi_ld32(pnx_sp0 + (-616)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-616)); goto E_102c436a;
    case 0x102c4371u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-620)); in_esi = xi_ld32(pnx_sp0 + (-616)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-616)); goto E_102c4371;
    case 0x102c4377u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-620)); in_esi = xi_ld32(pnx_sp0 + (-616)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-616)); goto E_102c4377;
    case 0x102c437cu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-620)); in_esi = xi_ld32(pnx_sp0 + (-616)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-616)); goto E_102c437c;
    case 0x102c4383u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_270 = xi_ld32(pnx_sp0 + (-624)); in_edi = xi_ld32(pnx_sp0 + (-620)); in_esi = xi_ld32(pnx_sp0 + (-616)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-616)); goto E_102c4383;
    case 0x102c4396u: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_270 = xi_ld32(pnx_sp0 + (-624)); in_edi = xi_ld32(pnx_sp0 + (-620)); in_esi = xi_ld32(pnx_sp0 + (-616)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-616)); goto E_102c4396;
    case 0x102c439bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102c439b;
    case 0x102c43a2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102c43a2;
    case 0x102c43aeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102c43ae;
    case 0x102c43b2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-620)); in_esi = xi_ld32(pnx_sp0 + (-616)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-620)); *out_esi = xi_ld32(pnx_sp0 + (-616)); goto E_102c43b2;
    case 0x102c43b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_26c = xi_ld32(pnx_sp0 + (-620)); loc_268 = xi_ld32(pnx_sp0 + (-616)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_102c43b4;
    default: break;
    }
E_102c4359:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-616), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-620), (uint32_t)(in_edi));
    if (arg1 != 2u) goto L_102c4371;
E_102c436a:
    esi = 0x120u;
L_102c437c: ;
E_102c437c:
    xi_st32(pnx_sp0 + (-624), (uint32_t)(esi));
    if (arg2 == 0u)
    {
        loc_270 = esi;
E_102c4396:
        *out_eax = in_eax;
        xi_st32(pnx_sp0 + (-636), xi_ld32(pnx_sp0 + (-612)));
        t3 = fn_10312fd6(loc_270);
        t4 = (*out_edx);
        eax = t3;
        edx = t4;
    }
    else
    {
        loc_270 = esi;
E_102c4383:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-628), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-612))));
        *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-612));
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (612), xi_ld32(pnx_sp0 + (-624)));
        t1 = pnx_gcall((uint32_t)(uintptr_t)(arg2), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-612))));
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
E_102c439b:
    if (eax == 0u)
    {
        edi = eax;
    }
    else
    {
        ecx = xi_ld32(pnx_sp0 + (-624));
        edi = eax;
E_102c43a2:
        xi_st32(pnx_sp0 + (-624), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-628), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-632), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (624), xi_ld32(pnx_sp0 + (-620)));
        fn_10316dd0(edi, 0u, esi, 0u, (uint32_t *)(uintptr_t)(out_edx));
    }
E_102c43ae:
    eax = edi;
    loc_4 = xi_ld32(pnx_sp0 + (-4));
    loc_268 = xi_ld32(pnx_sp0 + (-616));
    loc_26c = xi_ld32(pnx_sp0 + (-620));
L_102c43b4: ;
E_102c43b4:
    *out_esi = loc_268;
    *out_edi = loc_26c;
    *out_ebp = loc_4;
    return eax;
L_102c4371: ;
E_102c4371:
    if (arg1 != 1u) goto L_102c43b2;
E_102c4377:
    esi = 0x260u;
    goto L_102c437c;
L_102c43b2: ;
E_102c43b2:
    eax = 0u;
    loc_4 = in_ebp;
    loc_268 = in_esi;
    loc_26c = in_edi;
    goto L_102c43b4;
    return eax;
}
