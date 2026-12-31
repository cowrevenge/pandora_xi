/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e9100.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupStrikeSet_100e9100.h"
#include "enQueSet_100ddd20.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGroupStrikeSet(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xcu;
uint32_t eax;
    uint32_t edi = in_edi;
    uint32_t edx = in_edx;
    uint32_t esi;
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
    case 0x100e910au: eax = (*out_eax); in_edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100e910a;
    case 0x100e911eu: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100e911e;
    case 0x100e9122u: eax = (*out_eax); edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100e9122;
    case 0x100e912eu: eax = (*out_eax); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100e912e;
    case 0x100e9132u: eax = (*out_eax); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100e9132;
    case 0x100e9139u: eax = (*out_eax); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100e9139;
    case 0x100e9184u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e9184;
    case 0x100e9188u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e9188;
    case 0x100e9190u: eax = (*out_eax); esi = machine_esi; edi = machine_edi; in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebx = xi_ld32(pnx_sp0 + (-8)); in_edi = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-8)); *out_edi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_100e9190;
    case 0x100e91cdu: edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100e91cd;
    case 0x100e91d1u: in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100e91d1;
    case 0x100e91d7u: edx = (*out_edx); in_ebx = machine_ebx; in_esi = machine_esi; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-4)); goto E_100e91d7;
    default: break;
    }
E_100e9100:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        edx = in_edx;
        goto L_100e911e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100e910a:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_ecx), edi, edx, edx, 0x71u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        edi = t1;
        goto L_100e9122;
    }
    eax = t1;
    edx = t2;
L_100e911e: ;
E_100e911e:
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100e9122: ;
E_100e9122:
    xi_st8(XI_PTR(unsigned char *, edi) + (10), (uint8_t)((uint8_t)arg1));
    if ((uint8_t)arg1 != 5u)
    {
E_100e9132:
        eax = (uint8_t)arg1;
    }
    else
    {
E_100e912e:
        eax = 0u;
    }
E_100e9139:
    xi_st16(XI_PTR(unsigned char *, edi) + (8), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2 * 0x70u + (uint8_t)eax * 0x8c4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57f0u))));
    if ((uint8_t)arg1 != 5u)
    {
E_100e9188:
        esi = (uint8_t)arg1;
    }
    else
    {
E_100e9184:
        esi = 0u;
    }
E_100e9190:
    t3 = xi_ld32(XI_PTR(unsigned char *, arg2 * 0x70u + (uint8_t)esi * 0x8c4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57ecu));
    xi_st32(XI_PTR(unsigned char *, edi) + (4), (uint32_t)(t3));
    if ((uint8_t)arg1 != 5u)
    {
E_100e91d1:
        edx = (uint8_t)arg1;
    }
    else
    {
E_100e91cd:
        edx = 0u;
    }
E_100e91d7:
    t4 = (uint8_t)arg2 * 0x70u + (uint8_t)edx * 0x8c4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x57dau;
    *out_ecx = t4;
    *out_edx = edi + 0xcu;
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t6 = fn_10312090(edi + 0xcu, t4, 0xfu, t5, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    *out_edx = t8;
    pnx_esp = pnx_sp0_src - 0x10u;
    t9 = enQueSet(edi, 0x1cu, 0u, &pnx_callee_edx);
    t10 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = t10;
    return (t9 & 0xffffff00u) | 1u;
    return eax;
}
