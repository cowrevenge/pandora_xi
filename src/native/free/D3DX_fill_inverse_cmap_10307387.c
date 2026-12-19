/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10307387.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_fill_inverse_cmap_10307387.h"
#include "D3DX_find_best_colors_1030726d.h"
#include "D3DX_find_nearby_colors_103070ed.h"

void D3DX_fill_inverse_cmap(uint32_t pnx_entry, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t arg_0xc, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[520];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 480;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x10307423u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10307423;
    case 0x1030742du: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030742d;
    case 0x10307434u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10307434;
    case 0x10307442u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10307442;
    case 0x1030744au: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_1030744a;
    case 0x10307452u: eax = machine_eax; ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_10307452;
    default: break;
    }
E_10307387:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    t1 = arg_0xc;
    arg_0xc = (uint32_t)((uint32_t)((int32_t)t1 >> 2u));
    t2 = arg_0x8;
    arg_0x8 = (uint32_t)((uint32_t)((int32_t)t2 >> 2u));
    xi_st32(pnx_sp0 + (-400), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-404), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-408), (uint32_t)(in_edi));
    t3 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (420))) + (24));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
    xi_st32(pnx_sp0 + (-412), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-396))));
    t4 = (arg_0xc << 5u) + 4u;
    xi_st32(pnx_sp0 + (-416), (uint32_t)(t4));
    t5 = (arg_0x8 << 5u) + 4u;
    xi_st32(pnx_sp0 + (-420), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
    *out_edi = ((uint32_t)((int32_t)in_eax >> 3u) << 5u) + 2u;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-396));
    t6 = arg_0x4;
    xi_st32(pnx_sp0 + (-452), xi_ld32(pnx_sp0 + (-408)));

    t7 = (D3DX_find_nearby_colors(t5, t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-396)), t6, 0u, ebx, edi, esi), 0u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    ebx = t5;
E_103073d9:
    xi_st32(pnx_sp0 + (-424), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140))));
    xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-396))));
    xi_st32(pnx_sp0 + (-432), (uint32_t)(eax));
    t9 = xi_ld32(pnx_sp0 + (-12));
    xi_st32(pnx_sp0 + (-436), (uint32_t)(t9));
    t10 = ((uint32_t)((int32_t)in_eax >> 3u) << 5u) + 2u;
    xi_st32(pnx_sp0 + (-440), (uint32_t)(t10));
    xi_st32(pnx_sp0 + (-444), (uint32_t)(ebx));
    t11 = arg_0x4;
    xi_st32(pnx_sp0 + (-448), (uint32_t)(t11));
    xi_st32(pnx_sp0 + (408), xi_ld32(pnx_sp0 + (-420)));

    (D3DX_find_best_colors(t11, ebx, t10, t9, eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-396)), (uint32_t)(uintptr_t)(pnx_sp0 + (-140)), 0u, 0u, ebx, edi, esi), 0u);
E_103073f5:
    t12 = arg_0xc;
    arg_0xc = (uint32_t)(t12 << 2u);
    t13 = (uint32_t)((int32_t)in_eax >> 3u) * 0x200u + arg_0xc * 2u;
    t14 = arg_0x8;
    t15 = xi_ld32(pnx_sp0 + (-8));
    arg_0x4 = (uint32_t)(t13);
    arg_0x8 = (uint32_t)(4u);
    ecx = t14 * 0x10u + t15;
    edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-140));
    esi = t13;
L_10307423: ;
E_10307423:
    t16 = arg_0x4;
    arg_0xc = (uint32_t)(8u);
    ebx = t16;
L_1030742d: ;
E_1030742d:
    xi_st32(pnx_sp0 + (-412), (uint32_t)(4u));
    eax = ebx + xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    edi = 4u;
L_10307434: ;
E_10307434:
    t17 = xi_ld8(XI_PTR(unsigned char *, edx) + (0));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)((uint16_t)(((esi & 0xffff0000u) | t17) + 1u)));
    if (edi != 1u)
    {
        eax = eax + 2u;
        edx = edx + 1u;
        esi = ((esi & 0xffff0000u) | t17) + 1u;
        edi = edi - 1u;
        goto L_10307434;
    }
    edx = edx + 1u;
    esi = ((esi & 0xffff0000u) | t17) + 1u;
E_10307442:
    t18 = arg_0xc;
    arg_0xc = (uint32_t)(t18 - 1u);
    if (t18 != 1u)
    {
        ebx = ebx + 0x40u;
        goto L_1030742d;
    }
E_1030744a:
    t19 = arg_0x8;
    arg_0x8 = (uint32_t)(t19 - 1u);
    if (t19 != 1u)
    {
        ecx = ecx + 4u;
        goto L_10307423;
    }
E_10307452:
    *out_ebx = xi_ld32(pnx_sp0 + (-400));
    *out_esi = xi_ld32(pnx_sp0 + (-404));
    *out_edi = xi_ld32(pnx_sp0 + (-408));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
}
