/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "event_do_IsStateGroup3F_100a0b90.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "event_do_IsStateGroup3F_inner_step_100a0d40.h"
#include "event_do_IsStateGroup3F_inner_step_a_100a0d00.h"
#include "event_do_IsStateGroup3F_inner_step_b_100a0ce0.h"
#include "event_do_LoadItemDataNow_NOICON_100a0d80.h"

uint32_t event_do_IsStateGroup3F(uint32_t pnx_entry, uint32_t arg4, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[100];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 60;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x100a0b9au: ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a0b9a;
    case 0x100a0b9eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; in_edi = machine_edi; goto E_100a0b9e;
    case 0x100a0bd6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_100a0bd6;
    case 0x100a0be4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100a0be4;
    case 0x100a0bf9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100a0bf9;
    case 0x100a0c02u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100a0c02;
    case 0x100a0c17u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100a0c17;
    case 0x100a0c2fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100a0c2f;
    case 0x100a0c39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100a0c39;
    case 0x100a0c61u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100a0c61;
    case 0x100a0c6au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; goto E_100a0c6a;
    case 0x100a0c82u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a0c82;
    case 0x100a0c8du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a0c8d;
    case 0x100a0c9au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_100a0c9a;
    case 0x100a0ccbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_c = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_100a0ccb;
    default: break;
    }
E_100a0b90:
    if ((uint16_t)arg_0xc < 0x61u)
    {
        edx = arg_0xc;
        goto L_100a0b9e;
    }
E_100a0b9a:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0xffffffffu;
L_100a0b9e: ;
E_100a0b9e:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    arg_0xc = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (160))) + (248)) != 0u)
    {
        edi = 0xfffffffeu;
        loc_4 = in_ebx;
        loc_8 = in_esi;
        loc_c = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (160));
        ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
E_100a0bd6:
        xi_st32(pnx_sp0 + (-16), (uint32_t)(0xffu));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-32), xi_ld32(pnx_sp0 + (-12)));
        t1 = XiAtelBuff_fn_10095790(XI_CAST(struct XiAtelBuff *, ecx), 0xffu);
        t2 = (*out_ecx);
        t3 = (*out_edx);
        if ((uint8_t)t1 == 0u)
        {
            ecx = t2;
            edx = t3;
E_100a0bf9:
            if (xi_ld32(XI_PTR(unsigned char *, ecx) + (368)) != 0x2fu)
            {
E_100a0c17:
                xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(arg6));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(arg4));
                xi_st32(pnx_sp0 + (-28), (uint32_t)(edx));
                *out_esi = 0x10480af0u + (uint16_t)arg1 * 4u;
                *out_eax = arg6;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                t6 = event_do_LoadItemDataNow_NOICON(edx, arg4, arg6, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
                eax = t6;
            }
            else
            {
E_100a0c02:
                xi_st32(pnx_sp0 + (-16), (uint32_t)(arg6));
                xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
                xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
                *out_eax = arg4;
                xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                t5 = (event_do_IsStateGroup3F_inner_step(edx, arg4, arg6, (uint32_t *)(uintptr_t)(out_eax)), 0u);
                eax = t5;
            }
        }
        else
        {
            edx = t3;
E_100a0be4:
            xi_st32(pnx_sp0 + (-16), (uint32_t)(arg6));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(arg4));
            xi_st32(pnx_sp0 + (-24), (uint32_t)(edx));
            *out_eax = arg4;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            t4 = (event_do_IsStateGroup3F_inner_step_a(edx, arg4, arg6, (uint32_t *)(uintptr_t)(out_eax)), 0u);
            eax = t4;
        }
E_100a0c2f:
        if ((int32_t)eax < 0)
        {
            edi = eax;
            loc_4 = xi_ld32(pnx_sp0 + (-4));
            loc_8 = xi_ld32(pnx_sp0 + (-8));
            loc_c = xi_ld32(pnx_sp0 + (-12));
        }
        else
        {
            edi = eax;
E_100a0c39:
            t7 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
            xi_st16(XI_PTR(unsigned char *, t7) + (448), (uint16_t)((uint16_t)edi));
            t8 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
            xi_st8(XI_PTR(unsigned char *, t8) + (444), (uint8_t)(0xcu));
            t9 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u));
            xi_st16(XI_PTR(unsigned char *, t9) + (446), (uint16_t)((uint16_t)arg2));
            if (arg_0xc == 0u)
            {
                loc_4 = xi_ld32(pnx_sp0 + (-4));
                loc_8 = xi_ld32(pnx_sp0 + (-8));
                loc_c = xi_ld32(pnx_sp0 + (-12));
            }
            else
            {
                eax = (t8 & 0xffffff00u) | arg_0xc;
                ecx = t9;
                edx = (t7 & 0xffff0000u) | (uint16_t)arg2;
E_100a0c61:
                if ((XI_GLOBAL(uint8_t, 0x104807f5u)) != 0u)
                {
                    loc_4 = xi_ld32(pnx_sp0 + (-4));
                    loc_8 = xi_ld32(pnx_sp0 + (-8));
                    loc_c = xi_ld32(pnx_sp0 + (-12));
                }
                else
                {
E_100a0c6a:
                    if (xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (300)) >> 0x16u & 1u)
                    {
                        loc_4 = xi_ld32(pnx_sp0 + (-4));
                        loc_8 = xi_ld32(pnx_sp0 + (-8));
                        loc_c = xi_ld32(pnx_sp0 + (-12));
                    }
                    else
                    {
                        esi = xi_ld16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + (uint16_t)arg1 * 4u))) + (506));
E_100a0c82:
                        if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u)) == 0u)
                        {
                            loc_4 = xi_ld32(pnx_sp0 + (-4));
                            loc_8 = xi_ld32(pnx_sp0 + (-8));
                            loc_c = xi_ld32(pnx_sp0 + (-12));
                        }
                        else
                        {
                            eax = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
E_100a0c8d:
                            xi_st32(pnx_sp0 + (-16), (uint32_t)(esi));
                            *out_eax = eax;
                            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
                            t10 = event_do_IsStateGroup3F_inner_step_b(esi);
                            if ((uint8_t)t10 != 1u)
                            {
                                loc_4 = xi_ld32(pnx_sp0 + (-4));
                                loc_8 = xi_ld32(pnx_sp0 + (-8));
                                loc_c = xi_ld32(pnx_sp0 + (-12));
                            }
                            else
                            {
E_100a0c9a:
                                t11 = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u));
                                xi_st16(XI_PTR(unsigned char *, t11) + (448), (uint16_t)((uint16_t)edi));
                                xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u))) + (444), (uint8_t)(0xcu));
                                xi_st16(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + esi * 4u))) + (446), (uint16_t)((XI_GLOBAL(uint16_t, 0x10485f7au))));
                                loc_4 = xi_ld32(pnx_sp0 + (-4));
                                loc_8 = xi_ld32(pnx_sp0 + (-8));
                                loc_c = xi_ld32(pnx_sp0 + (-12));
                            }
                        }
                    }
                }
            }
        }
    }
E_100a0ccb:
    *out_ebx = loc_4;
    *out_esi = loc_8;
    *out_edi = loc_c;
    return edi;
    return eax;
}
