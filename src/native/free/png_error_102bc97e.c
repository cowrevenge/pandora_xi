/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc97e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_error_102bc97e.h"
#include "png_default_error_102bcb20.h"

void png_error(uint32_t pnx_entry, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    switch (pnx_entry)
    {
    case 0x102bc997u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc997;
    case 0x102bc99cu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc99c;
    case 0x102bc99fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc99f;
    case 0x102bc9a5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9a5;
    case 0x102bc9abu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9ab;
    case 0x102bc9b3u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9b3;
    case 0x102bc9bau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9ba;
    case 0x102bc9d2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9d2;
    case 0x102bc9d9u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9d9;
    case 0x102bc9ddu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9dd;
    case 0x102bc9e5u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9e5;
    case 0x102bc9edu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9ed;
    case 0x102bc9f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9f0;
    case 0x102bc9f7u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9f7;
    case 0x102bc9fbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9fb;
    case 0x102bc9fdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9fd;
    default: break;
    }

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    if ((xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x6cu)) & 0xc0000u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x6cu));
        edx = in_edx;
        ebx = arg_0x4;
        esi = arg_0x8;
        edi = in_edi;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4 + 0x6cu));
        ebx = arg_0x4;
        esi = arg_0x8;
    E_102bc997: ;
        t1 = xi_ld8(XI_PTR(unsigned char *, esi));
        if ((uint8_t)t1 != 0x23u) goto L_102bc9dd;
    E_102bc99c: ;
        eax = 1u;
L_102bc99f: ;
    E_102bc99f: ;
        t2 = xi_ld8(XI_PTR(unsigned char *, eax + esi));
        if ((uint8_t)t2 == 0x20u) goto L_102bc9ab;
    E_102bc9a5: ;
        if ((int32_t)(eax + 1u) < 15)
        {
            eax = eax + 1u;
            goto L_102bc99f;
        }
        eax = eax + 1u;
L_102bc9ab: ;
    E_102bc9ab: ;
        if ((ecx & 0x80000u) == 0u) goto L_102bc9d9;
    E_102bc9b3: ;
        if ((int32_t)(eax - 1u) <= 0)
        {
            ecx = 0u;
            edx = in_edx;
            edi = in_edi;
        }
        else
        {
            eax = eax - 1u;
    E_102bc9ba: ;
            xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
            t3 = esi;
            esi = t3 + 1u;
            edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
            ecx = eax >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = eax & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            ecx = eax;
            edx = eax;
            edi = xi_ld32(pnx_sp0 + (-32));
        }
    E_102bc9d2: ;
        t4 = xi_ld8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - 0x14u));
        xi_st8(XI_PTR(unsigned char *, ecx + pnx_sp0_src - 0x14u), (uint8_t)(0u));
L_102bc9ed: ;
    E_102bc9ed: ;
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
    }
L_102bc9f0: ;
    E_102bc9f0: ;
    if (xi_ld32(XI_PTR(unsigned char *, ebx + 0x40u)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x40u));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx + 0x40u));
    E_102bc9f7: ;
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
        t6 = pnx_gcall_at((pnx_sp0_src - 0x1cu), eax, 0x12u, 0u, ecx, 0u, 2u, ebx, esi);
        t7 = (*out_edx);
        eax = t6;
        edx = t7;
    E_102bc9fb: ;
        ecx = xi_ld32(pnx_sp0 + (-32));
    }
    E_102bc9fd: ;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    *out_ebx = ebx;
    *out_edi = edi;
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    (png_default_error(0u, XI_CAST(unsigned char *, (*out_ecx)), (*out_eax), (*out_ebp), (*out_edi), edx, reg_esi, (*out_edi), reg_esi, (pnx_sp0_src - 0x28u), ebx, esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    XI_TRAP(0u, "switch");
L_102bc9d9: ;
    E_102bc9d9: ;
    edx = in_edx;
    esi = eax + esi;
    edi = in_edi;
    goto L_102bc9f0;
L_102bc9dd: ;
    E_102bc9dd: ;
    if ((ecx & 0x80000u) == 0u)
    {
        edx = in_edx;
        edi = in_edi;
        goto L_102bc9f0;
    }
    E_102bc9e5: ;
    t5 = xi_ld8(pnx_sp0 + (-19));
    xi_st8(pnx_sp0 + (-19), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-20), (uint8_t)(0x30u));
    edx = in_edx;
    edi = in_edi;
    goto L_102bc9ed;
    return;
}
