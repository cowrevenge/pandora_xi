/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10118e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#include "CTkDrawCtrlButton_SetMenuCtrlID_10119970.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton_101181d0.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol_10118170.h"
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp_101186a0.h"

void CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(uint32_t pnx_entry, struct CTkMenuCtrlData *self, uint32_t arg1, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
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
    switch (pnx_entry)
    {
    case 0x10118e9du: in_eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118e9d;
    case 0x10118ea2u: in_eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118ea2;
    case 0x10118eabu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118eab;
    case 0x10118eadu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118ead;
    case 0x10118eb6u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118eb6;
    case 0x10118ebeu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118ebe;
    case 0x10118ec2u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118ec2;
    case 0x10118eceu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118ece;
    case 0x10118ed7u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118ed7;
    case 0x10118edfu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118edf;
    case 0x10118ee3u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118ee3;
    case 0x10118eefu: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118eef;
    case 0x10118ef8u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118ef8;
    case 0x10118f04u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct CTkMenuCtrlData *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118f04;
    case 0x10118f0bu: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10118f0b;
    default: break;
    }
E_10118e90:
    if ((int16_t)arg1 > 0)
    {
        edi = arg1;
    }
    else
    {
E_10118e9d:
        edi = 1u;
    }
E_10118ea2:
    if ((int16_t)edi <= (int16_t)(uintptr_t)(self->m_ButtonSuu))
    {
        eax = (in_eax & 0xffff0000u) | (self->m_ButtonSuu);
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (self->m_ButtonSuu);
E_10118eab:
        edi = eax;
    }
E_10118ead:
    if ((self->field_0x4c) == (uint16_t)edi)
    {
        eax = (eax & 0xffff0000u) | (self->field_0x4c);
        edx = in_edx;
    }
    else
    {
        eax = (eax & 0xffff0000u) | (self->field_0x4c);
E_10118eb6:
        *out_edi = edi;
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

        t1 = CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(XI_PTRP(struct CTkMenuCtrlData *, self), eax, eax, edi, in_edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
E_10118ebe:
        if (eax != 0u)
        {
E_10118ec2:
            t3 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
            xi_st8(XI_PTR(unsigned char *, eax) + (36), (uint8_t)(0u));
            if (t3 != 5u)
            {
E_10118ece:
                *out_eax = eax;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

                t4 = (CTkDrawCtrlButton_SetMenuCtrlID(XI_CAST(unsigned char *, (*out_ecx)), 0u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t5 = (*out_edx);
                eax = t4;
                edx = t5;
            }
        }
E_10118ed7:
        *out_edi = edi;
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

        t6 = CTkMenuCtrlData_CTkMenuCtrlData_GetDrawCtrlButton(XI_PTRP(struct CTkMenuCtrlData *, self), edi, eax, edi, edx, 0u, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
E_10118edf:
        if (eax != 0u)
        {
E_10118ee3:
            t8 = xi_ld32(XI_PTR(unsigned char *, eax) + (16));
            xi_st8(XI_PTR(unsigned char *, eax) + (36), (uint8_t)(1u));
            if (t8 != 5u)
            {
E_10118eef:
                *out_eax = eax;
                *out_edx = edx;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

                t9 = (CTkDrawCtrlButton_SetMenuCtrlID(XI_CAST(unsigned char *, (*out_ecx)), 3u, edx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
                t10 = (*out_edx);
                eax = t9;
                edx = t10;
            }
E_10118ef8:
            self->field_0x4c = (uint16_t)((uint16_t)edi);
;
            *out_edi = edi;
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);

            t11 = (CTkMenuCtrlData_CTkMenuCtrlData_RepositionCursol(0u, XI_PTRP(struct CTkMenuCtrlData *, self), edi, edi, edx, in_esi, edi, in_esi, (pnx_esp - 0x8u), edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
            t12 = (*out_edx);
            eax = t11;
            edx = t12;
        }
    }
E_10118f04:
    *out_edi = edi;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;

    t13 = (CTkMenuCtrlData_CTkMenuCtrlData_SetButtonHelp(0u, XI_PTRP(struct CTkMenuCtrlData *, self), in_af, in_cf, in_df, in_ebp, in_ebx, edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
    t14 = (*out_edx);
    eax = t13;
    edx = t14;
E_10118f0b:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
