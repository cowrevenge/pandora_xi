/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010a090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "text_format_int_1010a090.h"
#include "text_do__expand_10109fe0.h"

void text_format_int(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x8u;
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    int64_t q2;
    uint32_t t1;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1010a0a5u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0a5;
    case 0x1010a0aau: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0aa;
    case 0x1010a0afu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0af;
    case 0x1010a0b4u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0b4;
    case 0x1010a0b7u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0b7;
    case 0x1010a0bdu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0bd;
    case 0x1010a0bfu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0bf;
    case 0x1010a0dau: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0da;
    case 0x1010a0e4u: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0e4;
    case 0x1010a0eau: self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0ea;
    case 0x1010a0eeu: eax = in_eax; self = XI_CAST(unsigned char *, (*out_ecx)); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0ee;
    case 0x1010a0feu: eax = in_eax; edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1010a0fe;
    default: break;
    }
E_1010a090:
    t1 = ((int32_t)arg1 < 0) + 1u;
    if ((int32_t)arg1 >= 100)
    {
        edi = t1;
        goto L_1010a0b7;
    }
    edi = t1;
E_1010a0a5:
    if ((int32_t)arg1 <= -100) goto L_1010a0b7;
E_1010a0aa:
    if ((int32_t)arg1 >= 10) goto L_1010a0b4;
E_1010a0af:
    if ((int32_t)arg1 > -10)
    {
        edx = in_edx;
        goto L_1010a0e4;
    }
L_1010a0b4: ;
E_1010a0b4:
    edx = in_edx;
    edi = edi + 1u;
L_1010a0e4: ;
E_1010a0e4:
    if ((int32_t)arg1 >= 0)
    {
        eax = arg1;
    }
    else
    {
E_1010a0ea:
        eax = -arg1;
    }
E_1010a0ee:
    t4 = ((int32_t)arg1 >= 0) - 1u & 0x2du;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x8u);
    (text_do__expand((unsigned char *)(uintptr_t)(uintptr_t)(self), eax, edi, t4, 0u, 0u, 0u, eax, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x10u)), 0u);
E_1010a0fe:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_1010a0b7: ;
E_1010a0b7:
    if ((int32_t)arg1 > 0)
    {
        edx = arg1;
    }
    else
    {
E_1010a0bd:
        edx = -arg1;
    }
E_1010a0bf:
    q2 = (int64_t)cow_muls(0x51eb851fu, edx);
    t3 = (uint32_t)((int32_t)cow_qhi(q2) >> 5u);
    if (t3 + (t3 >> 0x1fu) < 1u)
    {
        edx = t3 + (t3 >> 0x1fu);
        edi = edi + 1u;
        goto L_1010a0e4;
    }
    eax = 1u;
    edx = t3 + (t3 >> 0x1fu);
    edi = edi + 1u;
L_1010a0da: ;
E_1010a0da:
    if (eax * 0xau <= edx)
    {
        eax = eax * 0xau;
        edi = edi + 1u;
        goto L_1010a0da;
    }
    edi = edi + 1u;
    goto L_1010a0e4;
}
