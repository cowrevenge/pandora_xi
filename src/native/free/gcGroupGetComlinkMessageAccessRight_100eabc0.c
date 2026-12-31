/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eabc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupGetComlinkMessageAccessRight_100eabc0.h"
#include "enQueSet_100ddd20.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGroupGetComlinkMessageAccessRight(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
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
    case 0x100eabc9u: eax = (*out_eax); in_edx = (*out_edx); goto E_100eabc9;
    case 0x100eabd0u: eax = (*out_eax); in_edx = (*out_edx); goto E_100eabd0;
    case 0x100eabdeu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100eabde;
    case 0x100eabe5u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100eabe5;
    case 0x100eabe8u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100eabe8;
    case 0x100eac12u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100eac12;
    case 0x100eac21u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100eac21;
    case 0x100eac60u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_100eac60;
    default: break;
    }
E_100eabc0:
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100eabe5;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100eabc9:
    if ((uint8_t)arg1 != 1u) goto L_100eabe5;
E_100eabd0:
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xe4u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    eax = t1;
    edx = t2;
E_100eabde:
    if (eax != 0u) goto L_100eabe8;
L_100eabe5: ;
E_100eabe5:
    return eax & 0xffffff00u;
L_100eabe8: ;
E_100eabe8:
    t3 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38994));
    xi_st16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38994), (uint16_t)((uint16_t)(t3 + 1u)));
    t4 = xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38995));
    xi_st8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38995), (uint8_t)(t4 & 0x7fu));
    t5 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38994));
    if ((uint16_t)t5 != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
E_100eac12:
        xi_st16(XI_PTR(unsigned char *, ecx) + (38994), (uint16_t)(1u));
        ecx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    }
E_100eac21:
    t6 = xi_ld16(XI_PTR(unsigned char *, ecx) + (38994));
    t7 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
    xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)((uint16_t)t6));
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((t7 & 0xfu) | 0xb0u));
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)(t8 & 0x3fu));
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, eax) + (7), (uint8_t)((uint8_t)arg3));
    xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(0u));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = enQueSet(eax, 0x90u, 0u, &pnx_callee_edx);
    eax = t9;
E_100eac60:
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
