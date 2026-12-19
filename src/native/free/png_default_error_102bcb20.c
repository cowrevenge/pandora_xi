/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bcb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_default_error_102bcb20.h"
#include "fn_10314d95_10314d95.h"

void png_default_error(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[112];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 72;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_1c;
    uint32_t loc_20;
    uint32_t loc_24;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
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
    case 0x102bcb2fu: eax = machine_eax; ecx = in_ecx; in_edx = machine_edx; in_esi = machine_esi; edi = machine_edi; goto E_102bcb2f;
    case 0x102bcb39u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102bcb39;
    case 0x102bcb44u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102bcb44;
    case 0x102bcb4bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102bcb4b;
    case 0x102bcb51u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102bcb51;
    case 0x102bcb56u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102bcb56;
    case 0x102bcb67u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102bcb67;
    case 0x102bcb71u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102bcb71;
    case 0x102bcb76u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102bcb76;
    case 0x102bcb7fu: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; in_esi = machine_esi; edi = machine_edi; goto E_102bcb7f;
    case 0x102bcb8fu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; edi = machine_edi; goto E_102bcb8f;
    case 0x102bcb92u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; edi = machine_edi; goto E_102bcb92;
    default: break;
    }
E_102bcb20:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    t1 = xi_ld8(XI_PTR(unsigned char *, arg_0x8) + (0));
    if ((uint8_t)t1 != 0x23u)
    {
        edi = arg_0x8;
E_102bcb7f:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)(0x103c7b90u));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103d03e0u));
        *out_eax = in_eax;
        *out_ecx = (uint32_t)(uintptr_t)(self);
        xi_st32(pnx_sp0 + (-44), xi_ld32(pnx_sp0 + (-24)));

        t8 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), 0x103d03e0u, 0x103c7b90u, machine_eax, 0u, in_ecx, edi, in_edx, esi, in_edx, &pnx_callee_ecx, &pnx_callee_edx);
        t9 = in_ecx;
        t10 = machine_edx;
        eax = t8;
        ecx = t9;
        edx = t10;
E_102bcb8f:
        esi = in_esi;
    }
    else
    {
        edi = arg_0x8;
E_102bcb2f:
        xi_st32(pnx_sp0 + (-28), (uint32_t)(in_esi));
        eax = 0u;
        ecx = edi;
        edx = in_edx;
        esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20)) - edi;
        loc_1c = in_esi;
L_102bcb39: ;
E_102bcb39:
        t2 = xi_ld8(XI_PTR(unsigned char *, ecx) + (0));
        t3 = xi_ld8(XI_PTR(unsigned char *, ecx) + (1));
        xi_st8(XI_PTR(unsigned char *, ecx + esi), (uint8_t)((uint8_t)t3));
        if ((uint8_t)t2 == 0x20u)
        {
            edx = (edx & 0xffffff00u) | t3;
            goto L_102bcb4b;
        }
        edx = (edx & 0xffffff00u) | t3;
E_102bcb44:
        if ((int32_t)(eax + 1u) < 15)
        {
            eax = eax + 1u;
            ecx = ecx + 1u;
            loc_1c = xi_ld32(pnx_sp0 + (-28));
            goto L_102bcb39;
        }
        eax = eax + 1u;
        ecx = ecx + 1u;
L_102bcb4b: ;
E_102bcb4b:
        if ((int32_t)eax <= 1)
        {
            esi = xi_ld32(pnx_sp0 + (-28));
            goto L_102bcb76;
        }
        esi = xi_ld32(pnx_sp0 + (-28));
E_102bcb51:
        if ((int32_t)eax >= 15) goto L_102bcb76;
E_102bcb56:
        t4 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-21))));
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-21))), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax + edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c7bc4u));
        eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        loc_20 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-20));
        loc_24 = 0x103c7bc4u;
L_102bcb67: ;
E_102bcb67:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103d03e0u));
        *out_eax = eax;
        *out_ecx = ecx;
        xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-28)));

        t5 = fn_10314d95(XI_CAST(unsigned char *, in_ecx), 0x103d03e0u, loc_24, machine_eax, 0u, in_ecx, edi, edx, esi, edx, &pnx_callee_ecx, &pnx_callee_edx);
        t6 = in_ecx;
        t7 = machine_edx;
        eax = t5;
        ecx = t6;
        edx = t7;
E_102bcb71: ;
    }
E_102bcb92:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(1u));
    t11 = arg_0x4;
    xi_st32(pnx_sp0 + (-32), (uint32_t)(t11));
    *out_esi = esi;
    *out_edi = edi;
    *out_ebp = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (28), xi_ld32(pnx_sp0 + (-24)));

    pnx_gcall(0x103161a8u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t11), 1u);
    XI_TRAP(0x102bcb97u, "no way on");
L_102bcb76: ;
E_102bcb76:
    xi_st32(pnx_sp0 + (-28), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c7ba4u));
    loc_20 = edi;
    loc_24 = 0x103c7ba4u;
    goto L_102bcb67;
}
