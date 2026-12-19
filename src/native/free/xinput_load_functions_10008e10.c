/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10008e10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "xinput_load_functions_10008e10.h"

uint32_t xinput_load_functions(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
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
    case 0x10008e19u: eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; goto E_10008e19;
    case 0x10008e2fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_10008e2f;
    case 0x10008e6cu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_10008e6c;
    default: break;
    }
E_10008e10:
    if ((XI_GLOBAL(uint8_t, 0x10455c38u)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c38u));
        goto L_10008e6c;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10455c38u));
E_10008e19:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xca0u);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x10329134u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xca0u)));   /* kernel32.dll!LoadLibraryA */
    t2 = in_ecx;
    t3 = machine_edx;
    XI_GLOBAL(uint32_t, 0x1045654cu) = (uint32_t)(t1);
;
    if (t1 == 0u)
    {
        eax = t1;
        goto L_10008e6c;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_10008e2f:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    t4 = (XI_GLOBAL(uint32_t, 0x10329138u));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), 0x1034fb98u);   /* kernel32.dll!GetProcAddress */
    t6 = in_ecx;
    t7 = machine_edx;
    XI_GLOBAL(uint32_t, 0x10456550u) = (uint32_t)(t5);
;
    *out_eax = (XI_GLOBAL(uint32_t, 0x1045654cu));
    *out_edx = t7;
    t8 = (XI_GLOBAL(uint32_t, 0x1045654cu));
    t9 = pnx_gcall((uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t6), (uint32_t)(uintptr_t)(t8), 0x1034fb88u);
    t10 = machine_edx;
    t11 = (XI_GLOBAL(uint32_t, 0x1045654cu));
    XI_GLOBAL(uint32_t, 0x10456554u) = (uint32_t)(t9);
;
    t12 = pnx_gcall((uint32_t)(uintptr_t)(t4), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(t11), 0x1034fb78u);
    XI_GLOBAL(uint32_t, 0x10456558u) = (uint32_t)(t12);
;
    *out_esi = in_esi;
    return (t12 & 0xffffff00u) | 1u;
L_10008e6c: ;
E_10008e6c:
    *out_esi = in_esi;
    return eax & 0xffffff00u;
    return eax;
}
