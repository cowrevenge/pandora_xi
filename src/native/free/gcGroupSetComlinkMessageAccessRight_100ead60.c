/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ead60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupSetComlinkMessageAccessRight_100ead60.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGroupSetComlinkMessageAccessRight(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ead85;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg1 != 1u) goto L_100ead85;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xe2u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xe2u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100ead88;
    }
    eax = t1;
L_100ead85: ;
    return eax & 0xffffff00u;
L_100ead88: ;
    t3 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t4 = xi_ld8(XI_PTR(unsigned char *, eax) + (4));
    t5 = xi_ld16(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104dfd98u))) + (38994));
    xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)((uint16_t)t5));
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)(t4 & 0xfu));
    if (arg4 == 4u)
    {
        edx = (((edx & 0xffff0000u) | t5) & 0xffffff00u) | (t4 & 0xfu);
    }
    else
    {
        edx = (((edx & 0xffff0000u) | t5) & 0xffffff00u) | (t4 & 0xfu);
        xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)(edx | 0x20u)));
        edx = (edx & 0xffffff00u) | (uint8_t)(edx | 0x20u);
    }
    t6 = xi_ld8(XI_PTR(unsigned char *, eax) + (5));
    xi_st8(XI_PTR(unsigned char *, eax) + (16), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (7), (uint8_t)((uint8_t)arg3));
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((((arg4 << 2u ^ t6) & 0xcu) ^ (t6 & 0xfcu)) & 0xfu));
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)arg2));
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x90u, 0u);
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
