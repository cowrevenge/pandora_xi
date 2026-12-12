/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100ebc90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcItemTrophyEntrySet_100ebc90.h"
#include "gcItemFreeSpaceGet_100eb850.h"

uint32_t gcItemTrophyEntrySet(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_ebx));
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100ebcce;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if ((uint8_t)arg2 != 0u)
    {
    ecx = (uint32_t)(uintptr_t)(self);
        edx = in_edx;
        ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg2;
        goto L_100ebcbc;
    }
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg2;
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-20)));
    t1 = (uint32_t)(uintptr_t)(gcItemFreeSpaceGet((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)), 1u, ebx, (uint32_t)(uintptr_t)(self), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx));
    t2 = in_ecx;
    t3 = machine_edx;
    if ((uint8_t)t1 != 1u)
    {
        eax = t1;
        goto L_100ebcce;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    ebx = (in_ebx & 0xffffff00u) | xi_ld8(pnx_sp0 + (-16));
L_100ebcbc: ;
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x41u));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc3c0u)(0x41u, 0u, 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_100ebcd5;
    }
    eax = t4;
L_100ebcce: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_100ebcd5: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (5), (uint8_t)((uint8_t)ebx));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(eax));
    xi_st8(XI_PTR(unsigned char *, eax) + (4), (uint8_t)((uint8_t)arg1));
    xi_st32(pnx_sp0 + (20), xi_ld32(pnx_sp0 + (-20)));
    ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)0x100fc4d0u)(eax, 8u, 0u);
    t7 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    t8 = xi_ld32(pnx_sp0 + (-20));
    xi_st32(XI_PTR(unsigned char *, arg1 * 0x58u + t7 + 0x1954cu), (uint32_t)(2u));
    *out_ebx = t8;
    return (t7 & 0xffffff00u) | 1u;
    return eax;
}
