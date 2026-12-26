/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10198240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsChatFilterConfigMenu__getIcon_10198240.h"
#include "bitset_test_offset_30_101939a0.h"
#include "config_bit_test_10193960.h"

uint32_t FsChatFilterConfigMenu__getIcon(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t pnx_sp0_src, uint32_t *out_ecx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10379a28u + arg1 * 4u)) != 0x33u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10379a28u + arg1 * 4u));
        goto L_101982a8;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10379a28u + arg1 * 4u));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10379a29u + arg1 * 4u)) >= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10379a29u + arg1 * 4u));
        goto L_10198278;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10379a29u + arg1 * 4u));
    if ((int32_t)xi_ld32(self + (60)) < (int32_t)-(uint32_t)(int8_t)eax) goto L_10198312;
    return 1u;
L_10198278: ;
    if ((uint8_t)eax != 2u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_1019829f;
    }
    if (xi_ld32(self + (64)) == 0u)
    {
        ecx = xi_ld32(self + (64));
        goto L_1019829f;
    }
    t1 = xi_ld32(self + (56));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = config_bit_test(2u, t1);
    return ((uint8_t)t2 != 0u) + 3u;
L_1019829f: ;
    if ((uint8_t)eax == 0xbu) goto L_10198312;
    eax = (uint32_t)(int8_t)eax;
L_101982dc: ;
    t5 = xi_ld32(self + (56));
    pnx_esp = pnx_sp0_src - 0x8u;
    t6 = config_bit_test(eax, t5);
    if ((uint8_t)t6 == 0u) goto L_10198312;
    return 2u;
L_101982a8: ;
    if (xi_ld8(XI_PTR(unsigned char *, 0x10379a29u + arg1 * 4u)) == 0xbu)
    {
        eax = (uint8_t)eax;
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10379a29u + arg1 * 4u)));
        goto L_101982f7;
    }
    eax = (uint8_t)eax;
    *out_ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u);
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = (uint32_t)(uintptr_t)((bitset_test_offset_30(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), pnx_callee_eax));
    t4 = (*out_ecx);
    if ((uint8_t)t3 == 0u)
    {
        ecx = t4;
        goto L_101982d4;
    }
    return 1u;
L_101982d4: ;
    eax = (uint32_t)(int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10379a29u + arg1 * 4u));
    goto L_101982dc;
L_101982f7: ;
    pnx_esp = pnx_sp0_src - 0x8u;
    t7 = (uint32_t)(uintptr_t)((bitset_test_offset_30(eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x30u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx)), pnx_callee_eax));
    if ((uint8_t)t7 == 0u) goto L_10198312;
    return 1u;
L_10198312: ;
    return 0u;
    return eax;
}
