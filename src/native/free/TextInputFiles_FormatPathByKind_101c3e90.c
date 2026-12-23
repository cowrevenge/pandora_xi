/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c3e90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_FormatPathByKind_101c3e90.h"
#include "fn_10312031_10312031.h"

uint32_t TextInputFiles_FormatPathByKind(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_ebx, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
unsigned af;
    unsigned cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    unsigned of;
    unsigned pf;
    unsigned sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    unsigned zf;
    ;
    switch (pnx_entry)
    {
    case 0x101c3e99u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c3e99;
    case 0x101c3ea0u: eax = in_eax; ecx = (*out_ecx); in_edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c3ea0;
    case 0x101c3ec0u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c3ec0;
    case 0x101c3ef0u: ecx = (*out_ecx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, (*out_edx) - 0xd0u); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c3ef0;
    case 0x101c3ef7u: ecx = (*out_ecx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, (*out_edx) - 0xd0u); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c3ef7;
    case 0x101c3efeu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c3efe;
    case 0x101c3f19u: eax = in_eax; ecx = (*out_ecx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); self = XI_CAST(unsigned char *, (*out_edx) - 0xd0u); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c3f19;
    case 0x101c3f2cu: eax = in_eax; ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; in_edi = machine_edi; cf = in_cf; pf = in_pf; af = in_af; zf = in_zf; sf = in_sf; of = in_of; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c3f2c;
    default: break;
    }
E_101c3e90:
    if (xi_ld32(self + (8)) == 3u) goto L_101c3ec0;
    eax = xi_ld32(self + (8)) - 3u;
E_101c3e99:
    if (eax != 1u)
    {
        edx = in_edx;
        goto L_101c3f2c;
    }
E_101c3ea0:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    fn_10312031(0u, XI_CAST(unsigned char *, arg1), 0x1034f7e0u, arg3, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x10u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t1 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t1;
    return 1u;
L_101c3ec0: ;
E_101c3ec0:
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd0u);
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    t2 = ~ecx - 1u;
    edi = arg3;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0xffu);
    af = 0u;
    zf = 0u;
    sf = 1u;
    of = 0u;
    while (ecx) { { uint8_t a = (uint8_t)eax, b = xi_ld8(XI_PTR(unsigned char *, edi) + (0)), r = (uint8_t)(a - b); cf = a < b; of = ((a ^ b) & (a ^ r)) >> 7 & 1u; af = ((a ^ b ^ r) >> 4) & 1u; zf = r == 0; sf = (r >> 7) & 1u; pf = PARITY(r); } edi += (in_df ? (uint32_t)-1 : 1u); ecx--; if (zf) break; }
    if (t2 + ~ecx - 1u < arg2)
    {
        ecx = ~ecx - 1u;
        goto L_101c3ef7;
    }
E_101c3ef0:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd0u);
    return 0xffffffffu;
L_101c3ef7: ;
E_101c3ef7:
    if (xi_ld8(self + (208)) != 0u) goto L_101c3f19;
    eax = (arg2 & 0xffffff00u) | xi_ld8(self + (208));
E_101c3efe:
    *out_edx = arg1;
    pnx_esp = pnx_sp0_src - 0x8u;
    fn_10312031(0u, XI_CAST(unsigned char *, arg1), 0x1034f7e0u, 0x1034f7e0u, in_ebp, edx, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t3 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return 1u;
L_101c3f19: ;
E_101c3f19:
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xd0u);
    pnx_esp = pnx_sp0_src - 0x0u;
    fn_10312031(0u, XI_CAST(unsigned char *, arg1), 0x1037cba0u, (uint32_t)(uintptr_t)(self + 0xd0u), in_ebp, edx, in_esi, in_esi, (pnx_esp - 0x18u), &pnx_callee_eax, &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t4 = (*out_edx);
    edx = t4;
L_101c3f2c: ;
E_101c3f2c:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
    return eax;
}
