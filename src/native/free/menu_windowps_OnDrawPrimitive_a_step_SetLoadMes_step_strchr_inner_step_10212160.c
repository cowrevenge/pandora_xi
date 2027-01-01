/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10212160.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step_10212160.h"

void menu_windowps_OnDrawPrimitive_a_step_SetLoadMes_step_strchr_inner_step(uint32_t param_1, uint32_t param_2, uint32_t in_ecx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu)) - 1u;
    t2 = xi_ld32(XI_PTR(unsigned char *, param_1 + 8u));
    esi = param_2 + 0x118u;
    edi = t2;
    ecx = t1 >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    ecx = t1 & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-1 : 1u); edi += (0u ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, param_1 + 0xcu)) + xi_ld32(XI_PTR(unsigned char *, param_1 + 8u)) - 1u), (uint8_t)(0u));
    t3 = xi_ld32(XI_PTR(unsigned char *, param_2 + 4u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x20u), (uint32_t)(t3));
    t4 = xi_ld32(XI_PTR(unsigned char *, param_2 + 8u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x24u), (uint32_t)(t4));
    return;
}
