/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a7770.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "macro_do_gcItemMaxSpaceGet_101a7770.h"
#include "gcItemMaxSpaceGet_100eb940.h"

uint32_t macro_do_gcItemMaxSpaceGet(uint32_t arg1, uint32_t arg2, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_eax = arg1 * 0x37bu;
    *out_ecx = arg1;
    *out_edx = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t1 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = gcItemMaxSpaceGet(arg1, arg1, (uint32_t *)(uintptr_t)(out_ecx));
    t3 = (*out_ecx);
    t4 = (*out_edx);
    if ((uint8_t)t2 <= 1u)
    {
        eax = t2;
        goto L_101a77b1;
    }
    eax = t2;
    ecx = (t3 & 0xffffff00u) | 1u;
    edx = t4;
    esi = arg1 * 0xdecu + t1 + 0x9894u;
    edx = (edx & 0xffff0000u) | (uint16_t)arg2;
L_101a77a3: ;
    if (xi_ld16(XI_PTR(unsigned char *, esi) + (0)) == (uint16_t)edx) goto L_101a77b5;
    if ((uint8_t)((uint8_t)ecx + 1u) < (uint8_t)eax)
    {
        ecx = (ecx & 0xffffff00u) | (uint8_t)((uint8_t)ecx + 1u);
        esi = esi + 0x2cu;
        goto L_101a77a3;
    }
L_101a77b1: ;
    return (eax & 0xffffff00u) | (uint8_t)(eax | 0xffu);
L_101a77b5: ;
    return (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (2));
    return eax;
}
