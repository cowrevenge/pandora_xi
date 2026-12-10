/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101220a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_shared_step_101220a0.h"

uint32_t getKeyboardDirHMap_do_getKeyboardDirHMap_shared_step_c_shared_step(uint32_t arg1)
{
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;

    if (arg1 > 5u) goto L_1012216e;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10122174u + arg1 * 4u));
    switch (t1 - XI_RD)
    {
    case 0x101220b4u: goto L_101220b4;
    case 0x101220c4u: goto L_101220c4;
    case 0x101220d5u: goto L_101220d5;
    case 0x1012210au: goto L_1012210a;
    case 0x10122142u: goto L_10122142;
    case 0x10122150u: goto L_10122150;
    default: XI_TRAP(0x101220adu, "switch");
    }
    return 0;
L_101220b4: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568));
L_1012215c: ;
    if ((eax & 0x20u) == 0u) goto L_1012216b;
    return 1u;
L_101220c4: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552));
    goto L_1012215c;
L_101220d5: ;
    if ((xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x20u) == 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x20u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = eax & 0xffffff00u;
    }
    else
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (568)) & 0x20u;
        ecx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        eax = (eax & 0xffffff00u) | 1u;
    }
    t3 = xi_ld32(XI_PTR(unsigned char *, ecx) + (552));
    xi_st32(XI_PTR(unsigned char *, ecx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (552), (uint32_t)(t3 & 0x20u));
    return eax;
L_1012210a: ;
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (552)) & 0x20u;
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t2;
        edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
        goto L_10122132;
    }
    eax = t2;
    ecx = t2;
    edx = (XI_GLOBAL(uint32_t, 0x104e1d44u));
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(ecx));
    return (eax & 0xffffff00u) | 1u;
L_10122132: ;
    xi_st32(XI_PTR(unsigned char *, edx) + (556), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, edx) + (552), (uint32_t)(ecx));
    return eax & 0xffffff00u;
L_10122142: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (544));
    goto L_1012215c;
L_10122150: ;
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104e1d44u))) + (560));
    goto L_1012215c;
L_1012216b: ;
    return 0u;
L_1012216e: ;
    return arg1 & 0xffffff00u;
    return eax;
}
