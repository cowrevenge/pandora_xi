/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101226d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Cell_switch_routine_k_101226d0.h"

uint32_t Cell_switch_routine_k(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (arg1 > 5u) goto L_101227b7;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x101227bcu + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101226e4u: goto L_101226e4;
    case 0x101226f4u: goto L_101226f4;
    case 0x10122705u: goto L_10122705;
    case 0x1012273fu: goto L_1012273f;
    case 0x1012277au: goto L_1012277a;
    case 0x10122797u: goto L_10122797;
    default: XI_TRAP(0x101226ddu, "switch");
    }
    return 0;
L_101226e4: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568));
L_101227a3: ;
    if ((eax & 0x200000u) == 0u) goto L_101227b4;
    return 1u;
L_101226f4: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552));
    goto L_101227a3;
L_10122705: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x200000u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x200000u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x200000u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = (eax & 0xffffff00u) | 1u;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (552));
    xi_st32(XI_PTR(unsigned char *, ecx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (552), (uint32_t)(t3 & 0x200000u));
    return eax;
L_1012273f: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) & 0x200000u;
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t2;
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        goto L_1012276a;
    }
    eax = t2;
    ecx = t2;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(ecx));
    return (eax & 0xffffff00u) | 1u;
L_1012276a: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(ecx));
    return eax & 0xffffff00u;
L_1012277a: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544)) & 0x200000u) == 0u) goto L_101227b4;
    return 1u;
L_10122797: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (560));
    goto L_101227a3;
L_101227b4: ;
    return 0u;
L_101227b7: ;
    return arg1 & 0xffffff00u;
    return eax;
}
