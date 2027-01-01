/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10302e52.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_d_main_controller_10302e52.h"
#include "D3DX_alloc_funny_pointers_10302914.h"

void D3DX_jinit_d_main_controller(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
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
    switch (pnx_entry)
    {
    case 0x10302e7cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10302e7c;
    case 0x10302e8bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10302e8b;
    case 0x10302e97u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10302e97;
    case 0x10302ea0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10302ea0;
    case 0x10302eafu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10302eaf;
    case 0x10302ec1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10302ec1;
    case 0x10302eccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10302ecc;
    case 0x10302edcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10302edc;
    case 0x10302ee4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10302ee4;
    case 0x10302ee7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10302ee7;
    case 0x10302f20u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10302f20;
    default: break;
    }

    t1 = arg_0x4;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 4u));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 4u));
    t3 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t2)), 0x12u, 0u, (uint32_t)(uintptr_t)(self), 0u, 3u, t1, 1u, 0x50u);
    t4 = (*out_ecx);
    t5 = (*out_edx);
    t6 = (uint8_t)arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t1 + 0x180u), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, t3), (uint32_t)(0x10302deau));
    if ((uint8_t)t6 == 0u)
    {
        ecx = t4;
        edx = t5;
        ebx = t3;
        esi = t1;
    }
    else
    {
        ecx = t4;
        edx = t5;
        ebx = t3;
        esi = t1;
    E_10302e7c: ;
        xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 0x14u), (uint32_t)(4u));
        *out_edx = edx;
        pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)))), 0x12u, 0u, ecx, 0u, 1u, esi);
        t7 = (*out_edx);
        ecx = esi;
        edx = t7;
    }
    E_10302e8b: ;
    if (xi_ld8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi + 0x19cu)) + 8u)) == 0u)
    {
    E_10302ec1: ;
        t13 = xi_ld32(XI_PTR(unsigned char *, esi + 0x114u));
        arg_0x8 = t13;
        ecx = t13;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, esi + 0x19cu));
    E_10302e97: ;
        if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x114u)) < 2)
        {
    E_10302ea0: ;
            xi_st32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, esi)) + 0x14u), (uint32_t)(0x2eu));
            *out_eax = xi_ld32(XI_PTR(unsigned char *, esi));
            *out_edx = edx;
            t8 = xi_ld32(XI_PTR(unsigned char *, esi));
            t9 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t8)), 0x12u, 0u, ecx, 0u, 1u, esi);
            t10 = (*out_edx);
            eax = t9;
            ecx = esi;
            edx = t10;
        }
    E_10302eaf: ;
        *out_esi = esi;
        { pnx_callee_eax = (*out_eax); (D3DX_alloc_funny_pointers(0u, (*out_ebx), (*out_edi), edx, (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx), pnx_callee_eax); }
        t11 = (*out_edx);
        t12 = xi_ld32(XI_PTR(unsigned char *, esi + 0x114u)) + 2u;
        arg_0x8 = t12;
        ecx = t12;
        edx = t11;
    }
    E_10302ecc: ;
    arg_0x4 = 0u;
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x20u)) > 0)
    {
        edi = xi_ld32(XI_PTR(unsigned char *, esi + 0xc4u));
    E_10302edc: ;
        ebx = ebx + 8u;
        edi = edi + 0x24u;
L_10302ee7: ;
    E_10302ee7: ;
        t14 = xi_divs(xi_ld32(XI_PTR(unsigned char *, edi - 0x18u)) * xi_ld32(XI_PTR(unsigned char *, edi)), xi_ld32(XI_PTR(unsigned char *, esi + 0x114u)));
        t15 = xi_mods(xi_ld32(XI_PTR(unsigned char *, edi - 0x18u)) * xi_ld32(XI_PTR(unsigned char *, edi)), xi_ld32(XI_PTR(unsigned char *, esi + 0x114u)));
        t16 = xi_ld32(XI_PTR(unsigned char *, edi - 8u)) * xi_ld32(XI_PTR(unsigned char *, edi));
        *out_eax = t16;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        t17 = xi_ld32(XI_PTR(unsigned char *, esi + 4u));
        t18 = pnx_gcall_at((pnx_sp0_src - 0x10u), xi_ld32(XI_PTR(unsigned char *, t17 + 8u)), 0x12u, 0u, ecx, 0u, 4u, esi, 1u, t16, t14 * ecx);
        t19 = (*out_edx);
        arg_0x4 = arg_0x4 + 1u;
        xi_st32(XI_PTR(unsigned char *, ebx), (uint32_t)(t18));
        if ((int32_t)arg_0x4 < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi + 0x20u)))
        {
            ebx = ebx + 4u;
            edi = edi + 0x54u;
            goto L_10302ee4;
        }
        edx = t19;
    }
    E_10302f20: ;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return;
L_10302ee4: ;
    E_10302ee4: ;
    ecx = arg_0x8;
    goto L_10302ee7;
    return;
}
