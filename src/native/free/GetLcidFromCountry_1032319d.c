/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032319d.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetLcidFromCountry_1032319d.h"
#include "fn_10317480_10317480.h"

void GetLcidFromCountry(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x103231a8u: eax = machine_eax; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103231a8;
    case 0x103231c3u: eax = machine_eax; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103231c3;
    case 0x103231ccu: eax = machine_eax; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103231cc;
    case 0x103231d3u: eax = machine_eax; edx = machine_edx; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103231d3;
    default: break;
    }
E_1032319d:
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x109b2a30u));

    t2 = fn_10317480(t1, in_eax, machine_edx, &pnx_callee_edx);
    t3 = machine_edx;
    eax = t2;
    edx = t3;
    loc_4 = t1;
E_103231a8:
    t4 = -(eax != 3u) + 1u;
    XI_GLOBAL(uint32_t, 0x109b2a20u) = (uint32_t)(t4);
;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290f4u))))(0x103231d4u, 1u);   /* kernel32.dll!EnumSystemLocalesA */
E_103231c3:
    t5 = (XI_GLOBAL(uint32_t, 0x109b2a34u));
    if ((t5 & 4u) == 0u)
    {
E_103231cc:
        t6 = (XI_GLOBAL(uint32_t, 0x109b2a34u));
        XI_GLOBAL(uint32_t, 0x109b2a34u) = (uint32_t)(0u);
;
    }
E_103231d3:
    return;
}
