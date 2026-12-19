/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102f6ffe.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_inflateEnd_102f6ffe.h"

uint32_t D3DX_inflateEnd(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x102f7007u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7007;
    case 0x102f700eu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f700e;
    case 0x102f7014u: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7014;
    case 0x102f701bu: eax = in_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f701b;
    case 0x102f7024u: eax = in_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7024;
    case 0x102f7037u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102f7037;
    default: break;
    }
E_102f6ffe:
    if (arg1 == 0u) goto L_102f7037;
E_102f7007:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (28)) == 0u) goto L_102f7037;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
E_102f700e:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (36)) == 0u) goto L_102f7037;
E_102f7014:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (20)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, eax) + (20));
E_102f701b:
        *out_eax = eax;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        t1 = pnx_gcall(0x10308d6du, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1));
        t2 = machine_edx;
        eax = t1;
        ecx = arg1;
        edx = t2;
    }
E_102f7024:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg1) + (28));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (40));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, arg1) + (36))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(t3));
    t5 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, arg1) + (28), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edx = t5;
    return 0u;
L_102f7037: ;
E_102f7037:
    *out_esi = in_esi;
    return 0xfffffffeu;
    return eax;
}
