/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100fc680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcZoneSubMapChangeSet_100fc680.h"

uint32_t gcZoneSubMapChangeSet(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100fc69e;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0xf2u, 1u, 1u);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_100fc6a1;
    }
    eax = t1;
L_100fc69e: ;
    return eax & 0xffffff00u;
L_100fc6a1: ;
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)arg1));
    xi_st16(XI_PTR(unsigned char *, eax) + (6), (uint16_t)((uint16_t)arg2));
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100ddd20u)(eax, 8u, 0u);
    return (t4 & 0xffffff00u) | 1u;
    return eax;
}
