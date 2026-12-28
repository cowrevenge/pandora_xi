/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101fe930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndTrackMenu_reset_list_101fe930.h"
#include "YkWndList_SetCurPos_101f7080.h"
#include "YkWndList_SetItem_101f7020.h"
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_101fe890.h"
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a_101fe760.h"
#include "YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_b_101fe650.h"

void YkWndTrackMenu_reset_list(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t edi = in_edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x101fe948u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fe948;
    case 0x101fe94bu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fe94b;
    case 0x101fe94eu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fe94e;
    case 0x101fe955u: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fe955;
    case 0x101fe95eu: eax = (*out_eax); in_edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fe95e;
    case 0x101fe967u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fe967;
    case 0x101fe984u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fe984;
    case 0x101fe988u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fe988;
    case 0x101fe98au: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fe98a;
    case 0x101fe998u: eax = (*out_eax); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101fe998;
    default: break;
    }
E_101fe930:
    t1 = xi_ld8(self + (16));
    xi_st32(self + (4), (uint32_t)(0u));
    if ((uint32_t)(int8_t)t1 == 0u)
    {
        eax = (uint32_t)(int8_t)t1;
E_101fe95e:
        *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t6 = (uint32_t)(uintptr_t)(YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_b(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, edi, in_edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
        edi = t6;
    }
    else
    {
        eax = (uint32_t)(int8_t)t1;
E_101fe948:
        if (eax == 1u)
        {
            eax = eax - 1u;
E_101fe955:
            *out_eax = eax;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t4 = (uint32_t)(uintptr_t)((YkWndTrackMenu_reset_list_step_item_list_row_reset_colors_a(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), in_ebp, in_ebx, edi, in_edx, in_esi, in_ebp, in_ebx, edi, in_esi, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
            edi = 0xffffffffu;
        }
        else
        {
            eax = eax - 1u;
E_101fe94b:
            if (eax != 1u)
            {
                eax = eax - 1u;
                edx = in_edx;
                edi = 0xffffffffu;
            }
            else
            {
                eax = eax - 1u;
E_101fe94e:
                *out_eax = eax;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t2 = (uint32_t)(uintptr_t)((YkWndTrackMenu_reset_list_step_item_list_row_reset_colors((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u, in_edx, 0u, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
                t3 = (*out_edx);
                eax = t2;
                edx = t3;
                edi = 0xffffffffu;
            }
        }
    }
E_101fe967:
    t8 = (eax & 0xffff0000u) | xi_ld16(self + (4));
    t9 = xi_ld32(self + (12));
    *out_esi = (uint32_t)(uintptr_t)(self);
    *out_edi = edi;
    *out_eax = t8;
    pnx_esp = pnx_sp0_src - 0xcu;
    t10 = (YkWndList_SetItem(XI_CAST(unsigned char *, arg1), t9, t8, 1u, edx, 0u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t11 = (*out_edx);
    if (xi_ld8(self + (18)) == 0u)
    {
        eax = (t10 & 0xffffff00u) | xi_ld8(self + (18));
        edx = t11;
    }
    else
    {
        eax = (t10 & 0xffffff00u) | xi_ld8(self + (18));
        edx = t11;
E_101fe984:
        if ((int32_t)edi < 0)
        {
E_101fe988:
            edi = 0u;
        }
E_101fe98a:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        t12 = (YkWndList_SetCurPos(XI_CAST(unsigned char *, arg1), edi, 0u, 0u, eax, 0u, 0u, edi, edx, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
        t13 = (*out_edx);
        xi_st8(self + (18), (uint8_t)(0u));
        eax = t12;
        edx = t13;
    }
E_101fe998:
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
}
