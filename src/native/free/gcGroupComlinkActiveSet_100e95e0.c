/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e95e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupComlinkActiveSet_100e95e0.h"
#include "gcItemMaxSpaceGet_100eb940.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGroupComlinkActiveSet(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_100e9625;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    if (xi_ld8(XI_PTR(unsigned char *, arg5) + (0)) == 0u) goto L_100e9625;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcItemMaxSpaceGet((uint8_t)arg2, (uint8_t)arg2, (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if ((uint8_t)arg3 >= (uint8_t)t1)
    {
        eax = t1;
        goto L_100e9625;
    }
    ecx = (t2 & 0xffffff00u) | (uint8_t)arg3;
    edx = t3;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xc4u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xc4u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if (t4 != 0u)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        goto L_100e962a;
    }
    eax = t4;
L_100e9625: ;
    return eax & 0xffffff00u;
L_100e962a: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (7), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, eax) + (27), (uint8_t)((uint8_t)arg1));
    xi_st8(XI_PTR(unsigned char *, eax) + (6), (uint8_t)((uint8_t)arg3));
    xi_st8(XI_PTR(unsigned char *, eax) + (8), (uint8_t)((uint8_t)arg4));
    xi_st32(XI_PTR(unsigned char *, eax) + (12), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, arg5) + (0))));
    t7 = xi_ld32(XI_PTR(unsigned char *, arg5) + (4));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(t7));
    t8 = xi_ld32(XI_PTR(unsigned char *, arg5) + (8));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(t8));
    t9 = xi_ld16(XI_PTR(unsigned char *, arg5) + (12));
    xi_st16(XI_PTR(unsigned char *, eax) + (24), (uint16_t)((uint16_t)t9));
    t10 = xi_ld8(XI_PTR(unsigned char *, arg5) + (14));
    xi_st8(XI_PTR(unsigned char *, eax) + (26), (uint8_t)((uint8_t)t10));
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)((uint16_t)((uint8_t)(arg7 << 4u ^ (arg6 & 0xff0fu)) | (arg8 << 8u >> 8u | 0xf0u) << 8u)));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), 0x1cu, 0u);
    if ((uint8_t)arg4 == 0u)
    {
        eax = t11;
    }
    else
    {
        xi_st32(XI_PTR(unsigned char *, arg1 * 4u + (XI_GLOBAL(uint32_t, 0x104dfd98u)) + 0x9818u), (uint32_t)(1u));
        eax = (uint8_t)arg1;
    }
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
