/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1032308a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GetLcidFromLanguage_1032308a.h"
#include "GetPrimaryLen_103234b0.h"
#include "fn_10317480_10317480.h"

void GetLcidFromLanguage(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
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
    case 0x10323095u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_10323095;
    case 0x103230a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230a5;
    case 0x103230b1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230b1;
    case 0x103230bcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230bc;
    case 0x103230c2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230c2;
    case 0x103230cfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230cf;
    case 0x103230d8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230d8;
    case 0x103230dfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_103230df;
    default: break;
    }
E_1032308a:
    *out_edx = in_edx;
    t1 = (XI_GLOBAL(uint32_t, 0x109b2a2cu));

    t2 = fn_10317480(t1, in_eax, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);

        t6 = GetPrimaryLen(XI_CAST(unsigned char *, ecx), t5);
        t7 = (*out_edx);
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
    pnx_esp = pnx_sp0_src - 0x0u;

    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103290f4u))), 0x10u, 0u, 0u, 0u, 2u, 0x103230e0u, 1u);   /* kernel32.dll!EnumSystemLocalesA */
E_103230cf:
    t8 = (XI_GLOBAL(uint8_t, 0x109b2a34u));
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
