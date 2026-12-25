/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100eace0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcGroupSetComlinkMessage_100eace0.h"
#include "fn_10312090_10312090.h"
#include "gcZoneSendQueSearch_100fc3c0.h"

uint32_t gcGroupSetComlinkMessage(unsigned char *self, uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint8_t)arg1 != 1u)
    {
        eax = (in_eax & 0xffffff00u) | (uint8_t)arg1;
        goto L_100ead54;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xe2u, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xe2u, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100ead54;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    t4 = xi_ld8(XI_PTR(unsigned char *, esi) + (4));
    xi_st8(XI_PTR(unsigned char *, esi) + (6), (uint8_t)((uint8_t)arg2));
    xi_st8(XI_PTR(unsigned char *, esi) + (4), (uint8_t)((t4 & 0xfu) | 0x40u));
    xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (5)) & 0x3fu));
    xi_st16(XI_PTR(unsigned char *, esi) + (10), (uint16_t)(0u));
    xi_st8(XI_PTR(unsigned char *, esi) + (7), (uint8_t)((uint8_t)arg3));
    *out_ecx = esi + 0x10u;
    *out_edx = (edx & 0xffffff00u) | (uint8_t)arg3;
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = fn_10312090(esi + 0x10u, arg4, 0x80u, arg4, (*out_edx), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, esi) + (143), (uint8_t)(0u));
    pnx_esp = pnx_sp0_src - 0x4u;
    t8 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0x90u, 0u);
    return (t8 & 0xffffff00u) | 1u;
L_100ead54: ;
    return eax & 0xffffff00u;
    return eax;
}
