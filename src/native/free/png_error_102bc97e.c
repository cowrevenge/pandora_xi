/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bc97e.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_error_102bc97e.h"
#include "png_default_error_102bcb20.h"

void png_error(uint32_t pnx_entry, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_edi, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[108];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 68;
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
    ;
;
    switch (pnx_entry)
    {
    case 0x102bc997u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc997;
    case 0x102bc99cu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc99c;
    case 0x102bc99fu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc99f;
    case 0x102bc9a5u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9a5;
    case 0x102bc9abu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9ab;
    case 0x102bc9b3u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9b3;
    case 0x102bc9bau: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9ba;
    case 0x102bc9d2u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9d2;
    case 0x102bc9d9u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9d9;
    case 0x102bc9ddu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9dd;
    case 0x102bc9e5u: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; ebx = machine_ebx; esi = machine_esi; in_edi = machine_edi; goto E_102bc9e5;
    case 0x102bc9edu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9ed;
    case 0x102bc9f0u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9f0;
    case 0x102bc9f7u: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9f7;
    case 0x102bc9fbu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9fb;
    case 0x102bc9fdu: eax = in_eax; ecx = in_ecx; edx = machine_edx; ebx = machine_ebx; esi = machine_esi; edi = machine_edi; goto E_102bc9fd;
    default: break;
    }
E_102bc97e:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
    if ((xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (108)) & 0xc0000u) == 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (108));
        edx = in_edx;
        ebx = arg_0x4;
        esi = arg_0x8;
        edi = in_edi;
    }
    else
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, arg_0x4) + (108));
        ebx = arg_0x4;
        esi = arg_0x8;
E_102bc997:
        t1 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
        if ((uint8_t)t1 != 0x23u) goto L_102bc9dd;
E_102bc99c:
        eax = 1u;
L_102bc99f: ;
E_102bc99f:
        t2 = xi_ld8(XI_PTR(unsigned char *, eax + esi));
        if ((uint8_t)t2 == 0x20u) goto L_102bc9ab;
E_102bc9a5:
        if ((int32_t)(eax + 1u) < 15)
        {
            eax = eax + 1u;
            goto L_102bc99f;
        }
        eax = eax + 1u;
L_102bc9ab: ;
E_102bc9ab:
        if ((ecx & 0x80000u) == 0u) goto L_102bc9d9;
E_102bc9b3:
        if ((int32_t)(eax - 1u) <= 0)
        {
            ecx = 0u;
            edx = in_edx;
            edi = in_edi;
        }
        else
        {
            eax = eax - 1u;
E_102bc9ba:
            xi_st32(pnx_sp0 + (-32), (uint32_t)(in_edi));
            t3 = esi;
            esi = t3 + 1u;
            edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
            ecx = eax >> 2u;
            while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
            ecx = eax & 3u;
            while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
            ecx = eax;
            edx = eax;
            edi = xi_ld32(pnx_sp0 + (-32));
        }
E_102bc9d2:
        t4 = xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))), (uint8_t)(0u));
L_102bc9ed: ;
E_102bc9ed:
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
    }
L_102bc9f0: ;
E_102bc9f0:
    if (xi_ld32(XI_PTR(unsigned char *, ebx) + (64)) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (64));
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ebx) + (64));
E_102bc9f7:
        xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-28)));

        t6 = pnx_gcall((uint32_t)(uintptr_t)(eax), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(ebx), (uint32_t)(uintptr_t)(esi));
        t7 = machine_edx;
        eax = t6;
        edx = t7;
E_102bc9fb:
        ecx = xi_ld32(pnx_sp0 + (-32));
    }
E_102bc9fd:
    xi_st32(pnx_sp0 + (-32), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(ebx));
    *out_ebx = ebx;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-28)));

    (png_default_error(0u, XI_CAST(unsigned char *, in_ecx), ebx, esi, in_ecx, edi, edx, esi, in_eax, edi, edx, esi, ebx, esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_esi), 0u);
    XI_TRAP(0x102bc9ffu, "no way on");
L_102bc9d9: ;
E_102bc9d9:
    edx = in_edx;
    esi = eax + esi;
    edi = in_edi;
    goto L_102bc9f0;
L_102bc9dd: ;
E_102bc9dd:
    if ((ecx & 0x80000u) == 0u)
    {
        edx = in_edx;
        edi = in_edi;
        goto L_102bc9f0;
    }
E_102bc9e5:
    t5 = xi_ld8(pnx_sp0 + (-19));
    xi_st8(pnx_sp0 + (-19), (uint8_t)(0u));
    xi_st8(pnx_sp0 + (-20), (uint8_t)(0x30u));
    edx = in_edx;
    edi = in_edi;
    goto L_102bc9ed;
}
