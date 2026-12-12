/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10177240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "bumpmap_assemble_shader_10177240.h"
#include "BumpmapShader_source_length_10177350.h"
#include "Gfx_CompilePixelShader_get_member_helper_10177340.h"

uint32_t bumpmap_assemble_shader(uint32_t pnx_entry, unsigned char *self, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[616];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 576;
uint32_t eax;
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
    case 0x10177259u: eax = in_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-520)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_10177259;
    case 0x10177261u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; goto E_10177261;
    case 0x10177267u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; goto E_10177267;
    case 0x10177279u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; goto E_10177279;
    case 0x1017727du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = machine_edi; goto E_1017727d;
    case 0x1017729du: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_1017729d;
    case 0x101772adu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101772ad;
    case 0x101772bfu: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101772bf;
    case 0x101772c9u: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101772c9;
    case 0x101772cau: eax = in_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_101772ca;
    default: break;
    }
E_10177240:
    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-548), xi_ld32(pnx_sp0 + (-536)));
    t1 = (uint32_t)(uintptr_t)(BumpmapShader_source_length((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), 0u));
    t2 = machine_edx;
    eax = t1;
    edx = t2;
E_10177259:
    xi_st32(pnx_sp0 + (-540), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (536), xi_ld32(pnx_sp0 + (-540)));
    t3 = (uint32_t)(uintptr_t)((Gfx_CompilePixelShader_get_member_helper((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t4 = in_ecx;
    t5 = machine_edx;
    eax = t3;
    ecx = t4;
    edx = t5;
E_10177261:
    xi_st32(pnx_sp0 + (-544), (uint32_t)(eax));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (540), xi_ld32(pnx_sp0 + (-520)));
    t6 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x102daa2du)(eax, xi_ld32(pnx_sp0 + (-540)), xi_ld32(pnx_sp0 + (-536)), xi_ld32(pnx_sp0 + (-532)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516)), xi_ld32(pnx_sp0 + (-524)));
    t7 = machine_edx;
    eax = t6;
    edx = t7;
E_10177267:
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-520)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102daa91u)(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x200u);
    esi = eax;
E_10177279:
    if ((int32_t)esi < 0)
    {
        edi = in_edi;
    }
    else
    {
E_1017727d:
        xi_st32(pnx_sp0 + (-524), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(arg2));
        t8 = xi_ld32(pnx_sp0 + (-516));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(t8));
        *out_eax = t8;
        t9 = xi_ld32(XI_PTR(unsigned char *, t8) + (0));
        t10 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        t11 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
        xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-524)));
        t12 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (12))))(t9, t8, arg2, 0u);
        t13 = in_ecx;
        eax = t12;
        ecx = t13;
        esi = t10;
        edi = t11;
E_1017729d:
        xi_st32(pnx_sp0 + (-528), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = arg3;
        xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
        t14 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (300))))(ecx, esi, arg3, eax);
        t15 = in_ecx;
        t16 = machine_edx;
        eax = t14;
        ecx = t15;
        edx = t16;
E_101772ad:
        xi_st32(pnx_sp0 + (-528), (uint32_t)(0x200u));
        xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
        ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x102daa91u)(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x200u);
        t17 = machine_edx;
        edx = t17;
        esi = eax;
E_101772bf:
        t18 = xi_ld32(pnx_sp0 + (-516));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(t18));
        xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
        ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t18) + (0))) + (8))))(xi_ld32(XI_PTR(unsigned char *, t18) + (0)), t18);
E_101772c9:
        edi = xi_ld32(pnx_sp0 + (-524));
    }
E_101772ca:
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = edi;
    return esi;
    return eax;
}
