/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10155f60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TargetMenu_InitTextRecord_10155f60.h"
#include "char_is_double_byte_lead_1011da80.h"

void TargetMenu_InitTextRecord(uint32_t pnx_entry, unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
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
    case 0x10155fa5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155fa5;
    case 0x10155faau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155faa;
    case 0x10155fadu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155fad;
    case 0x10155fb2u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155fb2;
    case 0x10155fb5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155fb5;
    case 0x10155fc9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155fc9;
    case 0x10155fd3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155fd3;
    case 0x10155fd9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155fd9;
    case 0x10155fe0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155fe0;
    case 0x10155fe3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155fe3;
    case 0x10155ff0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155ff0;
    case 0x10155ff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10155ff3;
    case 0x10156007u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10156007;
    case 0x1015600cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015600c;
    case 0x10156016u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10156016;
    case 0x1015601bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015601b;
    case 0x1015601eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015601e;
    case 0x10156036u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10156036;
    case 0x10156040u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10156040;
    case 0x10156046u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10156046;
    case 0x1015604du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015604d;
    case 0x10156050u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10156050;
    case 0x1015605du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015605d;
    case 0x10156060u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10156060;
    case 0x1015606au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015606a;
    case 0x1015606du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_1015606d;
    case 0x10156072u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10156072;
    case 0x10156075u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-12)); in_esi = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-12)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_10156075;
    default: break;
    }
E_10155f60:
    xi_st32(self + (8), (uint32_t)(arg1));
    xi_st32(self + (12), (uint32_t)(arg2));
    xi_st32(self + (32), (uint32_t)(arg4));
    xi_st32(self + (4), (uint32_t)(0u));
    xi_st32(self + (16), (uint32_t)(arg3));
    xi_st32(self + (36), (uint32_t)(arg5));
    xi_st32(self + (40), (uint32_t)(arg6));
    xi_st32(self + (20), (uint32_t)(0u));
    xi_st32(self + (24), (uint32_t)(0u));
    xi_st32(self + (28), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, arg3) + (0)) == 0u)
    {
        ecx = (arg5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
        edi = 0u;
        goto L_10155fc9;
    }
    eax = arg3;
    ecx = (arg5 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
    edx = arg6;
    edi = 0u;
L_10155fa5: ;
E_10155fa5:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x2au)
    {
E_10155faa:
        xi_st32(self + (20), (uint32_t)(edi));
    }
E_10155fad:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x7eu)
    {
E_10155fb2:
        xi_st32(self + (24), (uint32_t)(edi));
    }
E_10155fb5:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t1 = (char_is_double_byte_lead(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, edi + t1 + xi_ld32(self + (16)))) != 0u)
    {
        eax = edi + t1 + xi_ld32(self + (16));
        ecx = t2;
        edx = t3;
        edi = edi + t1;
        goto L_10155fa5;
    }
    ecx = t2;
    edi = edi + t1;
L_10155fc9: ;
E_10155fc9:
    t4 = xi_ld32(self + (20));
    xi_st32(self + (28), (uint32_t)(edi));
    if (t4 != 0u)
    {
E_10155fd3:
        xi_st32(self + (28), (uint32_t)(edi + 1u));
        ecx = edi + 1u;
    }
E_10155fd9:
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = xi_ld32(self + (24));
    }
    else
    {
        eax = xi_ld32(self + (24));
E_10155fe0:
        xi_st32(self + (28), (uint32_t)(xi_ld32(self + (28)) - 1u));
    }
E_10155fe3:
    t5 = xi_ld32(self + (28)) + 6u;
    xi_st32(self + (28), (uint32_t)(t5));
    if (eax != 0u)
    {
        edx = t5;
    }
    else
    {
        edx = t5;
E_10155ff0:
        xi_st32(self + (24), (uint32_t)(edi));
    }
E_10155ff3:
    t6 = xi_ld32(self + (40));
    xi_st32(self + (44), (uint32_t)(0u));
    xi_st32(self + (48), (uint32_t)(0u));
    xi_st32(self + (52), (uint32_t)(0u));
    if (xi_ld8(XI_PTR(unsigned char *, t6) + (0)) == 0u)
    {
        edi = 0u;
        goto L_10156036;
    }
    eax = t6;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, t6) + (0));
    edi = 0u;
L_10156007: ;
E_10156007:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x2au)
    {
E_1015600c:
        xi_st32(self + (44), (uint32_t)(edi));
        xi_st32(self + (52), (uint32_t)(2u));
    }
E_10156016:
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0x7eu)
    {
E_1015601b:
        xi_st32(self + (48), (uint32_t)(edi));
    }
E_1015601e:
    *out_eax = eax;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
    t7 = (char_is_double_byte_lead(eax, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    t8 = (*out_ecx);
    if (xi_ld8(XI_PTR(unsigned char *, edi + t7 + xi_ld32(self + (40)))) != 0u)
    {
        eax = edi + t7 + xi_ld32(self + (40));
        ecx = (t8 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + t7 + xi_ld32(self + (40))));
        edx = xi_ld32(self + (40));
        edi = edi + t7;
        goto L_10156007;
    }
    edi = edi + t7;
L_10156036: ;
E_10156036:
    t9 = xi_ld32(self + (44));
    xi_st32(self + (52), (uint32_t)(edi));
    if (t9 == 0u)
    {
        ecx = t9;
    }
    else
    {
        ecx = t9;
E_10156040:
        xi_st32(self + (52), (uint32_t)(edi + 1u));
    }
E_10156046:
    if (xi_ld32(self + (48)) == 0u)
    {
        eax = xi_ld32(self + (48));
    }
    else
    {
        eax = xi_ld32(self + (48));
E_1015604d:
        xi_st32(self + (52), (uint32_t)(xi_ld32(self + (52)) - 1u));
    }
E_10156050:
    t10 = xi_ld32(self + (52)) + 6u;
    xi_st32(self + (52), (uint32_t)(t10));
    if (eax == 0u)
    {
E_1015605d:
        xi_st32(self + (48), (uint32_t)(edi));
    }
E_10156060:
    if (xi_ld32(self + (24)) < xi_ld32(self + (20)))
    {
E_1015606a:
        xi_st32(self + (20), (uint32_t)(0u));
    }
E_1015606d:
    if (xi_ld32(self + (48)) < ecx)
    {
E_10156072:
        xi_st32(self + (44), (uint32_t)(0u));
    }
E_10156075:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
