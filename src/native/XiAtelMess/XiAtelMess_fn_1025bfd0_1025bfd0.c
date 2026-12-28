/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025bfd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_fn_1025bfd0_1025bfd0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "sjis_read_char_1011daa0.h"

uint32_t XiAtelMess_fn_1025bfd0(uint32_t pnx_entry, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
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
    case 0x1025bfe1u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025bfe1;
    case 0x1025bfeau: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025bfea;
    case 0x1025bff3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025bff3;
    case 0x1025bffbu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025bffb;
    case 0x1025c004u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025c004;
    case 0x1025c00du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025c00d;
    case 0x1025c034u: edx = (*out_edx); in_edi = machine_edi; goto E_1025c034;
    case 0x1025c043u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_1025c043;
    case 0x1025c051u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_1025c051;
    case 0x1025c05fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_1025c05f;
    case 0x1025c06du: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_1025c06d;
    case 0x1025c07bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; goto E_1025c07b;
    case 0x1025c089u: edx = (*out_edx); in_edi = machine_edi; goto E_1025c089;
    case 0x1025c099u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025c099;
    case 0x1025c0adu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1025c0ad;
    default: break;
    }
E_1025bfd0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_1025bff3;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
E_1025bfe1:
    if (eax == 2u) goto L_1025c099;
E_1025bfea:
    if (eax == 3u) goto L_1025c099;
L_1025bff3: ;
E_1025bff3:
    if ((int32_t)eax <= 0) goto L_1025c0ad;
E_1025bffb:
    if ((int32_t)eax <= 2) goto L_1025c099;
E_1025c004:
    if (eax != 3u) goto L_1025c0ad;
E_1025c00d:
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    sjis_read_char(XI_CAST(unsigned char *, ecx), arg3, (uint32_t)(pnx_sp0_src + (uint32_t)(12)), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if ((uint16_t)arg3 - 0x85bfu > 0x1cu) goto L_1025c089;
E_1025c034:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1025c0d4u + xi_ld8(XI_PTR(unsigned char *, 0x1025c0ecu + (uint16_t)arg3 - 0x85bfu)) * 4u));
    switch (t1 - XI_RD)
    {
    case 0x1025c043u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1025c0ecu + (uint16_t)arg3 - 0x85bfu)); goto L_1025c043;
    case 0x1025c051u: edx = xi_ld8(XI_PTR(unsigned char *, 0x1025c0ecu + (uint16_t)arg3 - 0x85bfu)); goto L_1025c051;
    case 0x1025c05fu: goto L_1025c05f;
    case 0x1025c06du: edx = xi_ld8(XI_PTR(unsigned char *, 0x1025c0ecu + (uint16_t)arg3 - 0x85bfu)); goto L_1025c06d;
    case 0x1025c07bu: edx = xi_ld8(XI_PTR(unsigned char *, 0x1025c0ecu + (uint16_t)arg3 - 0x85bfu)); goto L_1025c07b;
    case 0x1025c089u: goto L_1025c089;
    default: XI_TRAP(0x1025c03cu, "switch");
    }
    return 0;
L_1025c043: ;
E_1025c043:
    t6 = xi_ld32(pnx_sp0 + (-4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0x45u));
    *out_esi = t6;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_1025c051: ;
E_1025c051:
    t5 = xi_ld32(pnx_sp0 + (-4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0x41u));
    *out_esi = t5;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_1025c05f: ;
E_1025c05f:
    t4 = xi_ld32(pnx_sp0 + (-4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0x55u));
    *out_esi = t4;
    *out_edi = in_edi;
    *out_edx = arg1;
    return 1u;
L_1025c06d: ;
E_1025c06d:
    t3 = xi_ld32(pnx_sp0 + (-4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0x49u));
    *out_esi = t3;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_1025c07b: ;
E_1025c07b:
    t2 = xi_ld32(pnx_sp0 + (-4));
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0x4fu));
    *out_esi = t2;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
L_1025c089: ;
E_1025c089:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    *out_eax = (uint16_t)arg3 - 0x85bfu;
    *out_edx = arg1;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t7 = pnx_gcall_at(pnx_esp, 0x1011dc00u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    t8 = (*out_edx);
    *out_esi = xi_ld32(pnx_sp0 + (-4));
    *out_edi = in_edi;
    *out_edx = t8;
    return t7;
L_1025c099: ;
E_1025c099:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    *out_eax = arg3;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = pnx_gcall_at(pnx_esp, 0x1011dc00u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg3));
    t10 = (*out_edx);
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return t9;
L_1025c0ad: ;
E_1025c0ad:
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg3));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (char_is_double_byte_lead(arg3, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    esi = arg3;
    edi = arg1;
    ecx = t11 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t11 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t11;
    return t11;
    return eax;
}
