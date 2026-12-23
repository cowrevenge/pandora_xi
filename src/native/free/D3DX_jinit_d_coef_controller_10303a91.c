/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10303a91.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_d_coef_controller_10303a91.h"

void D3DX_jinit_d_coef_controller(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_8;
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
    uint32_t t20;
    uint32_t t21;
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
    case 0x10303acfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10303acf;
    case 0x10303addu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10303add;
    case 0x10303ae6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10303ae6;
    case 0x10303af3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10303af3;
    case 0x10303af6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10303af6;
    case 0x10303b36u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10303b36;
    case 0x10303b39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10303b39;
    case 0x10303b4fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10303b4f;
    case 0x10303b66u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10303b66;
    case 0x10303b73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10303b73;
    case 0x10303b84u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_esi = xi_ld32(pnx_sp0 + (-16)); in_ebx = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-12)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-16)); goto E_10303b84;
    default: break;
    }
E_10303a91:
    t1 = arg_0x4;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), 1u, 0x74u));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1) + (388), (uint32_t)(t3));
    t6 = arg_0x8;
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(0x10302f64u));
    xi_st32(XI_PTR(unsigned char *, t3) + (8), (uint32_t)(0x10303a56u));
    xi_st32(XI_PTR(unsigned char *, t3) + (112), (uint32_t)(0u));
    if ((uint8_t)t6 == 0u)
    {
        ecx = t4;
        edx = t5;
        ebx = t3;
        esi = t1;
E_10303b4f:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        t20 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
        t21 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t20) + (4))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi), 1u, 0x500u);
        eax = t21;
        ecx = ebx + 0x20u;
        edx = 0xau;
L_10303b66: ;
E_10303b66:
        xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(eax));
        if (edx != 1u)
        {
            eax = eax + 0x80u;
            ecx = ecx + 4u;
            edx = edx - 1u;
            goto L_10303b66;
        }
        edx = edx - 1u;
E_10303b73:
        xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(0x1030314eu));
        xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(0x10302f74u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (16), (uint32_t)(0u));
    }
    else
    {
        edx = t5;
        ebx = t3;
        esi = t1;
        loc_8 = t3;
E_10303acf:
        t7 = xi_ld32(XI_PTR(unsigned char *, esi) + (196));
        t8 = xi_ld32(XI_PTR(unsigned char *, esi) + (32));
        arg_0x4 = (uint32_t)(0u);
        if ((int32_t)t8 > 0)
        {
            eax = t7;
E_10303add:
            arg_0x8 = (uint32_t)(ebx + 0x48u);
            edi = eax + 0xcu;
L_10303ae6: ;
E_10303ae6:
            if (xi_ld8(XI_PTR(unsigned char *, esi) + (200)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
            }
            else
            {
                eax = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
                ecx = xi_ld32(XI_PTR(unsigned char *, edi) + (0));
E_10303af3:
                ecx = ecx * 3u;
            }
E_10303af6:
            t9 = xi_ld32(XI_PTR(unsigned char *, edi) + (20));
            *out_eax = eax;
            *out_edx = edx;
            t10 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
            pnx_esp = pnx_sp0_src - 0x10u;
            t11 = pnx_gcall_at(pnx_esp, 0x102f58ddu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t9), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(in_edi));
            t12 = (*out_edx);
            t13 = xi_ld32(XI_PTR(unsigned char *, edi) + (-4));
            t14 = xi_ld32(XI_PTR(unsigned char *, edi) + (16));
            *out_edx = t12;
        pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x14u);
            t15 = pnx_gcall_at(pnx_esp, 0x102f58ddu, 0x0u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(t14), (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(t11), (uint32_t)(uintptr_t)(ecx));
            t16 = (*out_edx);
            *out_edx = t16;
            pnx_esp = pnx_sp0_src - 0x1cu;
            t17 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t10) + (20))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(t13), (uint32_t)(uintptr_t)(esi), 1u, 1u, (uint32_t)(uintptr_t)(t15));
            t18 = (*out_edx);
            t19 = arg_0x8;
            arg_0x8 = (uint32_t)(t19 + 4u);
            arg_0x4 = (uint32_t)(arg_0x4 + 1u);
            xi_st32(XI_PTR(unsigned char *, t19) + (0), (uint32_t)(t17));
            if ((int32_t)arg_0x4 < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (32)))
            {
                edx = t18;
                edi = edi + 0x54u;
                goto L_10303ae6;
            }
            edx = t18;
E_10303b36:
            ebx = loc_8;
        }
E_10303b39:
        xi_st32(XI_PTR(unsigned char *, ebx) + (4), (uint32_t)(0x10303151u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (12), (uint32_t)(0x103032f0u));
        xi_st32(XI_PTR(unsigned char *, ebx) + (16), (uint32_t)(ebx + 0x48u));
    }
E_10303b84:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
