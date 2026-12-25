/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dfad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "auction_do_send_0x04E_auc_b_100dfad0.h"
#include "RecvClose_100df930.h"
#include "auction_send_and_close_shared_step_100dfa80.h"
#include "send_0x04E_auc_100df8e0.h"

uint32_t auction_do_send_0x04E_auc_b(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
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
    if ((int32_t)arg1 < 0) goto L_100dfae3;
    if ((int32_t)arg1 < 8)
    {
        eax = (in_eax & 0xffffff00u) | 1u;
        goto L_100dfae5;
    }
L_100dfae3: ;
    eax = in_eax & 0xffffff00u;
L_100dfae5: ;
    if ((int32_t)arg2 < 0) goto L_100dfaf2;
    if ((int32_t)arg2 < 81) goto L_100dfaf4;
L_100dfaf2: ;
    eax = eax & 0xffffff00u;
L_100dfaf4: ;
    if ((int32_t)arg3 < 1) goto L_100dfb05;
    if ((int32_t)arg3 <= 999999999) goto L_100dfb07;
L_100dfb05: ;
    eax = eax & 0xffffff00u;
L_100dfb07: ;
    if ((int32_t)arg4 < 0) goto L_100dfb4d;
    if ((uint8_t)eax == 0u) goto L_100dfb4f;
    *out_eax = eax;
    *out_ecx = arg2;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = send_0x04E_auc(0xbu, 0u, (uint32_t *)(uintptr_t)(out_ecx));
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_100dfb4d;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = (auction_send_and_close_shared_step(arg1), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    xi_st8(XI_PTR(unsigned char *, esi) + (5), (uint8_t)((uint8_t)arg1));
    xi_st32(XI_PTR(unsigned char *, esi) + (8), (uint32_t)(arg3));
    xi_st16(XI_PTR(unsigned char *, esi) + (12), (uint16_t)((uint16_t)arg2));
    xi_st32(XI_PTR(unsigned char *, esi) + (16), (uint32_t)(arg4));
    *out_eax = (t4 & 0xffff0000u) | (uint16_t)arg2;
    pnx_esp = pnx_sp0_src - 0x10u;
    t7 = (RecvClose(esi, 0u, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    return (t7 & 0xffffff00u) | 1u;
L_100dfb4d: ;
    eax = eax & 0xffffff00u;
L_100dfb4f: ;
    return eax;
    return eax;
}
