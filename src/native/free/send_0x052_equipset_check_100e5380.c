/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e5380.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x052_equipset_check_100e5380.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t send_0x052_equipset_check(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebp;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x52u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x52u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebp = t1;
        goto L_100e5399;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_100e5399: ;
    t4 = xi_ld8(XI_PTR(unsigned char *, ebp) + (8));
    xi_st8(XI_PTR(unsigned char *, ebp) + (4), (uint8_t)((uint8_t)arg1));
    t5 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    xi_st8(XI_PTR(unsigned char *, ebp) + (8), (uint8_t)((uint8_t)(((t5 ^ t4) & 3u) ^ t4)));
    t6 = xi_ld8(XI_PTR(unsigned char *, arg2) + (0));
    xi_st8(XI_PTR(unsigned char *, ebp) + (8), (uint8_t)((uint8_t)(((t5 ^ t4 ^ t4 ^ t6) & 3u) ^ t6)));
    t7 = xi_ld8(XI_PTR(unsigned char *, arg2) + (1));
    xi_st8(XI_PTR(unsigned char *, ebp) + (9), (uint8_t)((uint8_t)t7));
    xi_st16(XI_PTR(unsigned char *, ebp) + (10), (uint16_t)(xi_ld16(XI_PTR(unsigned char *, arg2) + (2))));
    eax = arg2;
    ecx = ((ecx | t6) & 0xffffff00u) | t7;
    edx = 0u;
    esi = ebp + 0xcu;
L_100e53d8: ;
    t8 = xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    t9 = xi_ld8(XI_PTR(unsigned char *, arg3 + edx * 4u));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(((t9 ^ t8) & 3u) ^ t8)));
    t10 = xi_ld8(XI_PTR(unsigned char *, arg3 + edx * 4u));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)(((t9 ^ t8 ^ t8 ^ t10) & 3u) ^ t10)));
    t11 = xi_ld8(XI_PTR(unsigned char *, arg3 + edx * 4u + 1u));
    xi_st8(XI_PTR(unsigned char *, esi) + (1), (uint8_t)((uint8_t)t11));
    t12 = xi_ld16(XI_PTR(unsigned char *, arg3 + edx * 4u + 2u));
    xi_st16(XI_PTR(unsigned char *, esi) + (2), (uint16_t)((uint16_t)t12));
    if ((int32_t)(edx + 1u) < 16)
    {
        eax = ((eax | t8 | t10) & 0xffffff00u) | t11;
        ecx = ((ecx | t8 | t10) & 0xffff0000u) | t12;
        edx = edx + 1u;
        esi = esi + 4u;
        goto L_100e53d8;
    }
    eax = ((eax | t8 | t10) & 0xffffff00u) | t11;
    ecx = ((ecx | t8 | t10) & 0xffff0000u) | t12;
    edx = edx + 1u;
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ebp), 0x4cu, 0u);
    return (t13 & 0xffffff00u) | 1u;
    return eax;
}
