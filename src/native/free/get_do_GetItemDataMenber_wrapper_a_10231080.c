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
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x58u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi = in_edi;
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
    ;
;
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
E_10231080:
    xi_st32(pnx_sp0 + (-68), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-72), (uint32_t)(in_edi));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t1 = (get_do_GetItemDataMenber_wrapper_a_inner_step((uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_edx);
    if ((uint8_t)t1 != 0u)
    {
        edx = t2;
        goto L_1023109d;
    }
E_10231090:
    xi_st32(self + (116), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1023109d: ;
E_1023109d:
    if (xi_ld32(self + (116)) != 0u)
    {
        loc_44 = in_esi;
        loc_48 = in_edi;
    }
    else
    {
        eax = xi_ld32(self + (116));
E_102310a8:
        *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t3 = (uint32_t)(uintptr_t)((CTkItemData_GetItemDataMenber_wrapper_a((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x70u), 0u, 0u, edi, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
        if (t3 == 0u)
        {
            loc_44 = in_esi;
            loc_48 = in_edi;
        }
        else
        {
            eax = t3;
E_102310b4:
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (5496)) == 0u)
            {
                loc_44 = xi_ld32(pnx_sp0 + (-68));
                loc_48 = xi_ld32(pnx_sp0 + (-72));
            }
            else
            {
                edx = xi_ld32(XI_PTR(unsigned char *, eax) + (5496));
E_102310be:
                xi_st16(pnx_sp0 + (-60), (uint16_t)(0u));
                edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-58));
                eax = 0u;
                ecx = 0xeu;
                while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
                xi_st16(XI_PTR(unsigned char *, edi) + (0), (uint16_t)((uint16_t)(uint16_t)eax)); edi += (in_df ? (uint32_t)-2 : 2u);
                xi_st32(pnx_sp0 + (-76), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(edx));
                *out_edx = edx;
            pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x48u);
    t4 = (uint32_t)(uintptr_t)(get_do_GetItemDataMenber_wrapper_a_step_get_do_get_job_level_wrapper_b((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), edx, (uint32_t)(pnx_sp0_src + (uint32_t)(-60)), (uint32_t)(pnx_sp0_src + (uint32_t)(-60)), edi, (*out_edx), 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)));
                t5 = (*out_edx);
                xi_st8(pnx_sp0 + (-64), (uint8_t)((uint8_t)t4));
                xi_st32(pnx_sp0 + (-76), (uint32_t)(8u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(0u));
                t6 = (uint8_t)xi_ld32(pnx_sp0 + (-64));
                xi_st32(pnx_sp0 + (-84), (uint32_t)(t6));
                xi_st32(pnx_sp0 + (-88), (uint32_t)(0u));
                *out_edx = t5;
    t7 = (uint32_t)(uintptr_t)((KaMenuMagicSel_fn_10221900((uint32_t)(uintptr_t)(self), 0u, t6, 0u, 0u, edi, 0u, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                t8 = (*out_edx);
                xi_st32(pnx_sp0 + (-76), (uint32_t)(0u));
                xi_st32(pnx_sp0 + (-80), (uint32_t)(t6));
                (KaListBox_SetListCnt((unsigned char *)(uintptr_t)(uintptr_t)(self), t6, 0u, edi, t8, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
                if ((int32_t)t6 <= 0)
                {
                    loc_44 = xi_ld32(pnx_sp0 + (-68));
                    loc_48 = xi_ld32(pnx_sp0 + (-72));
                    goto L_1023112e;
                }
                eax = 0u;
                edi = t6;
L_1023110d: ;
E_1023110d:
                if ((int32_t)eax >= 0)
                {
E_10231111:
                    if ((int32_t)eax < (int32_t)xi_ld32(self + (68)))
                    {
E_10231116:
                        if (eax * 8u + xi_ld32(self + (32)) != 0u)
                        {
                            ecx = eax * 8u + xi_ld32(self + (32));
E_10231120:
                            t9 = xi_ld16(XI_PTR(unsigned char *, eax * 2u + (uint32_t)(pnx_sp0_src + (uint32_t)(-60))));
                            xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(t9));
                        }
                    }
                }
E_10231129:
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
E_1023112e:
    *out_esi = loc_44;
    *out_edi = loc_48;
    return;
}
