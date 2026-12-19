/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1011bdc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "Gfx_SetAdditiveBlend_1011bdc0.h"

void Gfx_SetAdditiveBlend(uint32_t pnx_entry, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x1011bdd5u: eax = (*out_eax); edx = (*out_edx); goto E_1011bdd5;
    case 0x1011bdebu: eax = (*out_eax); edx = (*out_edx); goto E_1011bdeb;
    case 0x1011be01u: eax = (*out_eax); edx = (*out_edx); goto E_1011be01;
    default: break;
    }
E_1011bdc0:
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (0))), (uint32_t)(uintptr_t)(t1), 0x1bu, 1u);
E_1011bdd5:
    t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t2) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (0))), (uint32_t)(uintptr_t)(t2), 0x13u, 2u);
E_1011bdeb:
    t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1045666cu))) + (12));
    *out_eax = t3;
    *out_edx = (XI_GLOBAL(uint32_t, 0x1045666cu));
    t4 = (XI_GLOBAL(uint32_t, 0x1045666cu));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t3) + (0))) + (200))), 0x10u, 0u, 0u, 0u, 4u, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t3) + (0))), (uint32_t)(uintptr_t)(t3), 0x14u, 2u);
    t6 = (*out_edx);
    eax = t5;
    edx = t6;
E_1011be01:
    *out_edx = edx;
    return;
}
