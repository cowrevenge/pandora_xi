/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a05e0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "SendPendingXzyTag_100a05e0.h"
#include "enDirCliToNet_100dd970.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "net_get_pending_tag_buffer_100a0570.h"
#include "net_get_pending_tag_count_100a0580.h"

uint32_t SendPendingXzyTag(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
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
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x5cu, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x5cu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100a065b;
    }
    eax = t1;
    edx = t2;
    esi = t1;
    xi_st16(XI_PTR(unsigned char *, esi) + (28), (uint16_t)((XI_GLOBAL(uint16_t, 0x10482f1au))));
    t3 = (XI_GLOBAL(uint32_t, 0x10480aa4u));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(t3));
    t4 = (XI_GLOBAL(uint16_t, 0x10485f7cu));
    xi_st16(XI_PTR(unsigned char *, esi) + (24), (uint16_t)((uint16_t)t4));
    *out_ecx = t3;
    *out_edx = (edx & 0xffff0000u) | t4;
    t5 = (XI_GLOBAL(uint16_t, 0x10482f1au));
    pnx_esp = pnx_sp0_src - 0x4u;
    t6 = (net_get_pending_tag_count(&pnx_callee_eax), 0u);
    t7 = (*out_ecx);
    t8 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, esi) + (26), (uint16_t)((uint16_t)t6));
    xi_st8(XI_PTR(unsigned char *, esi) + (30), (uint8_t)(1u));
    *out_ecx = t7;
    *out_edx = t8;
    t9 = (net_get_pending_tag_buffer(&pnx_callee_eax), 0u);
    t10 = (*out_ecx);
    t11 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(t9));
    *out_eax = arg4;
    t12 = (enDirCliToNet(XI_CAST(unsigned char *, (*out_ecx)), arg4, edx, (pnx_esp - 0x8u), &pnx_callee_st, &pnx_callee_top, 0u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    xi_st8(XI_PTR(unsigned char *, esi) + (31), (uint8_t)((uint8_t)t12));
    xi_st32(XI_PTR(unsigned char *, esi) + (4), (uint32_t)(arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(arg3));
    xi_st32(XI_PTR(unsigned char *, esi) + (12), (uint32_t)(arg2));
    *out_eax = arg2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t13 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(esi), 0x20u, 0u);
    return (t13 & 0xffffff00u) | 1u;
L_100a065b: ;
    return eax & 0xffffff00u;
    return eax;
}
