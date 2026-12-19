/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100df8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "huffman_do_send_0x04E_auc_100df8a0.h"
#include "RecvClose_100df930.h"
#include "send_0x04E_auc_100df8e0.h"

uint32_t huffman_do_send_0x04E_auc(uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ecx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    *out_edx = in_edx;
    t1 = send_0x04E_auc(1u, 0u);
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100df8db;
    }
    eax = t1;
    edx = t2;
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)(0x4254u));
    xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (12), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (14), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (16), (uint16_t)(1u));
    xi_st16(XI_PTR(unsigned char *, eax) + (18), (uint16_t)(1u));
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (RecvClose(eax, 0u, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    *out_edx = t4;
    return (t3 & 0xffffff00u) | 1u;
L_100df8db: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
