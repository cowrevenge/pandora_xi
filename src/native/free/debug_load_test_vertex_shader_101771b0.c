/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101771b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "debug_load_test_vertex_shader_101771b0.h"
#include "D3DXAssembleShaderFromFileA_102da7bb.h"
#include "D3DXGetErrorStringA_102daa91.h"

uint32_t debug_load_test_vertex_shader(uint32_t pnx_entry, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fs_base, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[612];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 572;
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
    case 0x101771ccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-520)); *out_esi = xi_ld32(pnx_sp0 + (-520)); goto E_101771cc;
    case 0x101771deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_101771de;
    case 0x101771e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_101771e2;
    case 0x10177202u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10177202;
    case 0x10177212u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10177212;
    case 0x10177224u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_10177224;
    case 0x1017722eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017722e;
    case 0x1017722fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_1017722f;
    default: break;
    }
E_101771b0:
    xi_st32(pnx_sp0 + (-520), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-536), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-540), (uint32_t)(0x10376ca4u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-544), xi_ld32(pnx_sp0 + (-520)));
    t1 = D3DXAssembleShaderFromFileA(0u, 0x10376ca4u, 0u, 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-516)), 0u, in_ebp, in_ebx, edi, edx, esi, in_fs_base, in_of, in_pf, in_sf, in_zf, edi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_101771cc:
    xi_st32(pnx_sp0 + (-524), (uint32_t)(0x200u));
    xi_st32(pnx_sp0 + (-528), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
    xi_st32(pnx_sp0 + (-532), (uint32_t)(eax));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-520)));
    D3DXGetErrorStringA(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x200u, edi, esi);
    t3 = (*out_edx);
    edx = t3;
    esi = eax;
E_101771de:
    if ((int32_t)esi < 0)
    {
        edi = in_edi;
    }
    else
    {
E_101771e2:
        xi_st32(pnx_sp0 + (-524), (uint32_t)(in_edi));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(arg2));
        t4 = xi_ld32(pnx_sp0 + (-516));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(t4));
        *out_eax = t4;
        t5 = xi_ld32(XI_PTR(unsigned char *, t4) + (0));
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
        t7 = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12))) + (0));
        xi_st32(pnx_sp0 + (520), xi_ld32(pnx_sp0 + (-524)));
        t8 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (12))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(t4), (uint32_t)(uintptr_t)(arg2), 0u);
        t9 = (*out_ecx);
        eax = t8;
        ecx = t9;
        esi = t6;
        edi = t7;
E_10177202:
        xi_st32(pnx_sp0 + (-528), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-532), (uint32_t)(arg3));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(esi));
        *out_eax = eax;
        *out_edx = arg3;
        xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
        t10 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, edi) + (300))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi), (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(eax));
        t11 = (*out_ecx);
        t12 = (*out_edx);
        eax = t10;
        ecx = t11;
        edx = t12;
E_10177212:
        xi_st32(pnx_sp0 + (-528), (uint32_t)(0x200u));
        xi_st32(pnx_sp0 + (-532), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-512))));
        xi_st32(pnx_sp0 + (-536), (uint32_t)(eax));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
        D3DXGetErrorStringA(eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-512)), 0x200u, edi, esi);
        t13 = (*out_edx);
        edx = t13;
        esi = eax;
E_10177224:
        t14 = xi_ld32(pnx_sp0 + (-516));
        xi_st32(pnx_sp0 + (-528), (uint32_t)(t14));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (524), xi_ld32(pnx_sp0 + (-524)));
        pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t14) + (0))) + (8))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t14) + (0))), (uint32_t)(uintptr_t)(t14));
        t15 = (*out_edx);
        edx = t15;
E_1017722e:
        edi = xi_ld32(pnx_sp0 + (-524));
    }
E_1017722f:
    *out_esi = xi_ld32(pnx_sp0 + (-520));
    *out_edi = edi;
    *out_edx = edx;
    return esi;
    return eax;
}
