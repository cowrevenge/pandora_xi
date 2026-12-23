/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10305227.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_jinit_inverse_dct_10305227.h"

void D3DX_jinit_inverse_dct(uint32_t pnx_entry, unsigned char *self, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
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
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    ;
    switch (pnx_entry)
    {
    case 0x10305258u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10305258;
    case 0x10305263u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10305263;
    case 0x10305296u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-20)); in_ebx = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-16)); *out_edi = xi_ld32(pnx_sp0 + (-20)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10305296;
    case 0x10305298u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); loc_8 = xi_ld32(pnx_sp0 + (-8)); *out_ebp = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10305298;
    default: break;
    }
E_10305227:
    t1 = arg_0x4;
    *out_eax = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
    *out_edx = in_edx;
    t2 = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (4));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t3 = (uint32_t)(uintptr_t)(pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)(t1), 1u, 0x54u));
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, t1) + (408), (uint32_t)(t3));
    xi_st32(XI_PTR(unsigned char *, t3) + (0), (uint32_t)(0x10305070u));
    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, t1) + (32)) <= 0)
    {
        edx = t4;
    }
    else
    {
        eax = t3;
        ecx = xi_ld32(XI_PTR(unsigned char *, t1) + (196));
        edx = t4;
        esi = t1;
E_10305258:
        arg_0x4 = (uint32_t)(ecx + 0x50u);
        ecx = ecx + 0x50u;
        ebx = eax + 0x2cu;
        loc_8 = 0u;
L_10305263: ;
E_10305263:
        *out_eax = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        *out_edx = edx;
        t5 = xi_ld32(XI_PTR(unsigned char *, esi) + (4));
        pnx_esp = pnx_sp0_src - 0x14u;
        t6 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (0))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(esi), 1u, 0x100u);
        t7 = (*out_edx);
        t8 = arg_0x4;
        arg_0x4 = (uint32_t)(t8 + 0x54u);
        xi_st32(XI_PTR(unsigned char *, t8) + (0), (uint32_t)(t6));
        edi = t6;
        eax = 0u;
        ecx = 0x40u;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
        xi_st32(XI_PTR(unsigned char *, ebx) + (0), (uint32_t)(0xffffffffu));
        if ((int32_t)(loc_8 + 1u) < (int32_t)xi_ld32(XI_PTR(unsigned char *, esi) + (32)))
        {
            edx = t7;
            ebx = ebx + 4u;
            loc_8 = loc_8 + 1u;
            goto L_10305263;
        }
        edx = t7;
E_10305296: ;
    }
E_10305298:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return;
}
