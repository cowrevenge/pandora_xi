/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10231080.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "get_do_GetItemDataMenber_wrapper_a_10231080.h"
#include "CTkItemData_GetItemDataMenber_wrapper_a_102306a0.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuMagicSel_fn_10221900_10221900.h"
#include "get_do_GetItemDataMenber_wrapper_a_inner_step_10087130.h"
#include "get_do_GetItemDataMenber_wrapper_a_step_get_do_get_job_level_wrapper_b_10231000.h"

void get_do_GetItemDataMenber_wrapper_a(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t loc_44;
    uint32_t loc_48;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
    case 0x10231090u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_10231090;
    case 0x1023109du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_1023109d;
    case 0x102310a8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-72)); in_esi = xi_ld32(pnx_sp0 + (-68)); *out_edi = xi_ld32(pnx_sp0 + (-72)); *out_esi = xi_ld32(pnx_sp0 + (-68)); goto E_102310a8;
    case 0x102310b4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102310b4;
    case 0x102310beu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_102310be;
    case 0x1023110du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_1023110d;
    case 0x10231111u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10231111;
    case 0x10231116u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10231116;
    case 0x10231120u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10231120;
    case 0x10231129u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; goto E_10231129;
    case 0x1023112eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; loc_48 = xi_ld32(pnx_sp0 + (-72)); loc_44 = xi_ld32(pnx_sp0 + (-68)); goto E_1023112e;
    default: break;
    }

    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    *out_edx = in_edx;
    { pnx_callee_eax = in_eax; t1 = (get_do_GetItemDataMenber_wrapper_a_inner_step(&pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_1023109d;
    }
    E_10231090: ;
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1023109d: ;
    E_1023109d: ;
    if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u)) != 0u)
    {
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x74u));
    E_102310a8: ;
        *out_eax = eax;
        { pnx_callee_eax = (*out_eax); t3 = (CTkItemData_GetItemDataMenber_wrapper_a((uint32_t)(uintptr_t)(self) + 0x70u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x4cu), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax); }
        if (t3 == 0u)
        {
            loc_44 = in_esi;
            loc_48 = in_edi;
        }
        else
        {
            eax = t3;
    E_102310b4: ;
            if (xi_ld32(XI_PTR(unsigned char *, eax + 0x1578u)) == 0u)
            {
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, eax + 0x1578u));
    E_102310be: ;
                xi_st16(pnx_sp0 + (-60), (uint16_t)(0u));
                edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-58));
                eax = 0u;
                ecx = 0xeu;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st16(XI_PTR(unsigned char *, edi), (uint16_t)((uint16_t)(uint16_t)eax));
                xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(edx));
                *out_edx = edx;
                t4 = get_do_GetItemDataMenber_wrapper_a_step_get_do_get_job_level_wrapper_b(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), edx, (uint32_t)(pnx_sp0_src + (uint32_t)(-60)), (uint32_t)(pnx_sp0_src + (uint32_t)(-60)), (*out_edi), (*out_edx), (*out_esi), (pnx_sp0_src - 0x54u), out_ecx, out_edx);
                t5 = (*out_edx);
                xi_st8(pnx_sp0 + (-64), (uint8_t)((uint8_t)t4));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(8u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                t6 = (uint8_t)xi_ld32(pnx_sp0 + (-64));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t6));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
                *out_edx = t5;
                { pnx_callee_eax = (*out_eax); *out_ecx = (uint32_t)(uintptr_t)(self); t7 = (KaMenuMagicSel_fn_10221900(0u, t6, 0u, 8u, reg_ebx, (*out_edi), (*out_esi), (pnx_sp0_src - 0x5cu), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax); }
                t8 = (*out_edx);
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t6));
                KaListBox_SetListCnt(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), t6, 0u, (*out_edi), t8, (*out_esi), (pnx_sp0_src - 0x54u), &pnx_callee_eax, out_ecx, out_edx);
                if ((int32_t)t6 <= 0)
                {
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    goto L_1023112e;
                }
                eax = 0u;
                edi = t6;
L_1023110d: ;
    E_1023110d: ;
                if ((int32_t)eax >= 0)
                {
    E_10231111: ;
                    if ((int32_t)eax < (int32_t)xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x44u)))
                    {
    E_10231116: ;
                        if (eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u)) != 0u)
                        {
                            ecx = eax * 8u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x20u));
    E_10231120: ;
                            t9 = xi_ld16(XI_PTR(unsigned char *, eax * 2u + pnx_sp0_src - 0x3cu));
                            xi_st32(XI_PTR(unsigned char *, ecx), (uint32_t)(t9));
                        }
                    }
                }
    E_10231129: ;
                if ((int32_t)(eax + 1u) < (int32_t)edi)
                {
                    eax = eax + 1u;
                    goto L_1023110d;
                }
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
            }
        }
    }
L_1023112e: ;
    E_1023112e: ;
    *out_esi = loc_44;
    *out_edi = loc_48;
    return;
}
