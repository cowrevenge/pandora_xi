/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102bcb20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "png_default_error_102bcb20.h"
#include "fn_10314d95_10314d95.h"

void png_default_error(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x28u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi = in_esi;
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
    case 0x102bcb2fu: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; goto E_102bcb2f;
    case 0x102bcb39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102bcb39;
    case 0x102bcb44u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bcb44;
    case 0x102bcb4bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bcb4b;
    case 0x102bcb51u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bcb51;
    case 0x102bcb56u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bcb56;
    case 0x102bcb67u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; loc_24 = xi_ld32(pnx_sp0 + (-36)); loc_20 = xi_ld32(pnx_sp0 + (-32)); loc_1c = xi_ld32(pnx_sp0 + (-28)); goto E_102bcb67;
    case 0x102bcb71u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bcb71;
    case 0x102bcb76u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bcb76;
    case 0x102bcb7fu: in_eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; goto E_102bcb7f;
    case 0x102bcb8fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_esi = machine_esi; edi = machine_edi; goto E_102bcb8f;
    case 0x102bcb92u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; edi = machine_edi; goto E_102bcb92;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x18u);

        t8 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), 0x103d03e0u, 0x103c7b90u, 0u, edi, in_edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_ecx);
        t10 = (*out_edx);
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
        esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-20)) - edi;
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
        t4 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-21))));
        xi_st8(XI_PTR(unsigned char *, eax + (uint32_t)(pnx_sp0_src + (uint32_t)(-21))), (uint8_t)(0u));
        xi_st32(pnx_sp0 + (-28), (uint32_t)(eax + edi));
        xi_st32(pnx_sp0 + (-32), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-20))));
        xi_st32(pnx_sp0 + (-36), (uint32_t)(0x103c7bc4u));
        eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
        loc_20 = (uint32_t)(pnx_sp0_src + (uint32_t)(-20));
        loc_24 = 0x103c7bc4u;
L_102bcb67: ;
E_102bcb67:
        xi_st32(pnx_sp0 + (-40), (uint32_t)(0x103d03e0u));
        *out_eax = eax;
        *out_ecx = ecx;
        pnx_esp = pnx_sp0_src - 0x1cu;

        t5 = fn_10314d95(XI_CAST(unsigned char *, (*out_ecx)), 0x103d03e0u, loc_24, 0u, edi, edx, esi, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
        t6 = (*out_ecx);
        t7 = (*out_edx);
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
    *out_ebp = (uint32_t)(pnx_sp0_src + (uint32_t)(-4));
    pnx_esp = pnx_sp0_src - 0x18u;

    pnx_gcall_at(pnx_esp, 0x103161a8u, 0x6u, 0u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)(edx), 2u, (uint32_t)(uintptr_t)(t11), 1u);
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
