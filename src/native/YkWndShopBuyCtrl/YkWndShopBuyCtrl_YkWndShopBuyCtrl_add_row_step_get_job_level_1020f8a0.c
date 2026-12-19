/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1020f8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level_1020f8a0.h"
#include "get_job_level_100f0fb0.h"

uint32_t YkWndShopBuyCtrl_YkWndShopBuyCtrl_add_row_step_get_job_level(uint32_t pnx_entry, uint32_t arg1, uint32_t in_cf, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t cf;
    uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    int64_t q1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x1020f8afu: eax = (*out_eax); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f8af;
    case 0x1020f8b4u: eax = (*out_eax); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f8b4;
    case 0x1020f8cdu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f8cd;
    case 0x1020f8dfu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1020f8df;
    case 0x1020f8e6u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1020f8e6;
    case 0x1020f8f2u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1020f8f2;
    case 0x1020f8fdu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1020f8fd;
    case 0x1020f909u: eax = (*out_eax); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f909;
    case 0x1020f90eu: eax = (*out_eax); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f90e;
    case 0x1020f913u: eax = (*out_eax); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f913;
    case 0x1020f91bu: eax = (*out_eax); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f91b;
    case 0x1020f921u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; goto E_1020f921;
    case 0x1020f946u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f946;
    case 0x1020f94du: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f94d;
    case 0x1020f94fu: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1020f94f;
    case 0x1020f954u: eax = (*out_eax); edx = (*out_edx); esi = machine_esi; edi = machine_edi; cf = in_cf; zf = in_zf; loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_1020f954;
    default: break;
    }
E_1020f8a0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) < 0x30u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_1020f909;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
E_1020f8af:
    if (eax > 0x3au) goto L_1020f909;
E_1020f8b4:
    q1 = (uint64_t)cow_mulu(0x51eb851fu, xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0)));
    t2 = cow_qhi(q1) >> 5u;
    t3 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(t2));
    if (cow_qhi(q1) >> 5u <= 1u)
    {
        esi = 0u;
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_1020f954;
    }
    edx = t2;
    edi = t3;
E_1020f8cd:
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (0)));
    t4 = pnx_gcall(0x100a3540u, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (0))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    eax = t4;
E_1020f8df:
    if ((uint8_t)eax != 0u) goto L_1020f8f2;
E_1020f8e6:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return 0x80404040u;
L_1020f8f2: ;
E_1020f8f2:
    if (arg_0x8 >= xi_ld32(XI_PTR(unsigned char *, edi) + (0)) - 1u)
    {
        esi = 0x80808080u;
        loc_4 = xi_ld32(pnx_sp0 + (-4));
        loc_8 = xi_ld32(pnx_sp0 + (-8));
        goto L_1020f954;
    }
E_1020f8fd:
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return 0x80404040u;
L_1020f909: ;
E_1020f909:
    if (eax < 0x40u) goto L_1020f946;
E_1020f90e:
    if (eax > 0x57u) goto L_1020f946;
E_1020f913:
    if ((int32_t)(eax - 0x40u) <= 1)
    {
        esi = 0u;
        loc_4 = in_esi;
        loc_8 = in_edi;
        goto L_1020f954;
    }
    eax = eax - 0x40u;
E_1020f91b:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(eax));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t5 = get_job_level(eax, eax);
    eax = t5;
E_1020f921:
    t6 = (-((uint8_t)eax < xi_ld32(XI_PTR(unsigned char *, arg_0x8) + (0))) & 0xffbfbfc0u) - 0x7f7f7f80u;
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = xi_ld32(pnx_sp0 + (-8));
    return t6;
L_1020f946: ;
E_1020f946:
    if (eax < 0x80u)
    {
        esi = 0u;
        loc_4 = in_esi;
        loc_8 = in_edi;
    }
    else
    {
        cf = eax < 0x80u;
        zf = eax == 0x80u;
E_1020f94d:
        if (!cf && !zf)
        {
            esi = 0u;
            loc_4 = in_esi;
            loc_8 = in_edi;
        }
        else
        {
E_1020f94f:
            esi = 0x80808080u;
            loc_4 = in_esi;
            loc_8 = in_edi;
        }
    }
L_1020f954: ;
E_1020f954:
    *out_esi = loc_4;
    *out_edi = loc_8;
    return esi;
    return eax;
}
