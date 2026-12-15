/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ee580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cnqframe_fn_101ee580_101ee580.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndImage_SetAlphaAuto_101efad0.h"
#include "xiGetTime_100dbe10.h"

void menu_cnqframe_fn_101ee580(uint32_t pnx_entry, struct menu_cnqframe *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edx;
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
    switch (pnx_entry)
    {
    case 0x101ee58bu: eax = machine_eax; self = XI_CAST(struct menu_cnqframe *, in_ecx); in_edx = machine_edx; in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ee58b;
    case 0x101ee5a9u: eax = machine_eax; edx = machine_edx; self = XI_CAST(struct menu_cnqframe *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ee5a9;
    case 0x101ee5b5u: eax = machine_eax; edx = machine_edx; self = XI_CAST(struct menu_cnqframe *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ee5b5;
    case 0x101ee5ecu: eax = machine_eax; edx = machine_edx; in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ee5ec;
    default: break;
    }
E_101ee580:
    if (((self->field_0x14) & 0x40u) != 0u)
    {
        eax = (in_eax & 0xffff0000u) | (self->field_0x14);
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (self->field_0x14);
E_101ee58b:
        self->field_0x14 = (uint16_t)((uint16_t)((eax & 0xffffff00u) | (uint8_t)(eax | 0x40u)));
;
        *out_eax = (eax & 0xffffff00u) | (uint8_t)(eax | 0x40u);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t1 = xiGetTime(0u, XI_PTRP(unsigned char *, self), edx, edx, &pnx_callee_edx);
        t2 = machine_edx;
        self->field_0xb0 = (uint32_t)(t1 + 3u);
;
        if ((self->field_0x8) == 0u)
        {
            eax = (self->field_0x8);
            edx = t2;
        }
        else
        {
            eax = (self->field_0x8);
            edx = t2;
E_101ee5a9:
            xi_st8(XI_PTR(unsigned char *, eax) + (98), (uint8_t)(0u));
            t3 = (self->field_0x8);
            xi_st8(XI_PTR(unsigned char *, t3) + (132), (uint8_t)(0u));
            eax = t3;
        }
E_101ee5b5:
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = (CTkHelp_SetHelpString(eax, (XI_GLOBAL(uint32_t, 0x105781f8u)), edx), 0u);
        t5 = machine_edx;
        *out_edx = t5;
        t6 = (TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, eax, edx, 0u, edx, &pnx_callee_edx), 0u);
        t7 = machine_edx;
        self->field_0xb4 = (uint32_t)(0u);
;
        self->field_0xb8 = (uint32_t)(0u);
;
        *out_edx = t7;
        t8 = (YkWndImage_SetAlphaAuto(XI_PTRP(unsigned char *, self), 0xffu, 0x10u), 0u);
        t9 = machine_edx;
        eax = t8;
        edx = t9;
    }
E_101ee5ec:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return;
}
