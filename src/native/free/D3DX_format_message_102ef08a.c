/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102ef08a.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "D3DX_format_message_102ef08a.h"
#include "fn_10312031_10312031.h"

uint32_t D3DX_format_message(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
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
    case 0x102ef098u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef098;
    case 0x102ef09du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef09d;
    case 0x102ef0a5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef0a5;
    case 0x102ef0acu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef0ac;
    case 0x102ef0b3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef0b3;
    case 0x102ef0bbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef0bb;
    case 0x102ef0c4u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef0c4;
    case 0x102ef0c8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef0c8;
    case 0x102ef0d0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef0d0;
    case 0x102ef0d6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef0d6;
    case 0x102ef0dcu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef0dc;
    case 0x102ef0deu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef0de;
    case 0x102ef0e2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef0e2;
    case 0x102ef109u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef109;
    case 0x102ef10eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_102ef10e;
    default: break;
    }

    if ((int32_t)xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u)) <= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1));
        edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u));
        goto L_102ef0a5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1));
    edx = xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg1)) + 0x14u));
    E_102ef098: ;
    if ((int32_t)edx > (int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x74u))) goto L_102ef0a5;
    E_102ef09d: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, edx * 4u + xi_ld32(XI_PTR(unsigned char *, eax + 0x70u))));
L_102ef0c4: ;
    E_102ef0c4: ;
    if (ecx != 0u) goto L_102ef0d0;
L_102ef0c8: ;
    E_102ef0c8: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax + 0x70u));
    xi_st32(XI_PTR(unsigned char *, eax + 0x18u), (uint32_t)(edx));
    ecx = xi_ld32(XI_PTR(unsigned char *, t1));
L_102ef0d0: ;
    E_102ef0d0: ;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx));
    esi = ecx;
L_102ef0de: ;
    E_102ef0de: ;
    if ((uint8_t)edx != 0u) goto L_102ef0d6;
L_102ef0e2: ;
    E_102ef0e2: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax + 0x34u));
    t5 = xi_ld32(XI_PTR(unsigned char *, eax + 0x30u));
    t6 = xi_ld32(XI_PTR(unsigned char *, eax + 0x2cu));
    t7 = xi_ld32(XI_PTR(unsigned char *, eax + 0x28u));
    t8 = xi_ld32(XI_PTR(unsigned char *, eax + 0x24u));
    t9 = xi_ld32(XI_PTR(unsigned char *, eax + 0x20u));
    t10 = xi_ld32(XI_PTR(unsigned char *, eax + 0x1cu));
    t11 = xi_ld32(XI_PTR(unsigned char *, eax + 0x18u));
    *out_eax = eax;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-36), (uint32_t)(t11)); xi_st32(pnx_sp0 + (-32), (uint32_t)(t10)); xi_st32(pnx_sp0 + (-28), (uint32_t)(t9)); pnx_callee_eax = (*out_eax); t12 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, ecx, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x30u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t13 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t13;
    return t12;
L_102ef0a5: ;
    E_102ef0a5: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax + 0x78u)) == 0u) goto L_102ef0c8;
    ecx = xi_ld32(XI_PTR(unsigned char *, eax + 0x78u));
    E_102ef0ac: ;
    if ((int32_t)edx < (int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x7cu))) goto L_102ef0c8;
    esi = xi_ld32(XI_PTR(unsigned char *, eax + 0x7cu));
    E_102ef0b3: ;
    if ((int32_t)edx > (int32_t)xi_ld32(XI_PTR(unsigned char *, eax + 0x80u))) goto L_102ef0c8;
    E_102ef0bb: ;
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx + edx * 4u - esi * 4u));
    goto L_102ef0c4;
L_102ef0d6: ;
    E_102ef0d6: ;
    if ((uint8_t)edx == 0x25u)
    {
        esi = esi + 1u;
        goto L_102ef109;
    }
    esi = esi + 1u;
    E_102ef0dc: ;
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi));
    goto L_102ef0de;
L_102ef109: ;
    E_102ef109: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi)) != 0x73u) goto L_102ef0e2;
    E_102ef10e: ;
    *out_eax = eax + 0x18u;
    *out_edx = edx;
    { xi_st32(pnx_sp0 + (-8), (uint32_t)(eax + 0x18u)); pnx_callee_eax = (*out_eax); t2 = fn_10312031(0u, XI_CAST(unsigned char *, (*out_ecx)), arg2, ecx, reg_ebp, (*out_edx), (*out_esi), (*out_esi), (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi); }
    t3 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t3;
    return t2;
}
