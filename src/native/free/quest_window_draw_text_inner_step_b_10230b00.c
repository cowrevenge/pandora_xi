/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230b00.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "quest_window_draw_text_inner_step_b_10230b00.h"

uint32_t quest_window_draw_text_inner_step_b(unsigned char *self)
{
uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;

    if (((XI_GLOBAL(uint8_t, 0x104807ecu)) & 4u) != 0u) goto L_10230b0e;
    return 0u;
L_10230b0e: ;
    eax = 0u;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    esi = 0u;
    loc_4 = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
L_10230b14: ;
    ecx = 0u;
    edx = xi_ld8(XI_PTR(unsigned char *, 0x104805e0u + esi));
    cf = 0u;
    pf = PARITY(xi_ld8(XI_PTR(unsigned char *, 0x104805e0u + esi)));
    zf = xi_ld8(XI_PTR(unsigned char *, 0x104805e0u + esi)) == 0u;
    sf = (int32_t)xi_ld8(XI_PTR(unsigned char *, 0x104805e0u + esi)) < 0;
    of = 0u;
    loc_4 = (loc_4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, 0x104805e0u + esi));
L_10230b2a: ;
    if ((edx & 1u << (ecx & 0x1fu)) != 0u)
    {
        eax = eax + 1u;
    }
    if ((int32_t)(ecx + 1u) < 8)
    {
        cf = ecx + 1u < 8u;
        pf = PARITY((uint8_t)(ecx - 7u));
        zf = ecx == 7u;
        sf = (int32_t)(ecx - 7u) < 0;
        of = ((ecx + 1u ^ 8u) & (ecx + 1u ^ ecx - 7u)) >> 0x1fu;
        ecx = ecx + 1u;
        goto L_10230b2a;
    }
    ecx = ecx + 1u;
    if ((int32_t)(esi + 1u) < 371)
    {
        esi = esi + 1u;
        goto L_10230b14;
    }
    return eax;
    return eax;
}
