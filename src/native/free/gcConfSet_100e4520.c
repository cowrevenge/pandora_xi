/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e4520.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcConfSet_100e4520.h"
#include "gcConfSet2_100e46a0.h"

uint32_t gcConfSet(uint32_t arg1, uint32_t in_edx, uint32_t pnx_sp0_src)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e45d4;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (arg1 > 0xbu) goto L_100e45d4;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x100e45d8u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x100e4541u: goto L_100e4541;
    case 0x100e455au: goto L_100e455a;
    case 0x100e4573u: goto L_100e4573;
    case 0x100e458au: goto L_100e458a;
    case 0x100e45a3u: goto L_100e45a3;
    case 0x100e45bau: goto L_100e45ba;
    case 0x100e45d4u: goto L_100e45d4;
    default: XI_TRAP(0x100e453au, "switch");
    }
    return 0;
L_100e4541: ;
    t12 = (eax & 0xffffff00u) | (~xi_ld8(XI_PTR(unsigned char *, eax) + (184280)) >> 2u & 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = gcConfSet2(0u, t12, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
    return t13;
L_100e455a: ;
    t10 = (arg1 & 0xffffff00u) | (~xi_ld8(XI_PTR(unsigned char *, eax) + (184280)) >> 1u & 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = gcConfSet2(1u, t10, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
    return t11;
L_100e4573: ;
    t8 = (in_edx & 0xffffff00u) | (~xi_ld8(XI_PTR(unsigned char *, eax) + (184280)) & 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t9 = gcConfSet2(2u, t8, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
    return t9;
L_100e458a: ;
    t6 = (eax & 0xffffff00u) | (~xi_ld8(XI_PTR(unsigned char *, eax) + (184281)) >> 6u & 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t7 = gcConfSet2(5u, t6, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
    return t7;
L_100e45a3: ;
    t4 = (arg1 & 0xffffff00u) | (uint8_t)~xi_ld8(XI_PTR(unsigned char *, eax) + (184281)) >> 7u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = gcConfSet2(6u, t4, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
    return t5;
L_100e45ba: ;
    t2 = (in_edx & 0xffffff00u) | (~xi_ld8(XI_PTR(unsigned char *, eax) + (184283)) >> 5u & 1u);
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = gcConfSet2(0xbu, t2, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx);
    return t3;
L_100e45d4: ;
    return eax & 0xffffff00u;
    return eax;
}
