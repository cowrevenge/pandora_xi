/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102661c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "wide_to_ansi_and_parse_int_102661c0.h"

uint32_t wide_to_ansi_and_parse_int(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[620];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 580;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x102661e4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-516)); *out_esi = xi_ld32(pnx_sp0 + (-516)); goto E_102661e4;
    case 0x102661ebu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_102661eb;
    case 0x10266206u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10266206;
    case 0x10266228u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; goto E_10266228;
    default: break;
    }
E_102661c0:
    xi_st32(pnx_sp0 + (-516), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-520), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0x100u));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(arg2));
    xi_st32(pnx_sp0 + (-544), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    *out_ecx = arg2;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-552), xi_ld32(pnx_sp0 + (-516)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329234u)), 0x10u, 0u, 0u, 0u, 7u, 0u, (uint32_t)(uintptr_t)(arg2), 0xffffffffu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), 0x100u, 0u, 0u);   /* kernel32.dll!GetACP */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
E_102661e4:
    xi_st32(pnx_sp0 + (-548), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-516)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329154u)), 0x10u, 0u, 0u, 0u, 8u, (uint32_t)(uintptr_t)(eax), 0u, (uint32_t)(uintptr_t)(arg2), 0xffffffffu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-512))), 0x100u, 0u, 0u);   /* kernel32.dll!WideCharToMultiByte */
E_102661eb:
    xi_st32(pnx_sp0 + (-520), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));
    xi_st32(pnx_sp0 + (-524), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512));
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-516)));
    t4 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329334u)), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (12))));   /* user32.dll!wvsprintfA */
    eax = t4;
E_10266206:
    xi_st32(pnx_sp0 + (-520), (uint32_t)(eax + 1u));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-528), (uint32_t)(0xffffffffu));
    xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0u));
    *out_edx = eax + 1u;
    xi_st32(pnx_sp0 + (516), xi_ld32(pnx_sp0 + (-516)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329144u)), 0x10u, 0u, 0u, 0u, 6u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-256))), 0xffffffffu, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(eax + 1u));   /* kernel32.dll!MultiByteToWideChar */
    t5 = (*out_edx);
    edx = t5;
    esi = eax;
E_10266228:
    *out_esi = xi_ld32(pnx_sp0 + (-516));
    *out_edx = edx;
    return esi;
    return eax;
}
