/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10093db0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x00C_gameok_10093db0.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "gcZoneSendQue_SetIfNotQueued_10097fd0.h"

uint32_t send_0x00C_gameok(unsigned char *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    if ((XI_GLOBAL(uint32_t, 0x104859e4u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104859e4u));
        edx = in_edx;
        goto L_10093e1f;
    }
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0xcu, 0u, 0u, (*out_ecx), 0u, edx, edx, 0xcu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        goto L_10093dce;
    }
    eax = t1;
    edx = t3;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_10093dce: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, eax) + (8));
    xi_st16(XI_PTR(unsigned char *, eax) + (0), (uint16_t)(0x60cu));
    xi_st16(XI_PTR(unsigned char *, eax) + (2), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (4), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (8), (uint32_t)(t4 & 0xfffffffeu));
    t5 = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    XI_GLOBAL(uint32_t, 0x104859e4u) = (uint32_t)(0u);
;
    if (xi_ld16(XI_PTR(unsigned char *, t5) + (265616)) != 0u)
    {
        edx = t4 & 0xfffffffeu;
    }
    else
    {
        edx = t4 & 0xfffffffeu;
        XI_GLOBAL(uint8_t, 0x104807f3u) = (uint8_t)(1u);
;
    }
    XI_GLOBAL(uint32_t, 0x1047d3f0u) = (uint32_t)(1u);
;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t6 = gcZoneSendQue_SetIfNotQueued(XI_CAST(unsigned char *, (*out_ecx)), 0u, 0u, edx, (pnx_esp - 0xcu), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_edx);
    eax = t6;
    edx = t7;
L_10093e1f: ;
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
