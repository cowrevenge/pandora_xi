/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10222600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_sortyn_fn_10222600_10222600.h"
#include "KaListBox_SetListCnt_10221a80.h"
#include "KaMenuYN_KaMenuYN_wraps_InitRect_102218e0.h"

void menu_sortyn_fn_10222600(uint32_t pnx_entry, struct menu_sortyn *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x1022261au: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct menu_sortyn *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022261a;
    case 0x1022261fu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct menu_sortyn *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022261f;
    case 0x10222621u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct menu_sortyn *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10222621;
    case 0x1022263bu: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct menu_sortyn *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1022263b;
    case 0x10222643u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct menu_sortyn *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10222643;
    case 0x10222645u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct menu_sortyn *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10222645;
    case 0x10222668u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct menu_sortyn *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10222668;
    case 0x10222670u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct menu_sortyn *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10222670;
    case 0x10222672u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(struct menu_sortyn *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10222672;
    default: break;
    }
E_10222600:
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    (KaMenuYN_KaMenuYN_wraps_InitRect(arg6 + 3u, 2u, eax, (uint32_t)(uintptr_t)(self), edx), 0u);
    t1 = in_ecx;
    t2 = machine_edx;
    if ((int32_t)(uintptr_t)(self->field_0x44) <= 0)
    {
        eax = (self->field_0x44);
        ecx = t1;
        edx = t2;
E_1022261f:
        edi = 0u;
    }
    else
    {
        eax = (self->field_0x44);
        ecx = t1;
        edx = t2;
E_1022261a:
        edi = ((uint32_t)(uintptr_t)self->field_0x20);
    }
E_10222621:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x2bu);
    t4 = in_ecx;
    t5 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, edi) + (4), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t3));
    if ((int32_t)(uintptr_t)(self->field_0x44) <= 1)
    {
        eax = (self->field_0x44);
        ecx = t4;
        edx = t5;
E_10222643:
        edi = 0u;
    }
    else
    {
        eax = (self->field_0x44);
        ecx = t4;
        edx = t5;
E_1022263b:
        edi = ((uint32_t)(uintptr_t)self->field_0x20) + 8u;
    }
E_10222645:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(0xcu, 0x2cu);
    t7 = machine_edx;
    xi_st8(XI_PTR(unsigned char *, edi) + (4), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(t6));
    (KaListBox_SetListCnt(XI_PTRP(unsigned char *, self), 2u, 0u, eax, (uint32_t)(uintptr_t)(self), edi, t7, 0u, t7, &pnx_callee_eax, &pnx_callee_edx), 0u);
    if ((int32_t)(uintptr_t)(self->field_0x44) <= 2)
    {
E_10222670:
        eax = 0u;
    }
    else
    {
E_10222668:
        eax = ((uint32_t)(uintptr_t)self->field_0x20) + 0x10u;
    }
E_10222672:
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(arg3));
    self->field_0x68 = (uint32_t)(arg4);
;
    self->field_0x6c = (uint32_t)(arg5);
;
    self->field_0x64 = (uint32_t)(arg1);
;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
