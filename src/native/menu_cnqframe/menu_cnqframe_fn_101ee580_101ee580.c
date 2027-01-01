/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101ee580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_cnqframe_fn_101ee580_101ee580.h"
#include "CTkHelp_SetHelpString_1013a320.h"
#include "TargetMenu_SetText_10150ce0.h"
#include "YkWndImage_SetAlphaAuto_101efad0.h"
#include "xiGetTime_100dbe10.h"

uint32_t menu_cnqframe_fn_101ee580(uint32_t pnx_entry, struct menu_cnqframe *self, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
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
    switch (pnx_entry)
    {
    case 0x101ee58bu: eax = (*out_eax); self = XI_CAST(struct menu_cnqframe *, (*out_ecx)); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ee58b;
    case 0x101ee5a9u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct menu_cnqframe *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ee5a9;
    case 0x101ee5b5u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(struct menu_cnqframe *, machine_esi); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ee5b5;
    case 0x101ee5ecu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101ee5ec;
    default: break;
    }

    if ((xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u)) & 0x40u) != 0u)
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
        edx = in_edx;
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u));
    E_101ee58b: ;
        xi_st16(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x14u), (uint16_t)((uint16_t)((eax & 0xffffff00u) | (uint8_t)(eax | 0x40u))));
        *out_eax = (eax & 0xffffff00u) | (uint8_t)(eax | 0x40u);
        *out_edx = in_edx;
        t1 = xiGetTime(0u, XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), (*out_edx), (pnx_sp0_src - 0xcu), out_ecx, out_edx);
        t2 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb0u), (uint32_t)(t1 + 3u));
        if (xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u)) == 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            edx = t2;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            edx = t2;
    E_101ee5a9: ;
            xi_st8(XI_PTR(unsigned char *, eax + 0x62u), (uint8_t)(0u));
            t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 8u));
            xi_st8(XI_PTR(unsigned char *, t3 + 0x84u), (uint8_t)(0u));
            eax = t3;
        }
    E_101ee5b5: ;
        *out_eax = eax;
        *out_edx = edx;
        { *out_ecx = (XI_GLOBAL(uint32_t, 0x105781f8u)); t4 = CTkHelp_SetHelpString((*out_eax), (pnx_sp0_src - 0x14u), 0u, 2u, out_ecx, out_edx); }
        t5 = (*out_edx);
        *out_edx = t5;
        t6 = TargetMenu_SetText(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x1057847cu))), 0u, 2u, (*out_eax), (*out_edx), (*out_esi), (pnx_sp0_src - 0x14u), out_edx);
        t7 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb4u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0xb8u), (uint32_t)(0u));
        *out_edx = t7;
        t8 = YkWndImage_SetAlphaAuto(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)(self)), 0xffu, 0x10u);
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    E_101ee5ec: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}
