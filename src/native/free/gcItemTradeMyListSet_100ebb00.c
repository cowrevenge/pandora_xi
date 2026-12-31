/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ebb00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemTradeMyListSet_100ebb00.h"
#include "StringPageDestroyAll_10152f20.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "ntSysChatPrint_100d9b20.h"

uint32_t gcItemTradeMyListSet(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ebx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = (*out_edx);
    uint32_t t1;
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
    case 0x100ebb0bu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ebb0b;
    case 0x100ebb21u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ebb21;
    case 0x100ebb25u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ebb25;
    case 0x100ebb29u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ebb29;
    case 0x100ebb2du: eax = (*out_eax); ecx = (*out_ecx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ebb2d;
    case 0x100ebb31u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ebb31;
    case 0x100ebb3au: eax = (*out_eax); ecx = (*out_ecx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ebb3a;
    case 0x100ebb4cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ebb4c;
    case 0x100ebb50u: eax = (*out_eax); ecx = (*out_ecx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ebb50;
    case 0x100ebb73u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); goto E_100ebb73;
    default: break;
    }
E_100ebb00:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = in_eax;
        goto L_100ebb4c;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100ebb0b:
    eax = 0u;
    ecx = ecx + 0x194c6u;
L_100ebb21: ;
E_100ebb21:
    if (eax == (uint8_t)arg3) goto L_100ebb31;
E_100ebb25:
    if ((uint8_t)arg1 == 0u) goto L_100ebb31;
E_100ebb29:
    if (eax == 0u) goto L_100ebb31;
E_100ebb2d:
    if (xi_ld8(XI_PTR(unsigned char *, ecx) + (0)) == (uint8_t)arg1) goto L_100ebb50;
L_100ebb31: ;
E_100ebb31:
    if (eax + 1u < 0xau)
    {
        eax = eax + 1u;
        ecx = ecx + 8u;
        goto L_100ebb21;
    }
    eax = eax + 1u;
    ecx = ecx + 8u;
E_100ebb3a:
    *out_eax = eax;
    *out_edx = (uint8_t)arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t5 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x34u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    if (t5 != 0u)
    {
        eax = t5;
        edx = t6;
        goto L_100ebb73;
    }
    eax = t5;
L_100ebb4c: ;
E_100ebb4c:
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_100ebb50: ;
E_100ebb50:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = (uint8_t)arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = StringPageDestroyAll(XI_CAST(unsigned char *, 0u), 0x80u, 0u, pnx_esp, 9u, 0x80u, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_ebx = arg1;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = ntSysChatPrint(9u, 0u, 0u, t1, 9u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, 0u, (pnx_esp - 0x20u), (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    *out_ebx = in_ebx;
    return t4 & 0xffffff00u;
L_100ebb73: ;
E_100ebb73:
    xi_st8(XI_PTR(unsigned char *, eax) + (10), (uint8_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(arg2));
    xi_st8(XI_PTR(unsigned char *, eax) + (11), (uint8_t)((uint8_t)arg3));
    t7 = xi_ld16(XI_PTR(unsigned char *, arg1 * 0x2cu + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9868u));
    t8 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)((uint16_t)t7));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t9 = enQueSet(eax, 0xcu, 0u, &pnx_callee_edx);
    *out_ebx = in_ebx;
    return (t9 & 0xffffff00u) | 1u;
    return eax;
}
