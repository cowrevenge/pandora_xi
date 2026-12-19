/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1024d4c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_SetTableValues_1024d4c0.h"

uint32_t StAvatar_SetTableValues(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 0x20u) == 0u) goto L_1024d4f2;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10389518u + arg2 * 4u)) * 9u + 0x7c08u;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    pnx_gcall(0x10250dd0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 + 0x198u), (uint32_t)(uintptr_t)(t1));
    return 0u;
L_1024d4f2: ;
    ecx = (uint32_t)(uintptr_t)(self);
    esi = 0u;
    edi = arg1 + 0xf0u;
L_1024d501: ;
    t2 = esi + xi_ld32(XI_PTR(unsigned char *, 0x10389558u + arg2 * 4u));
    *out_ecx = ecx;
    *out_edx = t2;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10250dd0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(edi), (uint32_t)(uintptr_t)(t2));
    t3 = in_ecx;
    t4 = in_edx;
    if ((int32_t)(esi + 1u) < 4)
    {
        ecx = t3;
        esi = esi + 1u;
        edi = edi + 0x1cu;
        goto L_1024d501;
    }
    edx = t4;
    t5 = xi_ld32(XI_PTR(unsigned char *, 0x10389558u + arg2 * 4u)) + 8u;
    *out_ecx = arg1 + 0x160u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
    pnx_gcall(0x10250dd0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 + 0x160u), (uint32_t)(uintptr_t)(t5));
    t6 = in_ecx;
    t7 = xi_ld32(XI_PTR(unsigned char *, 0x10389558u + arg2 * 4u)) + 9u;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-24)));
    pnx_gcall(0x10250dd0u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(arg1 + 0x198u), (uint32_t)(uintptr_t)(t7));
    return 0u;
    return 0u;
}
