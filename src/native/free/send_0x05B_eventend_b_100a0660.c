/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a0660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x05B_eventend_b_100a0660.h"
#include "gcZoneSendQueSearch_100fc3c0.h"
#include "net_get_pending_tag_buffer_100a0570.h"
#include "net_get_pending_tag_count_100a0580.h"

uint32_t send_0x05B_eventend_b(uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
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
    t1 = gcZoneSendQueSearch(XI_CAST(unsigned char *, (*out_ecx)), 0x5bu, 0u, 0u, (*out_ecx), 0u, edx, edx, 0x5bu, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100a06d3;
    }
    eax = t1;
    ecx = t1;
    t2 = (XI_GLOBAL(uint16_t, 0x10482f1au));
    xi_st16(XI_PTR(unsigned char *, ecx) + (12), (uint16_t)((uint16_t)t2));
    t3 = (XI_GLOBAL(uint32_t, 0x10480aa4u));
    xi_st32(XI_PTR(unsigned char *, ecx) + (4), (uint32_t)(t3));
    xi_st16(XI_PTR(unsigned char *, ecx) + (16), (uint16_t)((XI_GLOBAL(uint16_t, 0x10485f7cu))));
    *out_ecx = ecx;
    *out_edx = t3;
    t4 = (XI_GLOBAL(uint16_t, 0x10485f7cu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t5 = (net_get_pending_tag_count(&pnx_callee_eax), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    xi_st16(XI_PTR(unsigned char *, t6) + (18), (uint16_t)((uint16_t)t5));
    xi_st16(XI_PTR(unsigned char *, t6) + (14), (uint16_t)(0u));
    if ((XI_GLOBAL(uint8_t, 0x10487034u)) == 0u)
    {
        ecx = t6;
        edx = t7;
        *out_ecx = ecx;
        *out_edx = edx;
    pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        t8 = (net_get_pending_tag_buffer(&pnx_callee_eax), 0u);
        t9 = (*out_ecx);
        t10 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, t9) + (8), (uint32_t)(t8));
        eax = t8;
        ecx = t9;
        edx = t10;
    }
    else
    {
        eax = (t5 & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x10487034u));
        ecx = t6;
        edx = t7;
        xi_st32(XI_PTR(unsigned char *, ecx) + (8), (uint32_t)(0x40000000u));
    }
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t11 = pnx_gcall_at(pnx_esp, 0x100fc4d0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(ecx), 0x14u, 0u);
    XI_GLOBAL(uint16_t, 0x1047fb3au) = (uint16_t)(0xffffu);
;
    return (t11 & 0xffffff00u) | 1u;
L_100a06d3: ;
    return eax & 0xffffff00u;
    return eax;
}
