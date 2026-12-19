/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10152580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_TkRecvItemTradeReq_10152580.h"

uint32_t CTkTrade_TkRecvItemTradeReq(uint32_t pnx_entry, uint32_t arg3, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x10152595u: eax = (*out_eax); ecx = (*out_ecx); goto E_10152595;
    case 0x1015259fu: eax = (*out_eax); ecx = (*out_ecx); goto E_1015259f;
    case 0x101525b6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101525b6;
    case 0x101525b9u: eax = (*out_eax); ecx = (*out_ecx); goto E_101525b9;
    case 0x101525cdu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101525cd;
    case 0x101525d0u: eax = (*out_eax); ecx = (*out_ecx); goto E_101525d0;
    case 0x101525e3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101525e3;
    default: break;
    }
E_10152580:
    if (xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u)) == 0u)
    {
        eax = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
        goto L_101525d0;
    }
    eax = xi_ld16(XI_PTR(unsigned char *, arg3) + (8));
    ecx = xi_ld32(XI_PTR(unsigned char *, 0x10480af0u + xi_ld16(XI_PTR(unsigned char *, arg3) + (8)) * 4u));
E_10152595:
    t1 = xi_ld16(XI_PTR(unsigned char *, ecx) + (528));
    if ((uint16_t)t1 == 0u) goto L_101525b9;
E_1015259f:
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    *out_eax = t2;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t3 = pnx_gcall(0x10152150u, 0x2u, 0u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10578484u))), 0u, 3u, (uint32_t)(uintptr_t)(t2), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx + 0x214u));
    t4 = (*out_edx);
    eax = t3;
    edx = t4;
E_101525b6:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101525b9: ;
E_101525b9:
    t5 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    *out_eax = t5;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t6 = pnx_gcall(0x10152150u, 0x2u, 0u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10578484u))), 0u, 3u, (uint32_t)(uintptr_t)(t5), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(ecx + 0x7cu));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
E_101525cd:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_101525d0: ;
E_101525d0:
    t8 = xi_ld32(XI_PTR(unsigned char *, arg3) + (4));
    *out_eax = t8;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t9 = pnx_gcall(0x10152150u, 0x2u, 0u, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10578484u))), 0u, 3u, (uint32_t)(uintptr_t)(t8), (uint32_t)(uintptr_t)(eax), 0u);
    t10 = (*out_edx);
    eax = t9;
    edx = t10;
E_101525e3:
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
