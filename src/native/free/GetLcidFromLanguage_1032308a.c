/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032308a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetLcidFromLanguage_1032308a.h"
#include "GetPrimaryLen_103234b0.h"
#include "fn_10317480_10317480.h"

void GetLcidFromLanguage(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_4;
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
    case 0x10323095u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10323095;
    case 0x103230a5u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230a5;
    case 0x103230b1u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230b1;
    case 0x103230bcu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230bc;
    case 0x103230c2u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230c2;
    case 0x103230cfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230cf;
    case 0x103230d8u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230d8;
    case 0x103230dfu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230df;
    default: break;
    }
E_1032308a:
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));

    t2 = fn_10317480(t1, in_eax, machine_edx, &pnx_callee_edx);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
    loc_4 = t1;
E_10323095:
    t4 = -(eax != 3u) + 1u;
    XI_GLOBAL(uint32_t, 0x109b2a28u) = (uint32_t)(t4);
;
    if (-(eax != 3u) + 1u == 0u)
    {
        eax = t4;
        ecx = loc_4;
E_103230b1:
        *out_eax = eax;
        *out_edx = edx;
        t5 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

        t6 = GetPrimaryLen(XI_CAST(unsigned char *, ecx), t5);
        t7 = machine_edx;
        eax = t6;
        edx = t7;
        loc_4 = t5;
E_103230bc:
        XI_GLOBAL(uint32_t, 0x109b2a24u) = (uint32_t)(eax);
;
        ecx = loc_4;
    }
    else
    {
        eax = t4;
        ecx = loc_4;
E_103230a5:
        XI_GLOBAL(uint32_t, 0x109b2a24u) = (uint32_t)(2u);
;
    }
E_103230c2:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290f4u))))(0x103230e0u, 1u);   /* kernel32.dll!EnumSystemLocalesA */
E_103230cf:
    t8 = (XI_GLOBAL(uint32_t, 0x109b2a34u));
    if ((t8 & 4u) == 0u)
    {
E_103230d8:
        t9 = (XI_GLOBAL(uint32_t, 0x109b2a34u));
        XI_GLOBAL(uint32_t, 0x109b2a34u) = (uint32_t)(0u);
;
    }
E_103230df:
    return;
}
