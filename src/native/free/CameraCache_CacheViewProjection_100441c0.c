/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100441c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CameraCache_CacheViewProjection_100441c0.h"
#include "KO_MapLocation_fn_1000bdb0_1000bdb0.h"

uint32_t CameraCache_CacheViewProjection(uint32_t param_1, uint32_t in_ebx, uint32_t in_esi, uint32_t *out_edx)
{
    uint32_t reg_eax = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = 0u;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t in_edi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;

    *out_edx = in_edx;
    KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc8u))), 2u, param_1 + 0x10u, 0u);
    t1 = (*out_edx);
    edx = t1;
    esi = param_1 + 0x10u;
    edi = param_1 + 0x90u;
    ecx = 0x10u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi)))); esi += (0u ? (uint32_t)-4 : 4u); edi += (0u ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xc8u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xc4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0xc0u), (uint32_t)(0u));
    reg_eax = 0u;
    t2 = KO_MapLocation_fn_1000bdb0(XI_CAST(struct KO_MapLocation *, xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1047bfa8u)) + 0xdc8u))), 3u, param_1 + 0x50u, 0u);
    eax = t2;
    reg_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return eax;
}
