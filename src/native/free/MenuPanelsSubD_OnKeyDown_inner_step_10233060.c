/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10233060.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_OnKeyDown_inner_step_10233060.h"

uint32_t MenuPanelsSubD_OnKeyDown_inner_step(uint32_t arg1)
{
uint32_t eax;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t zf;

    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10386998u + arg1 * 4u)) < 0)
    {
        eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10386998u + arg1 * 4u));
        goto L_1023309e;
    }
    eax = (arg1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x10386998u + arg1 * 4u));
    pf = PARITY(xi_ld8(XI_PTR(unsigned char *, 0x10386998u + arg1 * 4u)));
    zf = xi_ld8(XI_PTR(unsigned char *, 0x10386998u + arg1 * 4u)) == 0u;
    sf = (int8_t)xi_ld8(XI_PTR(unsigned char *, 0x10386998u + arg1 * 4u)) < 0;
    t1 = 0x10386998u + arg1 * 4u;
    edx = t1;
    esi = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (20));
    edi = (XI_GLOBAL(uint32_t, 0x10456a28u));
L_10233083: ;
    if ((1u << (eax & 0x1fu) & esi) == 0u)
    {
        eax = 1u << (eax & 0x1fu);
        goto L_10233096;
    }
    eax = 1u << (eax & 0x1fu);
    if ((xi_ld32(XI_PTR(unsigned char *, edi) + (16)) & eax) != 0u) goto L_102330a3;
L_10233096: ;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (1)) >= 0)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
        pf = PARITY(xi_ld8(XI_PTR(unsigned char *, edx) + (1)));
        zf = xi_ld8(XI_PTR(unsigned char *, edx) + (1)) == 0u;
        sf = (int8_t)xi_ld8(XI_PTR(unsigned char *, edx) + (1)) < 0;
        edx = edx + 1u;
        goto L_10233083;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edx) + (1));
L_1023309e: ;
    return eax & 0xffffff00u;
L_102330a3: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
