/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022f370.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_do_InitRect_1022f370.h"

uint32_t MenuPanelsSubD_do_do_InitRect(uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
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
    if ((XI_GLOBAL(uint32_t, 0x10668ed0u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10668ed0u));
        edx = in_edx;
        goto L_1022f3b2;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10668ed0u));
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (104)) == 2u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
        goto L_1022f39f;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, eax) + (104)) - 2u;
    edx = xi_ld32(XI_PTR(unsigned char *, eax) + (48));
    if (ecx != 2u) goto L_1022f3b2;
    xi_st8(XI_PTR(unsigned char *, eax) + (143), (uint8_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10230d00u)(edx);
    t2 = machine_edx;
    *out_edx = t2;
    return (t1 & 0xffffff00u) | 1u;
L_1022f39f: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (142), (uint8_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10230bd0u)(edx);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
L_1022f3b2: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
